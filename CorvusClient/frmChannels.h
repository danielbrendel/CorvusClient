#pragma once

namespace CorvusClient {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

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
	private: System::Windows::Forms::ListView^ listView1;
	protected:
	private: System::Windows::Forms::ColumnHeader^ columnHeader1;
	private: System::Windows::Forms::ColumnHeader^ columnHeader2;
	private: System::Windows::Forms::ColumnHeader^ columnHeader3;
	private: System::Windows::Forms::ColumnHeader^ columnHeader4;
	private: System::Windows::Forms::Button^ btnRefresh;
	private: System::Windows::Forms::Button^ btnJoin;
	private: System::Windows::Forms::TextBox^ txtChannelName;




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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmChannels::typeid));
			this->listView1 = (gcnew System::Windows::Forms::ListView());
			this->columnHeader1 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader2 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader3 = (gcnew System::Windows::Forms::ColumnHeader());
			this->columnHeader4 = (gcnew System::Windows::Forms::ColumnHeader());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			this->btnJoin = (gcnew System::Windows::Forms::Button());
			this->txtChannelName = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// listView1
			// 
			this->listView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(4) {
				this->columnHeader1, this->columnHeader2,
					this->columnHeader3, this->columnHeader4
			});
			this->listView1->HideSelection = false;
			this->listView1->Location = System::Drawing::Point(0, -1);
			this->listView1->Name = L"listView1";
			this->listView1->Size = System::Drawing::Size(715, 224);
			this->listView1->TabIndex = 0;
			this->listView1->UseCompatibleStateImageBehavior = false;
			this->listView1->View = System::Windows::Forms::View::Details;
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
			this->btnRefresh->Location = System::Drawing::Point(0, 229);
			this->btnRefresh->Name = L"btnRefresh";
			this->btnRefresh->Size = System::Drawing::Size(139, 51);
			this->btnRefresh->TabIndex = 1;
			this->btnRefresh->Text = L"Refresh";
			this->btnRefresh->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnRefresh->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnRefresh->UseVisualStyleBackColor = true;
			// 
			// btnJoin
			// 
			this->btnJoin->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnJoin.Image")));
			this->btnJoin->Location = System::Drawing::Point(477, 255);
			this->btnJoin->Name = L"btnJoin";
			this->btnJoin->Size = System::Drawing::Size(237, 25);
			this->btnJoin->TabIndex = 2;
			this->btnJoin->Text = L"Join";
			this->btnJoin->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->btnJoin->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->btnJoin->UseVisualStyleBackColor = true;
			// 
			// txtChannelName
			// 
			this->txtChannelName->Location = System::Drawing::Point(477, 229);
			this->txtChannelName->Name = L"txtChannelName";
			this->txtChannelName->Size = System::Drawing::Size(237, 20);
			this->txtChannelName->TabIndex = 3;
			// 
			// frmChannels
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(715, 288);
			this->Controls->Add(this->txtChannelName);
			this->Controls->Add(this->btnJoin);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->listView1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"frmChannels";
			this->Text = L"Channels";
			this->Load += gcnew System::EventHandler(this, &frmChannels::frmChannels_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void frmChannels_Load(System::Object^ sender, System::EventArgs^ e) {
		this->CenterToScreen();
	}
};
}
