#pragma once

#include <stdlib.h>
#include <string.h>
#include <msclr\marshal.h>
#include <msclr\marshal_cppstd.h>
#include "structs.h"
#include "frmEmoticons.h"

namespace CorvusClient {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Net::Sockets;
	using namespace msclr::interop;
	using namespace System::IO;
	using namespace System::Collections::Generic;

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
	private: System::Windows::Forms::WebBrowser^ rtbChat;
	protected:

	private: System::Windows::Forms::TextBox^ txtInput;
	private: System::Windows::Forms::Button^ btnEmoticons;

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
			this->rtbChat = (gcnew System::Windows::Forms::WebBrowser());
			this->txtInput = (gcnew System::Windows::Forms::TextBox());
			this->btnEmoticons = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// rtbChat
			// 
			this->rtbChat->Location = System::Drawing::Point(0, -2);
			this->rtbChat->Margin = System::Windows::Forms::Padding(2);
			this->rtbChat->Name = L"rtbChat";
			this->rtbChat->Size = System::Drawing::Size(505, 258);
			this->rtbChat->TabIndex = 0;
			// 
			// txtInput
			// 
			this->txtInput->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtInput->Font = (gcnew System::Drawing::Font(L"DejaVu Sans Mono", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtInput->Location = System::Drawing::Point(0, 258);
			this->txtInput->Margin = System::Windows::Forms::Padding(2);
			this->txtInput->Multiline = true;
			this->txtInput->Name = L"txtInput";
			this->txtInput->Size = System::Drawing::Size(469, 36);
			this->txtInput->TabIndex = 1;
			// 
			// btnEmoticons
			// 
			this->btnEmoticons->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->btnEmoticons->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEmoticons->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnEmoticons.Image")));
			this->btnEmoticons->Location = System::Drawing::Point(469, 258);
			this->btnEmoticons->Name = L"btnEmoticons";
			this->btnEmoticons->Size = System::Drawing::Size(36, 36);
			this->btnEmoticons->TabIndex = 2;
			this->btnEmoticons->UseVisualStyleBackColor = true;
			this->btnEmoticons->Click += gcnew System::EventHandler(this, &frmPrivChat::btnEmoticons_Click);
			// 
			// frmPrivChat
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(505, 294);
			this->Controls->Add(this->btnEmoticons);
			this->Controls->Add(this->txtInput);
			this->Controls->Add(this->rtbChat);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(2);
			this->MaximizeBox = false;
			this->Name = L"frmPrivChat";
			this->ShowIcon = false;
			this->Text = L"frmPrivChat";
			this->Load += gcnew System::EventHandler(this, &frmPrivChat::frmPrivChat_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: System::String^ Username = "";
	public: System::String^ Loginname = "";
	private: TcpClient^ oClient = nullptr;
	private: Dictionary<System::String^, System::String^>^ dictEmoticons;
	private: bool browserReady = false;
	private: System::Collections::Generic::List<System::Tuple<System::String^, System::Drawing::Color>^>^ pendingMessages = gcnew System::Collections::Generic::List<System::Tuple<System::String^, System::Drawing::Color>^>();;
	private: frmEmoticons^ emoticonPicker;

	private: System::Void InitChatWindow() {
		System::String^ html =
			"<!DOCTYPE html><html><head><meta http-equiv='X-UA-Compatible' content='IE=edge'>"
			"<style>"
			"body { background-color: #ffffff; color: #000000; font-family: 'Segoe UI', sans-serif; font-size: 12pt; margin: 6px; word-wrap: break-word; }"
			".msg { margin-bottom: 4px; }"
			"img.emote { vertical-align: middle; }"
			"</style></head><body></body></html>";

		this->rtbChat->DocumentText = html;
	}

	private: String^ FormatUrlMatch(System::Text::RegularExpressions::Match^ m) {
		String^ displayUrl = m->Value;
		String^ hrefUrl = displayUrl;

		if (hrefUrl->StartsWith("www.", StringComparison::OrdinalIgnoreCase)) {
			hrefUrl = "https://" + hrefUrl;
		}

		return String::Format(
			"<a href=\"{0}\" style=\"color: #4ea1ff; text-decoration: underline;\">{1}</a>",
			hrefUrl,
			displayUrl
		);
	}

	private: System::Void WriteToChat(System::String^ szText, Color color) {
		if (!this->browserReady || this->rtbChat->Document == nullptr || this->rtbChat->Document->Body == nullptr) {
			this->pendingMessages->Add(gcnew System::Tuple<System::String^, System::Drawing::Color>(szText, color));
			return;
		}

		System::String^ safeText = System::Net::WebUtility::HtmlEncode(szText);
		safeText = System::Text::RegularExpressions::Regex::Replace(safeText, R"((https?://[^\s<>"']+|www\.[^\s<>"']+))", gcnew System::Text::RegularExpressions::MatchEvaluator(this, &frmPrivChat::FormatUrlMatch));

		for each (KeyValuePair<System::String^, System::String^> kvp in this->dictEmoticons) {
			String^ token = kvp.Key;

			if (safeText->Contains(token)) {
				String^ fileName = token->Trim(':') + ".gif";
				String^ fullPath = Path::Combine(Directory::GetCurrentDirectory() + "\\emoticons", fileName);
				String^ fileUri = (gcnew Uri(fullPath))->AbsoluteUri;

				String^ imgTag = String::Format(
					"<img src=\"{0}\" alt=\"{1}\" style=\"vertical-align: middle;\" />",
					fileUri,
					token
				);

				safeText = safeText->Replace(token, imgTag);
			}
		}

		String^ hexColor = String::Format("#{0:X2}{1:X2}{2:X2}", color.R, color.G, color.B);
		HtmlElement^ div = this->rtbChat->Document->CreateElement("div");
		div->SetAttribute("className", "msg");
		div->Style = "color: " + hexColor + ";";
		div->InnerHtml = safeText;

		this->rtbChat->Document->Body->AppendChild(div);
		this->rtbChat->Document->Window->ScrollTo(0, this->rtbChat->Document->Body->ScrollRectangle.Height);
	}

	private: System::Void LoadEmoticons() {
		this->dictEmoticons = gcnew Dictionary<String^, String^>();

		array<String^>^ files = Directory::GetFiles(Directory::GetCurrentDirectory() + "\\emoticons", "*.gif");

		for each (String ^ filePath in files) {
			String^ token = ":" + Path::GetFileNameWithoutExtension(filePath) + ":";

			if (!this->dictEmoticons->ContainsKey(token)) {
				String^ fileUri = (gcnew Uri(filePath))->AbsoluteUri;
				String^ imgTag = String::Format(
					"<img src=\"{0}\" alt=\"{1}\" style=\"vertical-align: middle;\" />",
					fileUri,
					token
				);

				this->dictEmoticons->Add(token, imgTag);
			}
		}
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
		this->WriteToChat("[" + DateTime::Now.ToString("HH:mm:ss") + "] " + this->Username + ": " + szMessage, Color::Black);
	}

	private: System::Void frmPrivChat_Load(System::Object^ sender, System::EventArgs^ e) {
		this->txtInput->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &CorvusClient::frmPrivChat::txtInput_OnKeyPress);
		this->rtbChat->DocumentCompleted += gcnew System::Windows::Forms::WebBrowserDocumentCompletedEventHandler(this, &frmPrivChat::rtbChat_DocumentCompleted);
		this->rtbChat->Navigating += gcnew WebBrowserNavigatingEventHandler(this, &frmPrivChat::rtbChat_Navigating);

		this->emoticonPicker = gcnew frmEmoticons();

		this->LoadEmoticons();
		this->InitChatWindow();

		this->CenterToScreen();
	}
	private: System::Void rtbChat_DocumentCompleted(System::Object^ sender, System::Windows::Forms::WebBrowserDocumentCompletedEventArgs^ e) {
		this->browserReady = true;

		for each (auto msg in this->pendingMessages) {
			this->WriteToChat(msg->Item1, msg->Item2);
		}

		this->pendingMessages->Clear();
	}
	private: System::Void rtbChat_Navigating(System::Object^ sender, System::Windows::Forms::WebBrowserNavigatingEventArgs^ e) {
		String^ url = e->Url->ToString();

		if (url->StartsWith("http://", StringComparison::OrdinalIgnoreCase) ||
			url->StartsWith("https://", StringComparison::OrdinalIgnoreCase)) {
			e->Cancel = true;

			try {
				System::Diagnostics::ProcessStartInfo^ psi = gcnew System::Diagnostics::ProcessStartInfo(url);
				psi->UseShellExecute = true;
				System::Diagnostics::Process::Start(psi);
			}
			catch (Exception^) {
			}
		}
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

			this->WriteToChat("[" + DateTime::Now.ToString("HH:mm:ss") + "] " + this->Loginname + ": " + this->txtInput->Text, Color::Gray);

			this->txtInput->Text = "";
			e->Handled = true;
		}
	}
	private: System::Void btnEmoticons_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->emoticonPicker->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			this->txtInput->Text += this->emoticonPicker->Emoticon + " ";
		}
	}
};
}
