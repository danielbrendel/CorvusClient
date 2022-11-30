#pragma once

namespace CorvusClient {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;

	/// <summary>
	/// Zusammenfassung für frmSettings
	/// </summary>
	public ref class frmSettings : public System::Windows::Forms::Form
	{
	public:
		frmSettings(void)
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
		~frmSettings()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnClose;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::TextBox^ txtLocation;

	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::TextBox^ txtClantag;

	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::TextBox^ txtUsername;

	private: System::Windows::Forms::GroupBox^ groupBox5;
	private: System::Windows::Forms::TextBox^ txtMSPort;

	private: System::Windows::Forms::GroupBox^ groupBox4;
	private: System::Windows::Forms::TextBox^ txtMSAddress;

	private: System::Windows::Forms::CheckBox^ cbConnectLast;

	private: System::Windows::Forms::GroupBox^ groupBox6;
	private: System::Windows::Forms::TextBox^ txtDefaultChan;
	private: System::Windows::Forms::GroupBox^ groupBox8;
	private: System::Windows::Forms::TextBox^ txtFullname;
	private: System::Windows::Forms::GroupBox^ groupBox7;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::GroupBox^ groupBox9;
	private: System::Windows::Forms::TextBox^ txtQuitMessage;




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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmSettings::typeid));
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox8 = (gcnew System::Windows::Forms::GroupBox());
			this->txtFullname = (gcnew System::Windows::Forms::TextBox());
			this->groupBox7 = (gcnew System::Windows::Forms::GroupBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->groupBox6 = (gcnew System::Windows::Forms::GroupBox());
			this->txtDefaultChan = (gcnew System::Windows::Forms::TextBox());
			this->cbConnectLast = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->txtLocation = (gcnew System::Windows::Forms::TextBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->txtClantag = (gcnew System::Windows::Forms::TextBox());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->txtUsername = (gcnew System::Windows::Forms::TextBox());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->groupBox5 = (gcnew System::Windows::Forms::GroupBox());
			this->txtMSPort = (gcnew System::Windows::Forms::TextBox());
			this->groupBox4 = (gcnew System::Windows::Forms::GroupBox());
			this->txtMSAddress = (gcnew System::Windows::Forms::TextBox());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->groupBox9 = (gcnew System::Windows::Forms::GroupBox());
			this->txtQuitMessage = (gcnew System::Windows::Forms::TextBox());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->groupBox8->SuspendLayout();
			this->groupBox7->SuspendLayout();
			this->groupBox6->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->groupBox5->SuspendLayout();
			this->groupBox4->SuspendLayout();
			this->groupBox9->SuspendLayout();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Location = System::Drawing::Point(4, 1);
			this->tabControl1->Margin = System::Windows::Forms::Padding(4);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(836, 382);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->groupBox9);
			this->tabPage1->Controls->Add(this->groupBox8);
			this->tabPage1->Controls->Add(this->groupBox7);
			this->tabPage1->Controls->Add(this->groupBox6);
			this->tabPage1->Controls->Add(this->cbConnectLast);
			this->tabPage1->Controls->Add(this->groupBox3);
			this->tabPage1->Controls->Add(this->groupBox2);
			this->tabPage1->Controls->Add(this->groupBox1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Margin = System::Windows::Forms::Padding(4);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(4);
			this->tabPage1->Size = System::Drawing::Size(828, 353);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"User";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// groupBox8
			// 
			this->groupBox8->Controls->Add(this->txtFullname);
			this->groupBox8->Location = System::Drawing::Point(413, 8);
			this->groupBox8->Name = L"groupBox8";
			this->groupBox8->Size = System::Drawing::Size(401, 66);
			this->groupBox8->TabIndex = 6;
			this->groupBox8->TabStop = false;
			this->groupBox8->Text = L"Full name";
			// 
			// txtFullname
			// 
			this->txtFullname->Location = System::Drawing::Point(12, 22);
			this->txtFullname->Name = L"txtFullname";
			this->txtFullname->Size = System::Drawing::Size(373, 22);
			this->txtFullname->TabIndex = 0;
			// 
			// groupBox7
			// 
			this->groupBox7->Controls->Add(this->txtEmail);
			this->groupBox7->Location = System::Drawing::Point(7, 154);
			this->groupBox7->Name = L"groupBox7";
			this->groupBox7->Size = System::Drawing::Size(398, 66);
			this->groupBox7->TabIndex = 5;
			this->groupBox7->TabStop = false;
			this->groupBox7->Text = L"E-Mail";
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(9, 21);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(373, 22);
			this->txtEmail->TabIndex = 0;
			// 
			// groupBox6
			// 
			this->groupBox6->Controls->Add(this->txtDefaultChan);
			this->groupBox6->Location = System::Drawing::Point(7, 274);
			this->groupBox6->Margin = System::Windows::Forms::Padding(4);
			this->groupBox6->Name = L"groupBox6";
			this->groupBox6->Padding = System::Windows::Forms::Padding(4);
			this->groupBox6->Size = System::Drawing::Size(397, 66);
			this->groupBox6->TabIndex = 4;
			this->groupBox6->TabStop = false;
			this->groupBox6->Text = L"Default channel";
			// 
			// txtDefaultChan
			// 
			this->txtDefaultChan->Location = System::Drawing::Point(8, 23);
			this->txtDefaultChan->Margin = System::Windows::Forms::Padding(4);
			this->txtDefaultChan->Name = L"txtDefaultChan";
			this->txtDefaultChan->Size = System::Drawing::Size(380, 22);
			this->txtDefaultChan->TabIndex = 0;
			// 
			// cbConnectLast
			// 
			this->cbConnectLast->AutoSize = true;
			this->cbConnectLast->Location = System::Drawing::Point(425, 299);
			this->cbConnectLast->Margin = System::Windows::Forms::Padding(4);
			this->cbConnectLast->Name = L"cbConnectLast";
			this->cbConnectLast->Size = System::Drawing::Size(216, 20);
			this->cbConnectLast->TabIndex = 3;
			this->cbConnectLast->Text = L"Connect to last server on startup";
			this->cbConnectLast->UseVisualStyleBackColor = true;
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->txtLocation);
			this->groupBox3->Location = System::Drawing::Point(413, 81);
			this->groupBox3->Margin = System::Windows::Forms::Padding(4);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Padding = System::Windows::Forms::Padding(4);
			this->groupBox3->Size = System::Drawing::Size(401, 66);
			this->groupBox3->TabIndex = 2;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Location";
			// 
			// txtLocation
			// 
			this->txtLocation->Location = System::Drawing::Point(12, 23);
			this->txtLocation->Margin = System::Windows::Forms::Padding(4);
			this->txtLocation->Name = L"txtLocation";
			this->txtLocation->Size = System::Drawing::Size(373, 22);
			this->txtLocation->TabIndex = 0;
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->txtClantag);
			this->groupBox2->Location = System::Drawing::Point(4, 81);
			this->groupBox2->Margin = System::Windows::Forms::Padding(4);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Padding = System::Windows::Forms::Padding(4);
			this->groupBox2->Size = System::Drawing::Size(401, 66);
			this->groupBox2->TabIndex = 1;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Clantag";
			// 
			// txtClantag
			// 
			this->txtClantag->Location = System::Drawing::Point(12, 23);
			this->txtClantag->Margin = System::Windows::Forms::Padding(4);
			this->txtClantag->Name = L"txtClantag";
			this->txtClantag->Size = System::Drawing::Size(373, 22);
			this->txtClantag->TabIndex = 0;
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->txtUsername);
			this->groupBox1->Location = System::Drawing::Point(8, 7);
			this->groupBox1->Margin = System::Windows::Forms::Padding(4);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Padding = System::Windows::Forms::Padding(4);
			this->groupBox1->Size = System::Drawing::Size(397, 66);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Name";
			// 
			// txtUsername
			// 
			this->txtUsername->Location = System::Drawing::Point(8, 23);
			this->txtUsername->Margin = System::Windows::Forms::Padding(4);
			this->txtUsername->Name = L"txtUsername";
			this->txtUsername->Size = System::Drawing::Size(373, 22);
			this->txtUsername->TabIndex = 0;
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->groupBox5);
			this->tabPage2->Controls->Add(this->groupBox4);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Margin = System::Windows::Forms::Padding(4);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(4);
			this->tabPage2->Size = System::Drawing::Size(828, 353);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Masterserver";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// groupBox5
			// 
			this->groupBox5->Controls->Add(this->txtMSPort);
			this->groupBox5->Location = System::Drawing::Point(8, 81);
			this->groupBox5->Margin = System::Windows::Forms::Padding(4);
			this->groupBox5->Name = L"groupBox5";
			this->groupBox5->Padding = System::Windows::Forms::Padding(4);
			this->groupBox5->Size = System::Drawing::Size(401, 66);
			this->groupBox5->TabIndex = 1;
			this->groupBox5->TabStop = false;
			this->groupBox5->Text = L"Port";
			// 
			// txtMSPort
			// 
			this->txtMSPort->Location = System::Drawing::Point(8, 23);
			this->txtMSPort->Margin = System::Windows::Forms::Padding(4);
			this->txtMSPort->Name = L"txtMSPort";
			this->txtMSPort->Size = System::Drawing::Size(373, 22);
			this->txtMSPort->TabIndex = 0;
			// 
			// groupBox4
			// 
			this->groupBox4->Controls->Add(this->txtMSAddress);
			this->groupBox4->Location = System::Drawing::Point(8, 7);
			this->groupBox4->Margin = System::Windows::Forms::Padding(4);
			this->groupBox4->Name = L"groupBox4";
			this->groupBox4->Padding = System::Windows::Forms::Padding(4);
			this->groupBox4->Size = System::Drawing::Size(401, 66);
			this->groupBox4->TabIndex = 0;
			this->groupBox4->TabStop = false;
			this->groupBox4->Text = L"Address";
			// 
			// txtMSAddress
			// 
			this->txtMSAddress->Location = System::Drawing::Point(8, 23);
			this->txtMSAddress->Margin = System::Windows::Forms::Padding(4);
			this->txtMSAddress->Name = L"txtMSAddress";
			this->txtMSAddress->Size = System::Drawing::Size(373, 22);
			this->txtMSAddress->TabIndex = 0;
			// 
			// btnSave
			// 
			this->btnSave->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnSave.Image")));
			this->btnSave->Location = System::Drawing::Point(7, 391);
			this->btnSave->Margin = System::Windows::Forms::Padding(4);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(185, 48);
			this->btnSave->TabIndex = 1;
			this->btnSave->Text = L"Save";
			this->btnSave->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnSave->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmSettings::btnSave_Click);
			// 
			// btnClose
			// 
			this->btnClose->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnClose.Image")));
			this->btnClose->Location = System::Drawing::Point(200, 392);
			this->btnClose->Margin = System::Windows::Forms::Padding(4);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(197, 47);
			this->btnClose->TabIndex = 2;
			this->btnClose->Text = L"Close";
			this->btnClose->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnClose->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnClose->UseVisualStyleBackColor = true;
			this->btnClose->Click += gcnew System::EventHandler(this, &frmSettings::btnClose_Click);
			// 
			// groupBox9
			// 
			this->groupBox9->Controls->Add(this->txtQuitMessage);
			this->groupBox9->Location = System::Drawing::Point(413, 154);
			this->groupBox9->Name = L"groupBox9";
			this->groupBox9->Size = System::Drawing::Size(401, 66);
			this->groupBox9->TabIndex = 7;
			this->groupBox9->TabStop = false;
			this->groupBox9->Text = L"Quit message";
			// 
			// txtQuitMessage
			// 
			this->txtQuitMessage->Location = System::Drawing::Point(12, 21);
			this->txtQuitMessage->Name = L"txtQuitMessage";
			this->txtQuitMessage->Size = System::Drawing::Size(373, 22);
			this->txtQuitMessage->TabIndex = 0;
			// 
			// frmSettings
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(856, 448);
			this->Controls->Add(this->btnClose);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->tabControl1);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"frmSettings";
			this->Text = L"Settings";
			this->Load += gcnew System::EventHandler(this, &frmSettings::frmSettings_Load);
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->groupBox8->ResumeLayout(false);
			this->groupBox8->PerformLayout();
			this->groupBox7->ResumeLayout(false);
			this->groupBox7->PerformLayout();
			this->groupBox6->ResumeLayout(false);
			this->groupBox6->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->groupBox5->ResumeLayout(false);
			this->groupBox5->PerformLayout();
			this->groupBox4->ResumeLayout(false);
			this->groupBox4->PerformLayout();
			this->groupBox9->ResumeLayout(false);
			this->groupBox9->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: bool SaveSettings() {
		try {
			StreamWriter^ writer = gcnew StreamWriter(Directory::GetCurrentDirectory() + "\\settings.conf");

			writer->WriteLine("username " + this->txtUsername->Text);
			writer->WriteLine("clantag " + this->txtClantag->Text);
			writer->WriteLine("email " + this->txtEmail->Text);
			writer->WriteLine("fullname " + this->txtFullname->Text);
			writer->WriteLine("location " + this->txtLocation->Text);
			writer->WriteLine("defchan " + this->txtDefaultChan->Text);
			writer->WriteLine("quitmsg " + this->txtQuitMessage->Text);
			writer->WriteLine("reconlast " + ((this->cbConnectLast->Checked) ? "1" : "0"));
			writer->WriteLine("msaddr " + this->txtMSAddress->Text);
			writer->WriteLine("msport " + this->txtMSPort->Text);

			writer->Close();

			return true;
		}
		catch (Exception^ e) {
			return false;
		}
	}

	private: bool LoadSettings() {
		try {
			StreamReader^ reader = gcnew StreamReader(Directory::GetCurrentDirectory() + "\\settings.conf");

			String^ szLine = "";

			while ((szLine = reader->ReadLine()) != nullptr) {
				array<String^>^ aSplit = szLine->Split(' ');

				if (aSplit[0] == "username") {
					this->txtUsername->Text = aSplit[1];
				}
				else if (aSplit[0] == "clantag") {
					this->txtClantag->Text = aSplit[1];
				}
				else if (aSplit[0] == "email") {
					this->txtEmail->Text = aSplit[1];
				}
				else if (aSplit[0] == "fullname") {
					for (int i = 1; i < aSplit->Length; i++) {
						this->txtFullname->Text += aSplit[i];
						if (i < aSplit->Length - 1) {
							this->txtFullname->Text += " ";
						}
					}
				}
				else if (aSplit[0] == "location") {
					this->txtLocation->Text = aSplit[1];
				}
				else if (aSplit[0] == "defchan") {
					this->txtDefaultChan->Text = aSplit[1];
				}
				else if (aSplit[0] == "quitmsg") {
					for (int i = 1; i < aSplit->Length; i++) {
						this->txtQuitMessage->Text += aSplit[i];
						if (i < aSplit->Length - 1) {
							this->txtQuitMessage->Text += " ";
						}
					}
				}
				else if (aSplit[0] == "reconlast") {
					this->cbConnectLast->Checked = (aSplit[1] != "0");
				}
				else if (aSplit[0] == "msaddr") {
					this->txtMSAddress->Text = aSplit[1];
				}
				else if (aSplit[0] == "msport") {
					this->txtMSPort->Text = aSplit[1];
				}
			}

			reader->Close();

			return true;
		}
		catch (Exception^ e) {
			return false;
		}
	}

	private: System::Void frmSettings_Load(System::Object^ sender, System::EventArgs^ e) {
		this->CenterToScreen();
		this->LoadSettings();
	}
	private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
		this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
		this->Close();
	}
	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->SaveSettings()) {
			MessageBox::Show("Settings have been saved", "Settings", MessageBoxButtons::OK, MessageBoxIcon::Information);

			this->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->Close();

			return;
		}

		this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
		this->Close();
	}
};
}
