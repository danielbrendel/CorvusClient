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
	/// Zusammenfassung für frmEmoticons
	/// </summary>
	public ref class frmEmoticons : public System::Windows::Forms::Form
	{
	public:
		frmEmoticons(void)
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
		~frmEmoticons()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ListView^ lvEmoticons;
	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmEmoticons::typeid));
			this->lvEmoticons = (gcnew System::Windows::Forms::ListView());
			this->SuspendLayout();
			// 
			// lvEmoticons
			// 
			this->lvEmoticons->HideSelection = false;
			this->lvEmoticons->Location = System::Drawing::Point(0, 0);
			this->lvEmoticons->Name = L"lvEmoticons";
			this->lvEmoticons->Size = System::Drawing::Size(319, 236);
			this->lvEmoticons->TabIndex = 0;
			this->lvEmoticons->UseCompatibleStateImageBehavior = false;
			this->lvEmoticons->DoubleClick += gcnew System::EventHandler(this, &frmEmoticons::listView1_DoubleClick);
			// 
			// frmEmoticons
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(319, 235);
			this->Controls->Add(this->lvEmoticons);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"frmEmoticons";
			this->ShowIcon = false;
			this->Text = L"Emoticons";
			this->Load += gcnew System::EventHandler(this, &frmEmoticons::frmEmoticons_Load);
			this->ResumeLayout(false);

		}
#pragma endregion
	public: System::String^ Emoticon = "";

	private: System::Void LoadEmoticonList(System::String^ fromPath) {
		ImageList^ imageList = gcnew ImageList();
		imageList->ImageSize = System::Drawing::Size(16, 16);
		imageList->ColorDepth = ColorDepth::Depth32Bit;

		lvEmoticons->View = View::LargeIcon;
		lvEmoticons->LargeImageList = imageList;
		lvEmoticons->Clear();

		array<String^>^ images = Directory::GetFiles(fromPath, "*.gif");

		lvEmoticons->BeginUpdate();

		for each (String ^ filePath in images) {
			String^ emoticonName = ":" + Path::GetFileNameWithoutExtension(filePath) + ":";

			array<Byte>^ imageBytes = File::ReadAllBytes(filePath);
			MemoryStream^ ms = gcnew MemoryStream(imageBytes);
			Image^ img = Image::FromStream(ms);

			imageList->Images->Add(emoticonName, img);
			lvEmoticons->Items->Add(gcnew ListViewItem(emoticonName, emoticonName));
		}

		lvEmoticons->EndUpdate();
	}

	private: System::Void frmEmoticons_Load(System::Object^ sender, System::EventArgs^ e) {
		this->Shown += gcnew EventHandler(this, &frmEmoticons::OnFormShown);
		this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &frmEmoticons::OnFormClosing);
		this->LoadEmoticonList(Directory::GetCurrentDirectory() + "\\emoticons\\");
		this->CenterToScreen();
	}
	private: System::Void OnFormShown(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void OnFormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		if (e->CloseReason == CloseReason::UserClosing) {
			e->Cancel = true;
			this->Hide();
		}
	}
	private: System::Void listView1_DoubleClick(System::Object^ sender, System::EventArgs^ e) {
		if (lvEmoticons->SelectedItems->Count > 0) {
			this->Emoticon = lvEmoticons->SelectedItems[0]->Text;
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->Hide();
		}
	}
};
}
