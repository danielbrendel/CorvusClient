#pragma once

namespace CorvusClient {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Zusammenfassung für frmInputBox
	/// </summary>
	public ref class frmInputBox : public System::Windows::Forms::Form
	{
	public:
		frmInputBox(void)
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
		~frmInputBox()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtInput;
	protected:
	private: System::Windows::Forms::Button^ btnOk;
	private: System::Windows::Forms::Button^ btnCancel;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmInputBox::typeid));
			this->txtInput = (gcnew System::Windows::Forms::TextBox());
			this->btnOk = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// txtInput
			// 
			this->txtInput->Location = System::Drawing::Point(12, 12);
			this->txtInput->Name = L"txtInput";
			this->txtInput->Size = System::Drawing::Size(381, 20);
			this->txtInput->TabIndex = 0;
			// 
			// btnOk
			// 
			this->btnOk->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnOk.Image")));
			this->btnOk->Location = System::Drawing::Point(12, 38);
			this->btnOk->Name = L"btnOk";
			this->btnOk->Size = System::Drawing::Size(75, 23);
			this->btnOk->TabIndex = 1;
			this->btnOk->Text = L"Ok";
			this->btnOk->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnOk->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnOk->UseVisualStyleBackColor = true;
			this->btnOk->Click += gcnew System::EventHandler(this, &frmInputBox::btnOk_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnCancel.Image")));
			this->btnCancel->Location = System::Drawing::Point(93, 38);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(75, 23);
			this->btnCancel->TabIndex = 2;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnCancel->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmInputBox::btnCancel_Click);
			// 
			// frmInputBox
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(405, 70);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnOk);
			this->Controls->Add(this->txtInput);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"frmInputBox";
			this->ShowIcon = false;
			this->Text = L"Input text";
			this->Load += gcnew System::EventHandler(this, &frmInputBox::frmInputBox_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: System::String^ InputText = "";
	public: bool Password = false;

	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->InputText = "";
		this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
		this->Close();
	}
	private: System::Void btnOk_Click(System::Object^ sender, System::EventArgs^ e) {
		this->InputText = this->txtInput->Text;
		this->DialogResult = System::Windows::Forms::DialogResult::OK;
		this->Close();
	}
	private: System::Void frmInputBox_Load(System::Object^ sender, System::EventArgs^ e) {
		this->Shown += gcnew EventHandler(this, &CorvusClient::frmInputBox::OnFormShown);
		this->CenterToScreen();
	}
	private: System::Void OnFormShown(System::Object^ sender, System::EventArgs^ e) {
		this->txtInput->UseSystemPasswordChar = this->Password;
	}
};
}
