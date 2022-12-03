#pragma once

#include <stdlib.h>
#include <string.h>
#include <msclr\marshal.h>
#include <msclr\marshal_cppstd.h>
#include "structs.h"

namespace CorvusClient {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Net::Sockets;
	using namespace msclr::interop;

	/// <summary>
	/// Zusammenfassung für frmPrivChat
	/// </summary>
	public ref class frmPrivChat : public System::Windows::Forms::Form
	{
	public:
		frmPrivChat(void)
		{
			InitializeComponent();
			//
			//TODO: Konstruktorcode hier hinzufügen.
			//
		}

	protected:
		/// <summary>
		/// Verwendete Ressourcen bereinigen.
		/// </summary>
		~frmPrivChat()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::RichTextBox^ rtbChat;
	protected:

	private: System::Windows::Forms::TextBox^ txtInput;
	protected:


	private:
		/// <summary>
		/// Erforderliche Designervariable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Erforderliche Methode für die Designerunterstützung.
		/// Der Inhalt der Methode darf nicht mit dem Code-Editor geändert werden.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmPrivChat::typeid));
			this->rtbChat = (gcnew System::Windows::Forms::RichTextBox());
			this->txtInput = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// rtbChat
			// 
			this->rtbChat->BackColor = System::Drawing::Color::White;
			this->rtbChat->Font = (gcnew System::Drawing::Font(L"DejaVu Sans Mono", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rtbChat->Location = System::Drawing::Point(0, -2);
			this->rtbChat->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->rtbChat->Name = L"rtbChat";
			this->rtbChat->ReadOnly = true;
			this->rtbChat->Size = System::Drawing::Size(505, 268);
			this->rtbChat->TabIndex = 0;
			this->rtbChat->Text = L"";
			// 
			// txtInput
			// 
			this->txtInput->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtInput->Font = (gcnew System::Drawing::Font(L"DejaVu Sans Mono", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtInput->Location = System::Drawing::Point(0, 260);
			this->txtInput->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->txtInput->Multiline = true;
			this->txtInput->Name = L"txtInput";
			this->txtInput->Size = System::Drawing::Size(505, 35);
			this->txtInput->TabIndex = 1;
			// 
			// frmPrivChat
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(505, 295);
			this->Controls->Add(this->txtInput);
			this->Controls->Add(this->rtbChat);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->MaximizeBox = false;
			this->Name = L"frmPrivChat";
			this->Text = L"frmPrivChat";
			this->Load += gcnew System::EventHandler(this, &frmPrivChat::frmPrivChat_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: System::String^ Username = "";
	public: System::String^ Loginname = "";
	private: TcpClient^ oClient = nullptr;

	private: System::Void WriteToChat(System::String^ szText, Color color) {
		this->rtbChat->SelectionStart = this->rtbChat->TextLength;
		this->rtbChat->SelectionLength = 0;
		this->rtbChat->SelectionColor = color;
		this->rtbChat->AppendText(szText + Environment::NewLine);
		this->rtbChat->SelectionColor = this->rtbChat->ForeColor;
		this->rtbChat->SelectionStart = this->rtbChat->Text->Length;
		this->rtbChat->ScrollToCaret();
	}

	public: System::Void SetUserName(System::String^ szName) {
		this->Username = szName;
		this->Text = "Conversation with " + this->Username;
	}

	public: System::Void SetLoginName(System::String^ szName) {
		this->Loginname = szName;
	}

	public: System::Void SetSocketClient(TcpClient^ client) {
		this->oClient = client;
	}

	public: System::Void MessageReceived(System::String^ szMessage) {
		this->WriteToChat("(" + this->Username + ") " + szMessage, Color::Black);
	}

	private: System::Void frmPrivChat_Load(System::Object^ sender, System::EventArgs^ e) {
		this->txtInput->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &CorvusClient::frmPrivChat::txtInput_OnKeyPress);

		this->CenterToScreen();
	}
	private: System::Void txtInput_OnKeyPress(System::Object^ sender, KeyPressEventArgs^ e) {
		if (e->KeyChar == (char)13) {
			if ((!this->oClient->Connected) || (!this->oClient->GetStream()->CanWrite)) {
				return;
			}

			privmsg_s privmsg;
			memset(&privmsg, 0x00, sizeof(privmsg));
			privmsg.id = 0x08;

			marshal_context^ context = gcnew marshal_context();

			const char* cp1 = context->marshal_as<const char*>(this->Username);
			strcpy_s(privmsg.szUsername, cp1);

			const char* cp2 = context->marshal_as<const char*>(this->txtInput->Text);
			strcpy_s(privmsg.szMessage, cp2);

			array<Byte>^ ar = gcnew array<Byte>(sizeof(privmsg));
			pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
			memcpy_s(pinPtrArray2, sizeof(privmsg), &privmsg, sizeof(privmsg));

			this->oClient->GetStream()->Write(ar, 0, ar->Length);

			this->WriteToChat("(" + this->Loginname + ") " + this->txtInput->Text, Color::Gray);

			this->txtInput->Text = "";
		}
	}
	};
}
