#pragma once

namespace CorvusClient {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Zusammenfassung für frmConnect
	/// </summary>
	public ref class frmConnect : public System::Windows::Forms::Form
	{
	public:
		frmConnect(void)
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
		~frmConnect()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ groupBox1;
	protected:
	private: System::Windows::Forms::TextBox^ txtHost;
	private: System::Windows::Forms::Button^ btnConnect;

	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::TextBox^ txtPassword;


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmConnect::typeid));
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->txtHost = (gcnew System::Windows::Forms::TextBox());
			this->btnConnect = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->txtHost);
			this->groupBox1->Location = System::Drawing::Point(12, 12);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(388, 54);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Host";
			// 
			// txtHost
			// 
			this->txtHost->Location = System::Drawing::Point(6, 19);
			this->txtHost->Name = L"txtHost";
			this->txtHost->Size = System::Drawing::Size(376, 20);
			this->txtHost->TabIndex = 0;
			// 
			// btnConnect
			// 
			this->btnConnect->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnConnect.Image")));
			this->btnConnect->Location = System::Drawing::Point(12, 132);
			this->btnConnect->Name = L"btnConnect";
			this->btnConnect->Size = System::Drawing::Size(75, 23);
			this->btnConnect->TabIndex = 1;
			this->btnConnect->Text = L"Connect";
			this->btnConnect->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnConnect->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnConnect->UseVisualStyleBackColor = true;
			this->btnConnect->Click += gcnew System::EventHandler(this, &frmConnect::btnConnect_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnCancel.Image")));
			this->btnCancel->Location = System::Drawing::Point(93, 132);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(75, 23);
			this->btnCancel->TabIndex = 2;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnCancel->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmConnect::btnCancel_Click);
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->txtPassword);
			this->groupBox2->Location = System::Drawing::Point(12, 72);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(388, 54);
			this->groupBox2->TabIndex = 3;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Password";
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(6, 19);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(376, 20);
			this->txtPassword->TabIndex = 0;
			// 
			// frmConnect
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(412, 163);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnConnect);
			this->Controls->Add(this->groupBox1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"frmConnect";
			this->ShowIcon = false;
			this->Text = L"Connect to server";
			this->Load += gcnew System::EventHandler(this, &frmConnect::frmConnect_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	public: System::String^ RemoteHost = "";
	public: System::String^ LoginPassword = "";

	public: System::Void SetHost(System::String^ szHost) {
		this->txtHost->Text = szHost;
	}

	private: System::Void frmConnect_Load(System::Object^ sender, System::EventArgs^ e) {
		this->txtHost->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &CorvusClient::frmConnect::txtHost_OnKeyPress);
		this->txtPassword->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &CorvusClient::frmConnect::txtPassword_OnKeyPress);

		this->CenterToScreen();
	}
	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->RemoteHost = "";
		this->LoginPassword = "";
		this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
		this->Close();
	}
	private: System::Void btnConnect_Click(System::Object^ sender, System::EventArgs^ e) {
		this->RemoteHost = this->txtHost->Text;
		this->LoginPassword = this->txtPassword->Text;
		this->DialogResult = System::Windows::Forms::DialogResult::OK;
		this->Close();
	}
	private: System::Void txtHost_OnKeyPress(System::Object^ sender, KeyPressEventArgs^ e) {
		if (e->KeyChar == (char)13) {
			this->btnConnect->PerformClick();
		}
	}
	private: System::Void txtPassword_OnKeyPress(System::Object^ sender, KeyPressEventArgs^ e) {
		if (e->KeyChar == (char)13) {
			this->btnConnect->PerformClick();
		}
	}
};
}
