#pragma once

#include <stdlib.h>
#include <string.h>
#include <msclr\marshal.h>
#include <msclr\marshal_cppstd.h>
#include "structs.h"
#include "frmInputBox.h"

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
	/// Zusammenfassung für frmChannels
	/// </summary>
	public ref class frmChannels : public System::Windows::Forms::Form
	{
	public:
		frmChannels(void)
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
		~frmChannels()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ListView^ lvChannels;
	protected:

	protected:
	private: System::Windows::Forms::ColumnHeader^ columnHeader1;
	private: System::Windows::Forms::ColumnHeader^ columnHeader2;
	private: System::Windows::Forms::ColumnHeader^ columnHeader3;
	private: System::Windows::Forms::ColumnHeader^ columnHeader4;
	private: System::Windows::Forms::Button^ btnRefresh;
	private: System::Windows::Forms::Button^ btnJoin;
	private: System::Windows::Forms::TextBox^ txtChannelName;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Timer^ tmrFetch;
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmChannels::typeid));
			this->lvChannels = (gcnew System::Windows::Forms::ListView());
			this->columnHeader1 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader2 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader3 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader4 = (gcnew System::Windows::Forms::ColumnHeader());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			this->btnJoin = (gcnew System::Windows::Forms::Button());
			this->txtChannelName = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->tmrFetch = (gcnew System::Windows::Forms::Timer(this->components));
			this->SuspendLayout();
			// 
			// lvChannels
			// 
			this->lvChannels->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(4) {
				this->columnHeader1, this->columnHeader2,
					this->columnHeader3, this->columnHeader4
			});
			this->lvChannels->Font = (gcnew System::Drawing::Font(L"Verdana", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lvChannels->HideSelection = false;
			this->lvChannels->Location = System::Drawing::Point(0, -1);
			this->lvChannels->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->lvChannels->Name = L"lvChannels";
			this->lvChannels->Size = System::Drawing::Size(952, 275);
			this->lvChannels->TabIndex = 0;
			this->lvChannels->UseCompatibleStateImageBehavior = false;
			this->lvChannels->View = System::Windows::Forms::View::Details;
			// 
			// columnHeader1
			// 
			this->columnHeader1->Text = L"Name";
			this->columnHeader1->Width = 225;
			// 
			// columnHeader2
			// 
			this->columnHeader2->Text = L"Topic";
			this->columnHeader2->Width = 366;
			// 
			// columnHeader3
			// 
			this->columnHeader3->Text = L"Users";
			// 
			// columnHeader4
			// 
			this->columnHeader4->Text = L"Password";
			// 
			// btnRefresh
			// 
			this->btnRefresh->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnRefresh.Image")));
			this->btnRefresh->Location = System::Drawing::Point(0, 282);
			this->btnRefresh->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnRefresh->Name = L"btnRefresh";
			this->btnRefresh->Size = System::Drawing::Size(185, 50);
			this->btnRefresh->TabIndex = 1;
			this->btnRefresh->Text = L"Refresh";
			this->btnRefresh->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnRefresh->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnRefresh->UseVisualStyleBackColor = true;
			this->btnRefresh->Click += gcnew System::EventHandler(this, &frmChannels::btnRefresh_Click);
			// 
			// btnJoin
			// 
			this->btnJoin->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnJoin.Image")));
			this->btnJoin->Location = System::Drawing::Point(813, 282);
			this->btnJoin->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnJoin->Name = L"btnJoin";
			this->btnJoin->Size = System::Drawing::Size(139, 50);
			this->btnJoin->TabIndex = 2;
			this->btnJoin->Text = L"Join";
			this->btnJoin->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnJoin->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnJoin->UseVisualStyleBackColor = true;
			this->btnJoin->Click += gcnew System::EventHandler(this, &frmChannels::btnJoin_Click);
			// 
			// txtChannelName
			// 
			this->txtChannelName->Location = System::Drawing::Point(627, 282);
			this->txtChannelName->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtChannelName->Name = L"txtChannelName";
			this->txtChannelName->Size = System::Drawing::Size(179, 22);
			this->txtChannelName->TabIndex = 3;
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(625, 311);
			this->txtPassword->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(180, 22);
			this->txtPassword->TabIndex = 4;
			this->txtPassword->Text = L"#0";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(560, 286);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(60, 16);
			this->label1->TabIndex = 5;
			this->label1->Text = L"Channel:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(549, 314);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(71, 16);
			this->label2->TabIndex = 6;
			this->label2->Text = L"Password:";
			// 
			// tmrFetch
			// 
			this->tmrFetch->Interval = 500;
			this->tmrFetch->Tick += gcnew System::EventHandler(this, &frmChannels::tmrFetch_Tick);
			// 
			// frmChannels
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(953, 343);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtChannelName);
			this->Controls->Add(this->btnJoin);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->lvChannels);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->MaximizeBox = false;
			this->Name = L"frmChannels";
			this->Text = L"Channels";
			this->Load += gcnew System::EventHandler(this, &frmChannels::frmChannels_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: TcpClient^ oClient = nullptr;
	private: unsigned int iChannelAmount = 0;
	private: unsigned int iFetchedChannels = 0;

	public: System::Void SetSocket(TcpClient^ client) {
		this->oClient = client;
	}

	public: System::Void SetChannelAmount(unsigned int amount) {
		this->iChannelAmount = amount;
	}

	private: System::Void JoinChannel(System::String^ szName, System::String^ szPassword) {
		chanjoin_s joinchan;
		memset(&joinchan, 0x00, sizeof(joinchan));
		joinchan.id = 0x09;

		marshal_context^ context = gcnew marshal_context();

		const char* cp1 = context->marshal_as<const char*>(szName);
		strcpy_s(joinchan.szName, cp1);

		const char* cp2 = context->marshal_as<const char*>(szPassword);
		strcpy_s(joinchan.szPassword, cp2);

		array<Byte>^ ar = gcnew array<Byte>(sizeof(joinchan));
		pin_ptr<System::Byte> pinPtrArray = &ar[0];
		memcpy_s(pinPtrArray, sizeof(joinchan), &joinchan, sizeof(joinchan));

		this->oClient->GetStream()->Write(ar, 0, ar->Length);
	}

	public: System::Void AddChannelInfo(System::String^ szName, System::String^ szTopic, System::String^ szUsers, System::String^ szPasswordHint) {
		array<System::String^>^ aItems = gcnew array<System::String^>(4);
		aItems[0] = szName;
		aItems[1] = szTopic;
		aItems[2] = szUsers;
		aItems[3] = szPasswordHint;
		ListViewItem^ lvItem = gcnew ListViewItem(aItems);
		this->lvChannels->Items->Add(lvItem);
	}

	private: System::Void frmChannels_Load(System::Object^ sender, System::EventArgs^ e) {
		this->lvChannels->MouseDoubleClick += gcnew MouseEventHandler(this, &frmChannels::lvChannels_MouseDoubleClick);

		this->CenterToScreen();
	}
	private: System::Void btnJoin_Click(System::Object^ sender, System::EventArgs^ e) {
		this->JoinChannel(this->txtChannelName->Text, this->txtPassword->Text);
		this->Hide();
	}
	private: System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
		this->iChannelAmount = 0;
		this->iFetchedChannels = 0;
		this->tmrFetch->Enabled = true;
		this->lvChannels->Items->Clear();
	}
	private: System::Void lvChannels_MouseDoubleClick(System::Object^ sender, MouseEventArgs^ e) {
		if (this->lvChannels->SelectedIndices->Count > 0) {
			System::String^ szPassword = "#0";
			if (this->lvChannels->Items[this->lvChannels->SelectedIndices[0]]->SubItems[3]->Text == "Yes") {
				frmInputBox^ inputBox = gcnew frmInputBox();
				inputBox->Text = "Please enter the channel password";
				if (inputBox->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
					szPassword = inputBox->InputText;
				}
			}

			this->JoinChannel(this->lvChannels->Items[this->lvChannels->SelectedIndices[0]]->Text, szPassword);
			this->Hide();
		}
	}
	private: System::Void tmrFetch_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (this->oClient == nullptr) {
			return;
		}

		if (!this->oClient->Connected) {
			return;
		}

		if (this->oClient->GetStream()->CanWrite) {
			if (this->iChannelAmount == 0) {
				chanamount_s chanamount;
				memset(&chanamount, 0x00, sizeof(chanamount));
				chanamount.id = 0x0B;

				array<Byte>^ ar = gcnew array<Byte>(sizeof(chanamount));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(chanamount), &chanamount, sizeof(chanamount));

				this->oClient->GetStream()->Write(ar, 0, ar->Length);
			}
			else {
				getchaninfoid_s getchaninfo;
				memset(&getchaninfo, 0x00, sizeof(getchaninfo));
				getchaninfo.id = 0x1C;
				getchaninfo.chanId = this->iFetchedChannels;

				array<Byte>^ ar = gcnew array<Byte>(sizeof(getchaninfo));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(getchaninfo), &getchaninfo, sizeof(getchaninfo));

				this->oClient->GetStream()->Write(ar, 0, ar->Length);

				this->iFetchedChannels++;
				if (this->iFetchedChannels >= this->iChannelAmount) {
					this->tmrFetch->Enabled = false;
				}
			}
		}
	}
};
}
