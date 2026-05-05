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

	/// <summary>
	/// Zusammenfassung für frmServers
	/// </summary>
	public ref class frmServers : public System::Windows::Forms::Form
	{
	public:
		frmServers(void)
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
		~frmServers()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ListView^ lvServers;
	protected:

	protected:
	private: System::Windows::Forms::ColumnHeader^ columnHeader1;
	private: System::Windows::Forms::ColumnHeader^ columnHeader2;
	private: System::Windows::Forms::ColumnHeader^ columnHeader3;
	private: System::Windows::Forms::ColumnHeader^ columnHeader4;
	private: System::Windows::Forms::Button^ btnRefresh;
	private: System::Windows::Forms::Button^ btnConnect;




	private: System::Windows::Forms::Timer^ tmrSocket;
	private: System::Windows::Forms::Label^ label1;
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmServers::typeid));
			this->lvServers = (gcnew System::Windows::Forms::ListView());
			this->columnHeader1 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader2 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader3 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader4 = (gcnew System::Windows::Forms::ColumnHeader());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			this->btnConnect = (gcnew System::Windows::Forms::Button());
			this->tmrSocket = (gcnew System::Windows::Forms::Timer(this->components));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// lvServers
			// 
			this->lvServers->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(4) {
				this->columnHeader1, this->columnHeader2,
					this->columnHeader3, this->columnHeader4
			});
			this->lvServers->Font = (gcnew System::Drawing::Font(L"Verdana", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lvServers->HideSelection = false;
			this->lvServers->Location = System::Drawing::Point(0, 0);
			this->lvServers->Name = L"lvServers";
			this->lvServers->Size = System::Drawing::Size(741, 260);
			this->lvServers->TabIndex = 0;
			this->lvServers->UseCompatibleStateImageBehavior = false;
			this->lvServers->View = System::Windows::Forms::View::Details;
			// 
			// columnHeader1
			// 
			this->columnHeader1->Text = L"Name";
			this->columnHeader1->Width = 384;
			// 
			// columnHeader2
			// 
			this->columnHeader2->Text = L"Address";
			this->columnHeader2->Width = 232;
			// 
			// columnHeader3
			// 
			this->columnHeader3->Text = L"Users";
			// 
			// columnHeader4
			// 
			this->columnHeader4->Text = L"Public";
			// 
			// btnRefresh
			// 
			this->btnRefresh->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnRefresh.Image")));
			this->btnRefresh->Location = System::Drawing::Point(463, 266);
			this->btnRefresh->Name = L"btnRefresh";
			this->btnRefresh->Size = System::Drawing::Size(130, 30);
			this->btnRefresh->TabIndex = 1;
			this->btnRefresh->Text = L"Refresh";
			this->btnRefresh->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnRefresh->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnRefresh->UseVisualStyleBackColor = true;
			this->btnRefresh->Click += gcnew System::EventHandler(this, &frmServers::btnRefresh_Click);
			// 
			// btnConnect
			// 
			this->btnConnect->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnConnect.Image")));
			this->btnConnect->Location = System::Drawing::Point(599, 267);
			this->btnConnect->Name = L"btnConnect";
			this->btnConnect->Size = System::Drawing::Size(130, 30);
			this->btnConnect->TabIndex = 2;
			this->btnConnect->Text = L"Connect";
			this->btnConnect->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnConnect->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnConnect->UseVisualStyleBackColor = true;
			this->btnConnect->Click += gcnew System::EventHandler(this, &frmServers::btnConnect_Click);
			// 
			// tmrSocket
			// 
			this->tmrSocket->Enabled = true;
			this->tmrSocket->Interval = 350;
			this->tmrSocket->Tick += gcnew System::EventHandler(this, &frmServers::tmrSocket_Tick);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(12, 274);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(364, 16);
			this->label1->TabIndex = 3;
			this->label1->Text = L"Browse public chat servers via the configured master server.";
			// 
			// frmServers
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(741, 302);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnConnect);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->lvServers);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"frmServers";
			this->ShowIcon = false;
			this->Text = L"Serverbrowser";
			this->Load += gcnew System::EventHandler(this, &frmServers::frmServers_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: System::String^ SelectedServer = "";
	private: TcpClient^ oClient = nullptr;
	public: System::String^ MasterServerAddress = "";
	private: bool bQueryServerInfo = false;

	private: System::Void frmServers_Load(System::Object^ sender, System::EventArgs^ e) {
		this->Shown += gcnew EventHandler(this, &frmServers::OnFormShown);
		this->lvServers->MouseDoubleClick += gcnew MouseEventHandler(this, &frmServers::lvServers_MouseDoubleClick);

		this->CenterToScreen();

		this->oClient = gcnew TcpClient();
	}
	private: System::Void OnFormShown(System::Object^ sender, System::EventArgs^ e) {
		this->btnRefresh->PerformClick();
	}
	private: System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->oClient->Connected) {
			this->oClient->Close();

			this->oClient = gcnew TcpClient();
		}

		System::String^ szHost;
		int iPort;

		if (MasterServerAddress->IndexOf(":") >= 0) {
			szHost = MasterServerAddress->Substring(0, MasterServerAddress->IndexOf(":"));
			iPort = int::Parse(MasterServerAddress->Substring(MasterServerAddress->IndexOf(":") + 1));
		}
		else {
			szHost = MasterServerAddress;
			iPort = 35403;
		}

		try {
			this->oClient->Connect(System::Net::Dns::Resolve(szHost)->AddressList[0], iPort);
		}
		catch (SocketException^ e) {
			MessageBox::Show("Masterserver is not reachable: " + e->ErrorCode.ToString(), "Connection failure", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
			return;
		}

		this->bQueryServerInfo = true;
		this->lvServers->Items->Clear();
	}
	private: System::Void tmrSocket_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (this->oClient == nullptr) {
			return;
		}

		if (!this->oClient->Connected) {
			return;
		}

		if (!this->oClient->GetStream()->CanRead) {
			return;
		}

		if (this->bQueryServerInfo) {
			if (this->oClient->GetStream()->CanWrite) {
				this->bQueryServerInfo = false;

				getserverinfo_s getserverinfo;
				memset(&getserverinfo, 0x00, sizeof(getserverinfo));
				getserverinfo.id = 0x01;

				array<Byte>^ ar = gcnew array<Byte>(sizeof(getserverinfo));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(getserverinfo), &getserverinfo, sizeof(getserverinfo));

				this->oClient->GetStream()->Write(ar, 0, ar->Length);
			}
		}

		if (this->oClient->GetStream()->DataAvailable) {
			array<Byte>^ data = gcnew array<Byte>(8192);

			array<Byte>^ incoming = gcnew array<Byte>(2048);

			int iDestIndex = 0;
			int iDataRead = this->oClient->GetStream()->Read(incoming, 0, incoming->Length);

			while (iDataRead > 0) {
				Array::Copy(incoming, 0, data, iDestIndex, iDataRead);

				iDestIndex += iDataRead;

				if (this->oClient->GetStream()->DataAvailable) {
					iDataRead = this->oClient->GetStream()->Read(incoming, 0, incoming->Length);
				}
				else {
					break;
				}
			}

			if (data[0] == 0x01) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				serverinfo_s sInfo;
				memset(&sInfo, 0x00, iDataRead - 1);
				memcpy_s(&sInfo, iDataRead - 1, pinPtrArray, iDataRead - 1);

				System::String^ szName = gcnew System::String(sInfo.szName);
				System::String^ szAddr = sInfo.ucaAddr[0].ToString() + "." + sInfo.ucaAddr[1].ToString() + "." + sInfo.ucaAddr[2].ToString() + "." + sInfo.ucaAddr[3].ToString();
				System::String^ szPort = sInfo.usPort.ToString();
				System::String^ szUsers = sInfo.uiCurClients.ToString() + "/" + sInfo.uiMaxclients.ToString();
				System::String^ szPublic = (sInfo.bPassword) ? "No" : "Yes";

				array<System::String^>^ aItems = gcnew array<System::String^>(4);
				aItems[0] = szName;
				aItems[1] = szAddr + ":" + szPort;
				aItems[2] = szUsers;
				aItems[3] = szPublic;
				ListViewItem^ lvItem = gcnew ListViewItem(aItems);
				this->lvServers->Items->Add(lvItem);
			}
		}
	}
	private: System::Void btnConnect_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->lvServers->SelectedIndices->Count > 0) {
			this->SelectedServer = this->lvServers->Items[this->lvServers->SelectedIndices[0]]->SubItems[1]->Text;
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->Close();
		}
	}
	private: System::Void lvServers_MouseDoubleClick(System::Object^ sender, MouseEventArgs^ e) {
		if (this->lvServers->SelectedIndices->Count > 0) {
			this->SelectedServer = this->lvServers->Items[this->lvServers->SelectedIndices[0]]->SubItems[1]->Text;
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->Close();
		}
	}
};
}
