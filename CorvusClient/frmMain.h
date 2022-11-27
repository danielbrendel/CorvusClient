#pragma once

#include <stdlib.h>
#include <string.h>
#include <msclr\marshal.h>
#include <msclr\marshal_cppstd.h>
#include "frmServers.h"
#include "frmChannels.h"
#include "frmSettings.h"
#include "frmConnect.h"

#pragma pack(push, 1)
struct login_s {
	unsigned char id;
	char szName[250];
	char szClanTag[20];
	char szClient[250];
	char szPassword[250];
};
#pragma pack(pop)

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
	/// Zusammenfassung für frmMain
	/// </summary>
	public ref class frmMain : public System::Windows::Forms::Form
	{
	public:
		frmMain(void)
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
		~frmMain()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ToolStrip^ toolStrip1;
	protected:
	private: System::Windows::Forms::ToolStripButton^ toolStripButton1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton2;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton3;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton4;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton5;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton6;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator2;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton7;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton8;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton9;
	private: System::Windows::Forms::RichTextBox^ rtbChat;
	private: System::Windows::Forms::StatusStrip^ statusStrip1;
	private: System::Windows::Forms::ToolStripStatusLabel^ lblConnection;
	private: System::Windows::Forms::TextBox^ txtMessage;
	private: System::Windows::Forms::ListBox^ lbUsers;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton10;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator3;
	private: System::Windows::Forms::Timer^ tmrListen;
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Erforderliche Designervariable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Erforderliche Methode für die Designerunterstützung.
		/// Der Inhalt der Methode darf nicht mit dem Code-Editor geändert werden.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmMain::typeid));
			this->toolStrip1 = (gcnew System::Windows::Forms::ToolStrip());
			this->toolStripButton1 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton9 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton2 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripButton3 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton4 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton5 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton6 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripButton10 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator3 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripButton7 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton8 = (gcnew System::Windows::Forms::ToolStripButton());
			this->rtbChat = (gcnew System::Windows::Forms::RichTextBox());
			this->statusStrip1 = (gcnew System::Windows::Forms::StatusStrip());
			this->lblConnection = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->txtMessage = (gcnew System::Windows::Forms::TextBox());
			this->lbUsers = (gcnew System::Windows::Forms::ListBox());
			this->tmrListen = (gcnew System::Windows::Forms::Timer(this->components));
			this->toolStrip1->SuspendLayout();
			this->statusStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// toolStrip1
			// 
			this->toolStrip1->AutoSize = false;
			this->toolStrip1->ImageScalingSize = System::Drawing::Size(32, 32);
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(13) {
				this->toolStripButton1,
					this->toolStripButton9, this->toolStripButton2, this->toolStripSeparator1, this->toolStripButton3, this->toolStripButton4, this->toolStripButton5,
					this->toolStripButton6, this->toolStripSeparator2, this->toolStripButton10, this->toolStripSeparator3, this->toolStripButton7,
					this->toolStripButton8
			});
			this->toolStrip1->LayoutStyle = System::Windows::Forms::ToolStripLayoutStyle::HorizontalStackWithOverflow;
			this->toolStrip1->Location = System::Drawing::Point(0, 0);
			this->toolStrip1->Name = L"toolStrip1";
			this->toolStrip1->Size = System::Drawing::Size(972, 57);
			this->toolStrip1->TabIndex = 0;
			this->toolStrip1->Text = L"toolStrip1";
			// 
			// toolStripButton1
			// 
			this->toolStripButton1->AutoSize = false;
			this->toolStripButton1->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton1.Image")));
			this->toolStripButton1->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton1->Name = L"toolStripButton1";
			this->toolStripButton1->Size = System::Drawing::Size(32, 32);
			this->toolStripButton1->Text = L"Servers...";
			this->toolStripButton1->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton1_Click);
			// 
			// toolStripButton9
			// 
			this->toolStripButton9->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton9->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton9.Image")));
			this->toolStripButton9->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton9->Name = L"toolStripButton9";
			this->toolStripButton9->Size = System::Drawing::Size(36, 54);
			this->toolStripButton9->Text = L"Connect";
			this->toolStripButton9->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton9_Click);
			// 
			// toolStripButton2
			// 
			this->toolStripButton2->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton2->Enabled = false;
			this->toolStripButton2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton2.Image")));
			this->toolStripButton2->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton2->Name = L"toolStripButton2";
			this->toolStripButton2->Size = System::Drawing::Size(36, 54);
			this->toolStripButton2->Text = L"Disconnect";
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(6, 57);
			// 
			// toolStripButton3
			// 
			this->toolStripButton3->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton3->Enabled = false;
			this->toolStripButton3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton3.Image")));
			this->toolStripButton3->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton3->Name = L"toolStripButton3";
			this->toolStripButton3->Size = System::Drawing::Size(36, 54);
			this->toolStripButton3->Text = L"Channels";
			this->toolStripButton3->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton3_Click);
			// 
			// toolStripButton4
			// 
			this->toolStripButton4->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton4->Enabled = false;
			this->toolStripButton4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton4.Image")));
			this->toolStripButton4->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton4->Name = L"toolStripButton4";
			this->toolStripButton4->Size = System::Drawing::Size(36, 54);
			this->toolStripButton4->Text = L"Auth";
			// 
			// toolStripButton5
			// 
			this->toolStripButton5->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton5->Enabled = false;
			this->toolStripButton5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton5.Image")));
			this->toolStripButton5->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton5->Name = L"toolStripButton5";
			this->toolStripButton5->Size = System::Drawing::Size(36, 54);
			this->toolStripButton5->Text = L"Kick user";
			// 
			// toolStripButton6
			// 
			this->toolStripButton6->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton6->Enabled = false;
			this->toolStripButton6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton6.Image")));
			this->toolStripButton6->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton6->Name = L"toolStripButton6";
			this->toolStripButton6->Size = System::Drawing::Size(36, 54);
			this->toolStripButton6->Text = L"Ban user";
			// 
			// toolStripSeparator2
			// 
			this->toolStripSeparator2->Name = L"toolStripSeparator2";
			this->toolStripSeparator2->Size = System::Drawing::Size(6, 57);
			// 
			// toolStripButton10
			// 
			this->toolStripButton10->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton10->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton10.Image")));
			this->toolStripButton10->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton10->Name = L"toolStripButton10";
			this->toolStripButton10->Size = System::Drawing::Size(36, 54);
			this->toolStripButton10->Text = L"Settings";
			this->toolStripButton10->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton10_Click);
			// 
			// toolStripSeparator3
			// 
			this->toolStripSeparator3->Name = L"toolStripSeparator3";
			this->toolStripSeparator3->Size = System::Drawing::Size(6, 57);
			// 
			// toolStripButton7
			// 
			this->toolStripButton7->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton7->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton7.Image")));
			this->toolStripButton7->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton7->Name = L"toolStripButton7";
			this->toolStripButton7->Size = System::Drawing::Size(36, 54);
			this->toolStripButton7->Text = L"About";
			// 
			// toolStripButton8
			// 
			this->toolStripButton8->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton8.Image")));
			this->toolStripButton8->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton8->Name = L"toolStripButton8";
			this->toolStripButton8->Size = System::Drawing::Size(36, 54);
			this->toolStripButton8->Text = L"Web";
			// 
			// rtbChat
			// 
			this->rtbChat->Location = System::Drawing::Point(0, 60);
			this->rtbChat->Name = L"rtbChat";
			this->rtbChat->Size = System::Drawing::Size(826, 360);
			this->rtbChat->TabIndex = 1;
			this->rtbChat->Text = L"";
			// 
			// statusStrip1
			// 
			this->statusStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->lblConnection });
			this->statusStrip1->Location = System::Drawing::Point(0, 481);
			this->statusStrip1->Name = L"statusStrip1";
			this->statusStrip1->Size = System::Drawing::Size(972, 22);
			this->statusStrip1->TabIndex = 2;
			this->statusStrip1->Text = L"statusStrip1";
			// 
			// lblConnection
			// 
			this->lblConnection->Name = L"lblConnection";
			this->lblConnection->Size = System::Drawing::Size(79, 17);
			this->lblConnection->Text = L"Disconnected";
			// 
			// txtMessage
			// 
			this->txtMessage->Location = System::Drawing::Point(0, 419);
			this->txtMessage->Multiline = true;
			this->txtMessage->Name = L"txtMessage";
			this->txtMessage->Size = System::Drawing::Size(826, 61);
			this->txtMessage->TabIndex = 3;
			// 
			// lbUsers
			// 
			this->lbUsers->FormattingEnabled = true;
			this->lbUsers->Location = System::Drawing::Point(822, 60);
			this->lbUsers->Name = L"lbUsers";
			this->lbUsers->Size = System::Drawing::Size(151, 420);
			this->lbUsers->TabIndex = 4;
			// 
			// tmrListen
			// 
			this->tmrListen->Enabled = true;
			this->tmrListen->Interval = 350;
			this->tmrListen->Tick += gcnew System::EventHandler(this, &frmMain::tmrListen_Tick);
			// 
			// frmMain
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(972, 503);
			this->Controls->Add(this->lbUsers);
			this->Controls->Add(this->txtMessage);
			this->Controls->Add(this->statusStrip1);
			this->Controls->Add(this->rtbChat);
			this->Controls->Add(this->toolStrip1);
			this->Name = L"frmMain";
			this->Text = L"CorvusClient";
			this->Load += gcnew System::EventHandler(this, &frmMain::frmMain_Load);
			this->toolStrip1->ResumeLayout(false);
			this->toolStrip1->PerformLayout();
			this->statusStrip1->ResumeLayout(false);
			this->statusStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: TcpClient^ tcpClient = nullptr;
	private: int iLastErrorCode = 0;
	private: int iDefaultPort = 35400;
	private: System::String^ szLoginPassword = "";
	private: System::String^ szUsername = "User";
	private: System::String^ szClantag = "";

	public: bool ConnectTo(System::String^ szAddress) {
		if (this->tcpClient == nullptr) {
			this->tcpClient = gcnew TcpClient();
		}

		if (this->tcpClient->Connected) {
			this->tcpClient->Close();
		}

		System::String^ szHost;
		int iPort;

		if (szAddress->IndexOf(":") >= 0) {
			szHost = szAddress->Substring(0, szAddress->IndexOf(":"));
			iPort = int::Parse(szAddress->Substring(szAddress->IndexOf(":") + 1));
		}
		else {
			szHost = szAddress;
			iPort = this->iDefaultPort;
		}

		try {
			this->tcpClient->Connect(System::Net::Dns::Resolve(szAddress)->AddressList[0], iPort);
		} catch (SocketException^ e) {
			this->iLastErrorCode = e->ErrorCode;
			
			return false;
		}

		return true;
	}

	private: System::Void WriteToChat(System::String^ szText) {
		this->rtbChat->Text += szText + "\n";
	}

	private: System::Void frmMain_Load(System::Object^ sender, System::EventArgs^ e) {
		this->CenterToScreen();
	}
	private: System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) {
		frmServers^ serverBrowser = gcnew frmServers();
		serverBrowser->ShowDialog();
	}
	private: System::Void toolStripButton3_Click(System::Object^ sender, System::EventArgs^ e) {
		frmChannels^ channelBrowser = gcnew frmChannels();
		channelBrowser->ShowDialog();
	}
	private: System::Void toolStripButton10_Click(System::Object^ sender, System::EventArgs^ e) {
		frmSettings^ settings = gcnew frmSettings();
		settings->ShowDialog();
	}
	private: System::Void toolStripButton9_Click(System::Object^ sender, System::EventArgs^ e) {
		frmConnect^ connect = gcnew frmConnect();
		
		if (connect->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			if (this->ConnectTo(connect->RemoteHost)) {
				lblConnection->Text = "Connected to: " + connect->RemoteHost;
				this->szLoginPassword = connect->LoginPassword;
			}
			else {
				lblConnection->Text = "Failed to connect to " + connect->RemoteHost + " (Error " + this->iLastErrorCode.ToString() + ")";
			}
		}
	}
	private: System::Void tmrListen_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (this->tcpClient == nullptr) {
			return;
		}

		if (!this->tcpClient->Connected) {
			return;
		}

		if (!this->tcpClient->GetStream()->CanRead) {
			return;
		}

		if (this->tcpClient->GetStream()->DataAvailable) {
			this->WriteToChat("Data available!");

			array<Byte>^ data = gcnew array<Byte>(8192);


			array<Byte>^ incoming = gcnew array<Byte>(1024);

			int iDestIndex = 0;
			int iDataRead = this->tcpClient->GetStream()->Read(incoming, 0, incoming->Length);

			while (iDataRead > 0) {
				Array::Copy(incoming, 0, data, iDestIndex, iDataRead);

				iDestIndex += iDataRead;

				if (this->tcpClient->GetStream()->DataAvailable) {
					iDataRead = this->tcpClient->GetStream()->Read(incoming, 0, incoming->Length);
				}
				else {
					break;
				}
			}

			this->WriteToChat("Message ID: " + data[0].ToString());
			
			if (data[0] == 0x01) {
				this->WriteToChat("Login challenge received");

				marshal_context^ context = gcnew marshal_context();
				char* cp;

				login_s login;
				memset(&login, 0x00, sizeof(login));
				login.id = 0x01;

				const char *cp1 = context->marshal_as<const char*>(this->szUsername);
				strcpy_s(login.szName, cp1);

				const char* cp2 = context->marshal_as<const char*>(this->szClantag);
				strcpy_s(login.szClanTag, cp2);

				const char* cp3 = context->marshal_as<const char*>(gcnew String("CorvusClient v0.1"));
				strcpy_s(login.szClient, cp3);

				const char* cp4 = context->marshal_as<const char*>(this->szLoginPassword);
				strcpy_s(login.szPassword, cp4);

				array<Byte>^ ar = gcnew array<Byte>(sizeof(login_s));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(login_s), &login, sizeof(login_s));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
			}
			else if (data[0] == 0x13) {
				Int16 e1 = BitConverter::ToInt16(data, 1);
				Int16 e2 = BitConverter::ToInt16(data, 3);

				this->WriteToChat("** Operation Status: " + e1.ToString() + ":" + e2.ToString() + " **");
			}
		}
	}
};
}
