#pragma once

#include <stdlib.h>
#include <string.h>
#include <msclr\marshal.h>
#include <msclr\marshal_cppstd.h>
#include "frmServers.h"
#include "frmChannels.h"
#include "frmSettings.h"
#include "frmConnect.h"
#include "frmPrivChat.h"
#include "frmInputBox.h"
#include "frmEmoticons.h"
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
	using namespace System::IO;
	using namespace System::Collections::Generic;

	/// <summary>
	/// Zusammenfassung f�r frmMain
	/// </summary>
	public ref class frmMain : public System::Windows::Forms::Form
	{
	public:
		frmMain(void)
		{
			InitializeComponent();
			//
			//TODO: Konstruktorcode hier hinzuf�gen.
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

	private: System::Windows::Forms::ToolStripButton^ toolStripButton9;
	private: System::Windows::Forms::WebBrowser^ rtbChat;
	private: System::Windows::Forms::StatusStrip^ statusStrip1;
	private: System::Windows::Forms::ToolStripStatusLabel^ lblConnection;
	private: System::Windows::Forms::TextBox^ txtMessage;
	private: System::Windows::Forms::ListBox^ lbUsers;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton10;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator3;
	private: System::Windows::Forms::Timer^ tmrListen;
	private: System::Windows::Forms::Timer^ tmrPing;
	private: System::Windows::Forms::ContextMenuStrip^ ctxUser;
	private: System::Windows::Forms::ToolStripMenuItem^ chatToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ whoisToolStripMenuItem;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ kickToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ banToolStripMenuItem;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton8;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton11;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ connectionToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ serverbrowserToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ connectToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ disconnectToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ chatToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ channelsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ privateConversationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ adminToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ authenticateToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ kickUserToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ banUserToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ settingsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ editToolStripMenuItem;

	private: System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ aboutToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ homepageToolStripMenuItem;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripMenuItem2;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripMenuItem3;
	private: System::Windows::Forms::Button^ btnEmoticons;
	private: System::Windows::Forms::Timer^ tmrReconnect;
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Erforderliche Designervariable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Erforderliche Methode f�r die Designerunterst�tzung.
		/// Der Inhalt der Methode darf nicht mit dem Code-Editor ge�ndert werden.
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
			this->toolStripButton8 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton4 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton5 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton6 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripButton10 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator3 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripButton7 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton11 = (gcnew System::Windows::Forms::ToolStripButton());
			this->rtbChat = (gcnew System::Windows::Forms::WebBrowser());
			this->statusStrip1 = (gcnew System::Windows::Forms::StatusStrip());
			this->lblConnection = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->txtMessage = (gcnew System::Windows::Forms::TextBox());
			this->lbUsers = (gcnew System::Windows::Forms::ListBox());
			this->ctxUser = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->chatToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->whoisToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->kickToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->banToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tmrListen = (gcnew System::Windows::Forms::Timer(this->components));
			this->tmrPing = (gcnew System::Windows::Forms::Timer(this->components));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->connectionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->serverbrowserToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->connectToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->disconnectToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->chatToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->channelsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->privateConversationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->adminToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->authenticateToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem3 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->kickUserToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->banUserToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->settingsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->editToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->homepageToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->btnEmoticons = (gcnew System::Windows::Forms::Button());
			this->tmrReconnect = (gcnew System::Windows::Forms::Timer(this->components));
			this->toolStrip1->SuspendLayout();
			this->statusStrip1->SuspendLayout();
			this->ctxUser->SuspendLayout();
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// toolStrip1
			// 
			this->toolStrip1->AutoSize = false;
			this->toolStrip1->ImageScalingSize = System::Drawing::Size(32, 32);
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(14) {
				this->toolStripButton1,
					this->toolStripButton9, this->toolStripButton2, this->toolStripSeparator1, this->toolStripButton3, this->toolStripButton8, this->toolStripButton4,
					this->toolStripButton5, this->toolStripButton6, this->toolStripSeparator2, this->toolStripButton10, this->toolStripSeparator3,
					this->toolStripButton7, this->toolStripButton11
			});
			this->toolStrip1->LayoutStyle = System::Windows::Forms::ToolStripLayoutStyle::HorizontalStackWithOverflow;
			this->toolStrip1->Location = System::Drawing::Point(0, 24);
			this->toolStrip1->Name = L"toolStrip1";
			this->toolStrip1->Size = System::Drawing::Size(700, 57);
			this->toolStrip1->TabIndex = 0;
			this->toolStrip1->Text = L"toolStrip1";
			// 
			// toolStripButton1
			// 
			this->toolStripButton1->AutoSize = false;
			this->toolStripButton1->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton1.Image")));
			this->toolStripButton1->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton1->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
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
			this->toolStripButton9->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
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
			this->toolStripButton2->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
			this->toolStripButton2->Name = L"toolStripButton2";
			this->toolStripButton2->Size = System::Drawing::Size(36, 54);
			this->toolStripButton2->Text = L"Disconnect";
			this->toolStripButton2->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton2_Click);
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
			this->toolStripButton3->Margin = System::Windows::Forms::Padding(20, 1, 20, 2);
			this->toolStripButton3->Name = L"toolStripButton3";
			this->toolStripButton3->Size = System::Drawing::Size(36, 54);
			this->toolStripButton3->Text = L"Channels";
			this->toolStripButton3->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton3_Click);
			// 
			// toolStripButton8
			// 
			this->toolStripButton8->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton8->Enabled = false;
			this->toolStripButton8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton8.Image")));
			this->toolStripButton8->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton8->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
			this->toolStripButton8->Name = L"toolStripButton8";
			this->toolStripButton8->Size = System::Drawing::Size(36, 54);
			this->toolStripButton8->Text = L"Chat with user";
			this->toolStripButton8->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton8_Click);
			// 
			// toolStripButton4
			// 
			this->toolStripButton4->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton4->Enabled = false;
			this->toolStripButton4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton4.Image")));
			this->toolStripButton4->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton4->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
			this->toolStripButton4->Name = L"toolStripButton4";
			this->toolStripButton4->Size = System::Drawing::Size(36, 54);
			this->toolStripButton4->Text = L"Auth";
			this->toolStripButton4->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton4_Click);
			// 
			// toolStripButton5
			// 
			this->toolStripButton5->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton5->Enabled = false;
			this->toolStripButton5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton5.Image")));
			this->toolStripButton5->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton5->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
			this->toolStripButton5->Name = L"toolStripButton5";
			this->toolStripButton5->Size = System::Drawing::Size(36, 54);
			this->toolStripButton5->Text = L"Kick user";
			this->toolStripButton5->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton5_Click);
			// 
			// toolStripButton6
			// 
			this->toolStripButton6->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton6->Enabled = false;
			this->toolStripButton6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton6.Image")));
			this->toolStripButton6->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton6->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
			this->toolStripButton6->Name = L"toolStripButton6";
			this->toolStripButton6->Size = System::Drawing::Size(36, 54);
			this->toolStripButton6->Text = L"Ban user";
			this->toolStripButton6->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton6_Click);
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
			this->toolStripButton10->Margin = System::Windows::Forms::Padding(20, 1, 20, 2);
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
			this->toolStripButton7->Margin = System::Windows::Forms::Padding(20, 1, 20, 2);
			this->toolStripButton7->Name = L"toolStripButton7";
			this->toolStripButton7->Size = System::Drawing::Size(36, 54);
			this->toolStripButton7->Text = L"About";
			this->toolStripButton7->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton7_Click);
			// 
			// toolStripButton11
			// 
			this->toolStripButton11->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton11->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton11.Image")));
			this->toolStripButton11->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton11->Margin = System::Windows::Forms::Padding(0, 1, 20, 2);
			this->toolStripButton11->Name = L"toolStripButton11";
			this->toolStripButton11->Size = System::Drawing::Size(36, 54);
			this->toolStripButton11->Text = L"Web";
			this->toolStripButton11->Click += gcnew System::EventHandler(this, &frmMain::toolStripButton11_Click);
			// 
			// rtbChat
			// 
			this->rtbChat->Location = System::Drawing::Point(0, 84);
			this->rtbChat->Name = L"rtbChat";
			this->rtbChat->Size = System::Drawing::Size(550, 315);
			this->rtbChat->TabIndex = 1;
			// 
			// statusStrip1
			// 
			this->statusStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->lblConnection });
			this->statusStrip1->Location = System::Drawing::Point(0, 434);
			this->statusStrip1->Name = L"statusStrip1";
			this->statusStrip1->Size = System::Drawing::Size(700, 22);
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
			this->txtMessage->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtMessage->Font = (gcnew System::Drawing::Font(L"DejaVu Sans Mono", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtMessage->Location = System::Drawing::Point(0, 398);
			this->txtMessage->Multiline = true;
			this->txtMessage->Name = L"txtMessage";
			this->txtMessage->Size = System::Drawing::Size(517, 36);
			this->txtMessage->TabIndex = 3;
			// 
			// lbUsers
			// 
			this->lbUsers->BackColor = System::Drawing::Color::White;
			this->lbUsers->ContextMenuStrip = this->ctxUser;
			this->lbUsers->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lbUsers->ForeColor = System::Drawing::SystemColors::ControlText;
			this->lbUsers->FormattingEnabled = true;
			this->lbUsers->IntegralHeight = false;
			this->lbUsers->ItemHeight = 21;
			this->lbUsers->Location = System::Drawing::Point(549, 84);
			this->lbUsers->Name = L"lbUsers";
			this->lbUsers->Size = System::Drawing::Size(151, 350);
			this->lbUsers->TabIndex = 4;
			// 
			// ctxUser
			// 
			this->ctxUser->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->chatToolStripMenuItem,
					this->whoisToolStripMenuItem, this->toolStripMenuItem1, this->kickToolStripMenuItem, this->banToolStripMenuItem
			});
			this->ctxUser->Name = L"ctxUser";
			this->ctxUser->Size = System::Drawing::Size(108, 98);
			// 
			// chatToolStripMenuItem
			// 
			this->chatToolStripMenuItem->Name = L"chatToolStripMenuItem";
			this->chatToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->chatToolStripMenuItem->Text = L"Chat";
			this->chatToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::chatToolStripMenuItem_Click);
			// 
			// whoisToolStripMenuItem
			// 
			this->whoisToolStripMenuItem->Name = L"whoisToolStripMenuItem";
			this->whoisToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->whoisToolStripMenuItem->Text = L"Whois";
			this->whoisToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::whoisToolStripMenuItem_Click);
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(104, 6);
			// 
			// kickToolStripMenuItem
			// 
			this->kickToolStripMenuItem->Name = L"kickToolStripMenuItem";
			this->kickToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->kickToolStripMenuItem->Text = L"Kick";
			this->kickToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::kickToolStripMenuItem_Click);
			// 
			// banToolStripMenuItem
			// 
			this->banToolStripMenuItem->Name = L"banToolStripMenuItem";
			this->banToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->banToolStripMenuItem->Text = L"Ban";
			this->banToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::banToolStripMenuItem_Click);
			// 
			// tmrListen
			// 
			this->tmrListen->Enabled = true;
			this->tmrListen->Interval = 350;
			this->tmrListen->Tick += gcnew System::EventHandler(this, &frmMain::tmrListen_Tick);
			// 
			// tmrPing
			// 
			this->tmrPing->Interval = 10000;
			this->tmrPing->Tick += gcnew System::EventHandler(this, &frmMain::tmrPing_Tick);
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->connectionToolStripMenuItem,
					this->chatToolStripMenuItem1, this->adminToolStripMenuItem, this->settingsToolStripMenuItem, this->helpToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(700, 24);
			this->menuStrip1->TabIndex = 5;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// connectionToolStripMenuItem
			// 
			this->connectionToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->serverbrowserToolStripMenuItem,
					this->toolStripMenuItem2, this->connectToolStripMenuItem, this->disconnectToolStripMenuItem
			});
			this->connectionToolStripMenuItem->Name = L"connectionToolStripMenuItem";
			this->connectionToolStripMenuItem->Size = System::Drawing::Size(81, 20);
			this->connectionToolStripMenuItem->Text = L"Connection";
			// 
			// serverbrowserToolStripMenuItem
			// 
			this->serverbrowserToolStripMenuItem->Name = L"serverbrowserToolStripMenuItem";
			this->serverbrowserToolStripMenuItem->Size = System::Drawing::Size(133, 22);
			this->serverbrowserToolStripMenuItem->Text = L"Servers...";
			this->serverbrowserToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::serverbrowserToolStripMenuItem_Click);
			// 
			// toolStripMenuItem2
			// 
			this->toolStripMenuItem2->Name = L"toolStripMenuItem2";
			this->toolStripMenuItem2->Size = System::Drawing::Size(130, 6);
			// 
			// connectToolStripMenuItem
			// 
			this->connectToolStripMenuItem->Name = L"connectToolStripMenuItem";
			this->connectToolStripMenuItem->Size = System::Drawing::Size(133, 22);
			this->connectToolStripMenuItem->Text = L"Connect...";
			this->connectToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::connectToolStripMenuItem_Click);
			// 
			// disconnectToolStripMenuItem
			// 
			this->disconnectToolStripMenuItem->Enabled = false;
			this->disconnectToolStripMenuItem->Name = L"disconnectToolStripMenuItem";
			this->disconnectToolStripMenuItem->Size = System::Drawing::Size(133, 22);
			this->disconnectToolStripMenuItem->Text = L"Disconnect";
			this->disconnectToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::disconnectToolStripMenuItem_Click);
			// 
			// chatToolStripMenuItem1
			// 
			this->chatToolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->channelsToolStripMenuItem,
					this->privateConversationToolStripMenuItem
			});
			this->chatToolStripMenuItem1->Name = L"chatToolStripMenuItem1";
			this->chatToolStripMenuItem1->Size = System::Drawing::Size(44, 20);
			this->chatToolStripMenuItem1->Text = L"Chat";
			// 
			// channelsToolStripMenuItem
			// 
			this->channelsToolStripMenuItem->Enabled = false;
			this->channelsToolStripMenuItem->Name = L"channelsToolStripMenuItem";
			this->channelsToolStripMenuItem->Size = System::Drawing::Size(144, 22);
			this->channelsToolStripMenuItem->Text = L"Channels...";
			this->channelsToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::channelsToolStripMenuItem_Click);
			// 
			// privateConversationToolStripMenuItem
			// 
			this->privateConversationToolStripMenuItem->Enabled = false;
			this->privateConversationToolStripMenuItem->Name = L"privateConversationToolStripMenuItem";
			this->privateConversationToolStripMenuItem->Size = System::Drawing::Size(144, 22);
			this->privateConversationToolStripMenuItem->Text = L"Conversation";
			this->privateConversationToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::privateConversationToolStripMenuItem_Click);
			// 
			// adminToolStripMenuItem
			// 
			this->adminToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->authenticateToolStripMenuItem,
					this->toolStripMenuItem3, this->kickUserToolStripMenuItem, this->banUserToolStripMenuItem
			});
			this->adminToolStripMenuItem->Name = L"adminToolStripMenuItem";
			this->adminToolStripMenuItem->Size = System::Drawing::Size(55, 20);
			this->adminToolStripMenuItem->Text = L"Admin";
			// 
			// authenticateToolStripMenuItem
			// 
			this->authenticateToolStripMenuItem->Enabled = false;
			this->authenticateToolStripMenuItem->Name = L"authenticateToolStripMenuItem";
			this->authenticateToolStripMenuItem->Size = System::Drawing::Size(142, 22);
			this->authenticateToolStripMenuItem->Text = L"Authenticate";
			this->authenticateToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::authenticateToolStripMenuItem_Click);
			// 
			// toolStripMenuItem3
			// 
			this->toolStripMenuItem3->Name = L"toolStripMenuItem3";
			this->toolStripMenuItem3->Size = System::Drawing::Size(139, 6);
			// 
			// kickUserToolStripMenuItem
			// 
			this->kickUserToolStripMenuItem->Enabled = false;
			this->kickUserToolStripMenuItem->Name = L"kickUserToolStripMenuItem";
			this->kickUserToolStripMenuItem->Size = System::Drawing::Size(142, 22);
			this->kickUserToolStripMenuItem->Text = L"Kick user";
			this->kickUserToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::kickUserToolStripMenuItem_Click);
			// 
			// banUserToolStripMenuItem
			// 
			this->banUserToolStripMenuItem->Enabled = false;
			this->banUserToolStripMenuItem->Name = L"banUserToolStripMenuItem";
			this->banUserToolStripMenuItem->Size = System::Drawing::Size(142, 22);
			this->banUserToolStripMenuItem->Text = L"Ban user";
			this->banUserToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::banUserToolStripMenuItem_Click);
			// 
			// settingsToolStripMenuItem
			// 
			this->settingsToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->editToolStripMenuItem });
			this->settingsToolStripMenuItem->Name = L"settingsToolStripMenuItem";
			this->settingsToolStripMenuItem->Size = System::Drawing::Size(61, 20);
			this->settingsToolStripMenuItem->Text = L"Settings";
			// 
			// editToolStripMenuItem
			// 
			this->editToolStripMenuItem->Name = L"editToolStripMenuItem";
			this->editToolStripMenuItem->Size = System::Drawing::Size(94, 22);
			this->editToolStripMenuItem->Text = L"Edit";
			this->editToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::editToolStripMenuItem_Click);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->aboutToolStripMenuItem,
					this->homepageToolStripMenuItem
			});
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"Help";
			// 
			// aboutToolStripMenuItem
			// 
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(133, 22);
			this->aboutToolStripMenuItem->Text = L"About";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::aboutToolStripMenuItem_Click);
			// 
			// homepageToolStripMenuItem
			// 
			this->homepageToolStripMenuItem->Name = L"homepageToolStripMenuItem";
			this->homepageToolStripMenuItem->Size = System::Drawing::Size(133, 22);
			this->homepageToolStripMenuItem->Text = L"Homepage";
			this->homepageToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::homepageToolStripMenuItem_Click);
			// 
			// btnEmoticons
			// 
			this->btnEmoticons->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->btnEmoticons->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEmoticons->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btnEmoticons.Image")));
			this->btnEmoticons->Location = System::Drawing::Point(514, 398);
			this->btnEmoticons->Name = L"btnEmoticons";
			this->btnEmoticons->Size = System::Drawing::Size(36, 36);
			this->btnEmoticons->TabIndex = 6;
			this->btnEmoticons->UseVisualStyleBackColor = true;
			this->btnEmoticons->Click += gcnew System::EventHandler(this, &frmMain::btnEmoticons_Click);
			// 
			// tmrReconnect
			// 
			this->tmrReconnect->Interval = 2000;
			this->tmrReconnect->Tick += gcnew System::EventHandler(this, &frmMain::tmrReconnect_Tick);
			// 
			// frmMain
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(700, 456);
			this->Controls->Add(this->btnEmoticons);
			this->Controls->Add(this->lbUsers);
			this->Controls->Add(this->txtMessage);
			this->Controls->Add(this->statusStrip1);
			this->Controls->Add(this->rtbChat);
			this->Controls->Add(this->toolStrip1);
			this->Controls->Add(this->menuStrip1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->MaximizeBox = false;
			this->Name = L"frmMain";
			this->Text = L"CorvusClient";
			this->Load += gcnew System::EventHandler(this, &frmMain::frmMain_Load);
			this->toolStrip1->ResumeLayout(false);
			this->toolStrip1->PerformLayout();
			this->statusStrip1->ResumeLayout(false);
			this->statusStrip1->PerformLayout();
			this->ctxUser->ResumeLayout(false);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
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
	private: System::String^ szEmail = "";
	private: System::String^ szFullname = "";
	private: System::String^ szLocation = "";
	private: System::String^ szDefaultChan = "#Lobby";
	private: System::String^ szCurrentChan = "";
	private: bool bIsAdmin = false;
	private: int iPingCounter = 0;
	private: System::String^ szMasterAddr;
	private: System::String^ szMasterPort;
	private: bool bReconnectLast;
	private: System::String^ szLastServer;
	private: bool bGetNextChanInfo = false;
	private: bool bLeaveOldChannel = false;
	private: System::String^ szOldChannel = "";
	private: frmChannels^ channelBrowser;
	private: bool bQuit = false;
	private: System::String^ szQuitMessage = "";
	private: Dictionary<System::String^, System::String^>^ dictEmoticons;
	private: frmEmoticons^ emoticonPicker;
	private: bool setTemporaryUsername = false;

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
			this->tcpClient->Connect(System::Net::Dns::Resolve(szHost)->AddressList[0], iPort);
		} catch (SocketException^ e) {
			this->iLastErrorCode = e->ErrorCode;
			
			return false;
		}

		this->channelBrowser->SetSocket(this->tcpClient);

		this->szLastServer = szAddress;

		this->lblConnection->Text = "Connected to " + szAddress;
		this->toolStripButton2->Enabled = true;
		this->toolStripButton3->Enabled = true;
		this->toolStripButton4->Enabled = true;
		this->toolStripButton8->Enabled = true;
		this->chatToolStripMenuItem->Enabled = true;
		this->whoisToolStripMenuItem->Enabled = true;
		this->disconnectToolStripMenuItem->Enabled = true;
		this->channelsToolStripMenuItem->Enabled = true;
		this->privateConversationToolStripMenuItem->Enabled = true;
		this->authenticateToolStripMenuItem->Enabled = true;

		return true;
	}

	private: System::Void Disconnect() {
		if (this->tcpClient == nullptr) {
			return;
		}

		if (this->tcpClient->Connected) {
			this->tcpClient->Close();
			delete this->tcpClient;
			this->tcpClient = nullptr;
		}

		this->tmrPing->Enabled = false;

		this->toolStripButton2->Enabled = false;
		this->toolStripButton3->Enabled = false;
		this->toolStripButton4->Enabled = false;
		this->toolStripButton5->Enabled = false;
		this->toolStripButton6->Enabled = false;
		this->toolStripButton8->Enabled = false;
		this->chatToolStripMenuItem->Enabled = false;
		this->whoisToolStripMenuItem->Enabled = false;
		this->kickToolStripMenuItem->Enabled = false;
		this->banToolStripMenuItem->Enabled = false;
		this->disconnectToolStripMenuItem->Enabled = false;
		this->channelsToolStripMenuItem->Enabled = false;
		this->privateConversationToolStripMenuItem->Enabled = false;
		this->authenticateToolStripMenuItem->Enabled = false;
		this->kickUserToolStripMenuItem->Enabled = false;
		this->banUserToolStripMenuItem->Enabled = false;

		this->lbUsers->Items->Clear();

		this->lblConnection->Text = "Disconnected";

		this->WriteToChat("Disconnected from server", Color::Black);
	}

	private: System::Void OnAdminAuth() {
		this->bIsAdmin = true;

		this->toolStripButton5->Enabled = true;
		this->toolStripButton6->Enabled = true;
		this->kickToolStripMenuItem->Enabled = true;
		this->banToolStripMenuItem->Enabled = true;
		this->kickUserToolStripMenuItem->Enabled = true;
		this->banUserToolStripMenuItem->Enabled = true;
	}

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
		if (this->rtbChat->Document == nullptr || this->rtbChat->Document->Body == nullptr) {
			return;
		}

		System::String^ safeText = System::Net::WebUtility::HtmlEncode(szText);
		safeText = System::Text::RegularExpressions::Regex::Replace(safeText, R"((https?://[^\s<>"']+|www\.[^\s<>"']+))", gcnew System::Text::RegularExpressions::MatchEvaluator(this, &frmMain::FormatUrlMatch));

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

	private: bool LoadSettings() {
		try {
			StreamReader^ reader = gcnew StreamReader(Directory::GetCurrentDirectory() + "\\settings.conf");

			String^ szLine = "";

			while ((szLine = reader->ReadLine()) != nullptr) {
				array<String^>^ aSplit = szLine->Split(' ');

				if (aSplit[0] == "username") {
					this->szUsername = aSplit[1];
				}
				else if (aSplit[0] == "clantag") {
					this->szClantag = aSplit[1];
				}
				else if (aSplit[0] == "email") {
					this->szEmail = aSplit[1];
				}
				else if (aSplit[0] == "fullname") {
					for (int i = 1; i < aSplit->Length; i++) {
						this->szFullname += aSplit[i];
						if (i < aSplit->Length - 1) {
							this->szFullname += " ";
						}
					}
				}
				else if (aSplit[0] == "location") {
					this->szLocation = aSplit[1];
				}
				else if (aSplit[0] == "defchan") {
					this->szDefaultChan = aSplit[1];
				}
				else if (aSplit[0] == "quitmsg") {
					for (int i = 1; i < aSplit->Length; i++) {
						this->szQuitMessage += aSplit[i];
						if (i < aSplit->Length - 1) {
							this->szQuitMessage += " ";
						}
					}
				}
				else if (aSplit[0] == "reconlast") {
					this->bReconnectLast = (aSplit[1] != "0");
				}
				else if (aSplit[0] == "msaddr") {
					this->szMasterAddr = aSplit[1];
				}
				else if (aSplit[0] == "msport") {
					this->szMasterPort = aSplit[1];
				}
			}

			reader->Close();

			return true;
		}
		catch (Exception^ e) {
			return false;
		}
	}

	private: bool LoadLastServ() {
		try {
			this->szLastServer = File::ReadAllText(Directory::GetCurrentDirectory() + "\\lastserv.conf");

			return true;
		}
		catch (Exception^ e) {
			return false;
		}
	}

	private: bool SaveLastServ() {
		try {
			File::WriteAllText(Directory::GetCurrentDirectory() + "\\lastserv.conf", this->szLastServer);

			return true;
		}
		catch (Exception^ e) {
			return false;
		}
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

	private: System::Void frmMain_Load(System::Object^ sender, System::EventArgs^ e) {
		this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &CorvusClient::frmMain::OnFormClosing);
		this->Shown += gcnew EventHandler(this, &CorvusClient::frmMain::OnFormShown);
		this->txtMessage->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &CorvusClient::frmMain::txtMessage_OnKeyPress);
		this->rtbChat->Navigating += gcnew WebBrowserNavigatingEventHandler(this, &frmMain::rtbChat_Navigating);

		this->rtbChat->AllowNavigation = true;

		this->channelBrowser = gcnew frmChannels();
		this->emoticonPicker = gcnew frmEmoticons();

		this->CenterToScreen();
		this->LoadSettings();
		this->LoadLastServ();

		this->LoadEmoticons();
		this->InitChatWindow();

		this->ActiveControl = this->txtMessage;
	}
	private: System::Void OnFormShown(System::Object^ sender, System::EventArgs^ e) {
		if (this->bReconnectLast) {
			this->ConnectTo(this->szLastServer);
		}
	}
	private: System::Void CorvusClient::frmMain::OnFormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		this->SaveLastServ();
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
	private: System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) {
		frmServers^ serverBrowser = gcnew frmServers();
		serverBrowser->MasterServerAddress = this->szMasterAddr + ":" + this->szMasterPort;
		if (serverBrowser->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			this->ConnectTo(serverBrowser->SelectedServer);
		}
	}
	private: System::Void toolStripButton3_Click(System::Object^ sender, System::EventArgs^ e) {
		channelBrowser->Show();
	}
	private: System::Void toolStripButton10_Click(System::Object^ sender, System::EventArgs^ e) {
		frmSettings^ settings = gcnew frmSettings();
		if (settings->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			this->LoadSettings();
		}
	}
	private: System::Void toolStripButton9_Click(System::Object^ sender, System::EventArgs^ e) {
		frmConnect^ connect = gcnew frmConnect();
		connect->SetHost(this->szLastServer);

		if (connect->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			if (this->ConnectTo(connect->RemoteHost)) {
				this->lblConnection->Text = "Connected to: " + connect->RemoteHost;
				this->szLoginPassword = connect->LoginPassword;
			}
			else {
				this->lblConnection->Text = "Failed to connect to " + connect->RemoteHost + " (Error " + this->iLastErrorCode.ToString() + ")";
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

		if (this->tcpClient->GetStream()->CanWrite) {
			if (this->bGetNextChanInfo) {
				this->bGetNextChanInfo = false;

				getchaninfo_s getchaninfo;
				memset(&getchaninfo, 0x00, sizeof(getchaninfo));
				getchaninfo.id = 0x0C;

				marshal_context^ context = gcnew marshal_context();

				const char* cp1 = context->marshal_as<const char*>(this->szCurrentChan);
				strcpy_s(getchaninfo.szName, cp1);

				array<Byte>^ ar = gcnew array<Byte>(sizeof(getchaninfo));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(getchaninfo), &getchaninfo, sizeof(getchaninfo));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

				return;
			}
			else if (this->bLeaveOldChannel) {
				this->bLeaveOldChannel = false;

				leavechan_s leavechan;
				memset(&leavechan, 0x00, sizeof(leavechan));
				leavechan.id = 0x0A;

				marshal_context^ context = gcnew marshal_context();

				const char* cp1 = context->marshal_as<const char*>(this->szOldChannel);
				strcpy_s(leavechan.szName, cp1);

				array<Byte>^ ar = gcnew array<Byte>(sizeof(leavechan));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(leavechan), &leavechan, sizeof(leavechan));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

				return;
			}
		}

		if (this->tcpClient->GetStream()->DataAvailable) {
			array<Byte>^ data = gcnew array<Byte>(8192);

			array<Byte>^ incoming = gcnew array<Byte>(2048);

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

			if (data[0] == 0x01) {
				marshal_context^ context = gcnew marshal_context();

				login_s login;
				memset(&login, 0x00, sizeof(login));
				login.id = 0x01;

				const char* cp1 = context->marshal_as<const char*>(this->szUsername);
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

				if ((e1 == 0) && (e2 != 0)) {
					this->WriteToChat("Failed to login to server", Color::Red);
					this->Disconnect();

					this->WriteToChat("Attempting to reconnect...", Color::Black);
					this->setTemporaryUsername = true;
					this->tmrReconnect->Enabled = true;
				}
				else if ((e1 == 11) && (e2 == 0)) {
					this->OnAdminAuth();
					this->WriteToChat("You are now recognized as admin", Color::FromArgb(0, 125, 250));
				}

				if (e1 != 0 && e2 != 0) {
					this->WriteToChat("** Operation Status: " + e1.ToString() + ":" + e2.ToString() + " **", Color::FromArgb(0, 125, 250));
				}
			}
			else if (data[0] == 0x03) {
				pong_s pong;
				memset(&pong, 0x00, sizeof(pong));
				pong.id = 0x02;
				pong.pong = data[1];

				array<Byte>^ ar = gcnew array<Byte>(sizeof(pong_s));
				pin_ptr<System::Byte> pinPtrArray = &ar[0];
				memcpy_s(pinPtrArray, sizeof(pong_s), &pong, sizeof(pong_s));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

				this->iPingCounter = 0;
			}
			else if (data[0] == 0x06) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];
				
				char* ptr = new char[iDataRead - 1];
				memset(ptr, 0x00, iDataRead - 1);
				memcpy_s(ptr, iDataRead - 1, pinPtrArray, iDataRead - 1);

				array<System::String^>^ szMotd = (gcnew System::String(ptr))->Split(0x04);

				for each (auto line in szMotd) {
					this->WriteToChat(line, System::Drawing::Color::FromArgb(100, 100, 100));
				}

				chanjoin_s joinchan;
				memset(&joinchan, 0x00, sizeof(joinchan));
				joinchan.id = 0x09;

				marshal_context^ context = gcnew marshal_context();

				const char* cp1 = context->marshal_as<const char*>(this->szDefaultChan);
				strcpy_s(joinchan.szName, cp1);

				const char* cp2 = context->marshal_as<const char*>(gcnew String("#0"));
				strcpy_s(joinchan.szPassword, cp2);

				array<Byte>^ ar = gcnew array<Byte>(sizeof(joinchan));
				pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
				memcpy_s(pinPtrArray2, sizeof(joinchan), &joinchan, sizeof(joinchan));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

				this->szCurrentChan = this->szDefaultChan;

				this->tmrPing->Enabled = true;

				delete[] ptr;
			}
			else if (data[0] == 0x10) {
				chanusers_s chanusers;
				memset(&chanusers, 0x00, sizeof(chanusers));
				chanusers.id = 0x0D;

				marshal_context^ context = gcnew marshal_context();

				const char* cp1 = context->marshal_as<const char*>(this->szCurrentChan);
				strcpy_s(chanusers.szName, cp1);

				array<Byte>^ ar = gcnew array<Byte>(sizeof(chanusers));
				pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
				memcpy_s(pinPtrArray2, sizeof(chanusers), &chanusers, sizeof(chanusers));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

				pin_ptr<System::Byte> pinPtrArray = &data[5];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				pinPtrArray = &data[255];

				char ptr2[250];
				memset(ptr2, 0x00, sizeof(ptr2));
				memcpy_s(ptr2, sizeof(ptr2), pinPtrArray, sizeof(ptr2));

				System::String^ szUsername = gcnew System::String(ptr1);
				System::String^ szChannel = gcnew System::String(ptr2);

				this->WriteToChat(szUsername + " has joined " + szChannel, Color::Black);

				this->bGetNextChanInfo = true;

				if ((szUsername == this->szUsername) && (szChannel != this->szCurrentChan)) {
					this->bLeaveOldChannel = true;
					
					this->szOldChannel = this->szCurrentChan;
					this->szCurrentChan = szChannel;

					this->lblConnection->Text = "Connected to " + this->szLastServer + " | talking in " + szChannel;
				}
			}
			else if (data[0] == 0x09) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				pinPtrArray = &data[251];

				char ptr2[1024];
				memset(ptr2, 0x00, sizeof(ptr2));
				memcpy_s(ptr2, sizeof(ptr2), pinPtrArray, sizeof(ptr2));

				System::String^ szChanName = gcnew System::String(ptr1);
				System::String^ szUsers = gcnew System::String(ptr2);

				if (szChanName == this->szCurrentChan) {
					array<System::String^>^ aNames = szUsers->Split(0x04);

					this->lbUsers->Items->Clear();
					for each (auto var in aNames)
					{
						this->lbUsers->Items->Add(var);
					}
				}
			}
			else if (data[0] == 0x0D) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				pinPtrArray = &data[251];

				char ptr2[250];
				memset(ptr2, 0x00, sizeof(ptr2));
				memcpy_s(ptr2, sizeof(ptr2), pinPtrArray, sizeof(ptr2));

				pinPtrArray = &data[501];

				char ptr3[250];
				memset(ptr3, 0x00, sizeof(ptr3));
				memcpy_s(ptr3, sizeof(ptr3), pinPtrArray, sizeof(ptr3));

				System::String^ szSender = gcnew System::String(ptr1);
				System::String^ szChannel = gcnew System::String(ptr2);
				System::String^ szMessage = gcnew System::String(ptr3);

				if (szChannel == this->szCurrentChan) {
					this->WriteToChat("[" + DateTime::Now.ToString("HH:mm:ss") + "] " + szSender + ": " + szMessage, Color::Green);
				}
			}
			else if (data[0] == 0x11) {
				chanusers_s chanusers;
				memset(&chanusers, 0x00, sizeof(chanusers));
				chanusers.id = 0x0D;

				marshal_context^ context = gcnew marshal_context();

				const char* cp1 = context->marshal_as<const char*>(this->szCurrentChan);
				strcpy_s(chanusers.szName, cp1);

				array<Byte>^ ar = gcnew array<Byte>(sizeof(chanusers));
				pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
				memcpy_s(pinPtrArray2, sizeof(chanusers), &chanusers, sizeof(chanusers));

				this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

				pin_ptr<System::Byte> pinPtrArray = &data[5];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				pinPtrArray = &data[255];

				char ptr2[250];
				memset(ptr2, 0x00, sizeof(ptr2));
				memcpy_s(ptr2, sizeof(ptr2), pinPtrArray, sizeof(ptr2));

				System::String^ szUsername = gcnew System::String(ptr1);
				System::String^ szChannel = gcnew System::String(ptr2);

				if (szChannel == this->szCurrentChan) {
					for (int i = 0; i < this->lbUsers->Items->Count; i++) {
						if (this->lbUsers->Items[i]->ToString() == szUsername) {
							this->lbUsers->Items->RemoveAt(i);
							break;
						}
					}
				}

				this->WriteToChat(szUsername + " has left " + szChannel, Color::Black);
			}
			else if (data[0] == 0x0C) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				pinPtrArray = &data[251];

				char ptr2[250];
				memset(ptr2, 0x00, sizeof(ptr2));
				memcpy_s(ptr2, sizeof(ptr2), pinPtrArray, sizeof(ptr2));

				System::String^ szSender = gcnew System::String(ptr1);
				System::String^ szMessage = gcnew System::String(ptr2);

				for each (auto form in OwnedForms) {
					if (form->Name == szSender) {
						((frmPrivChat^)form)->MessageReceived(szMessage);
						form->Activate();
						return;
					}
				}

				frmPrivChat^ chat = gcnew frmPrivChat();
				chat->Owner = this;
				chat->Name = szSender;
				chat->SetLoginName(this->szUsername);
				chat->SetUserName(szSender);
				chat->SetSocketClient(this->tcpClient);
				chat->MessageReceived(szMessage);
				chat->Show(this);
			}
			else if (data[0] == 0x0B) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				System::String^ szMessage = gcnew System::String(ptr1);

				this->WriteToChat("** [Server Notice] " + szMessage + " **", Color::FromArgb(241, 115, 255));
			}
			else if (data[0] == 0x0E) {
				pin_ptr<System::Byte> pinPtrArray = &data[5];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				System::String^ szUsername = gcnew System::String(ptr1);

				this->WriteToChat("** " + szUsername + " has joined the server **", Color::Gray);
			}
			else if (data[0] == 0x0F) {
				pin_ptr<System::Byte> pinPtrArray = &data[5];

				char ptr1[250];
				memset(ptr1, 0x00, sizeof(ptr1));
				memcpy_s(ptr1, sizeof(ptr1), pinPtrArray, sizeof(ptr1));

				System::String^ szUsername = gcnew System::String(ptr1);

				for (int i = 0; i < this->lbUsers->Items->Count; i++) {
					if (this->lbUsers->Items[i]->ToString() == szUsername) {
						this->lbUsers->Items->RemoveAt(i);
						break;
					}
				}

				this->WriteToChat("** " + szUsername + " has left the server **", Color::Gray);
			}
			else if (data[0] == 0x05) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				clinfo_s clinfo;
				memset(&clinfo, 0x00, sizeof(clinfo));
				memcpy_s(&clinfo, sizeof(clinfo), pinPtrArray, sizeof(clinfo));

				System::String^ szName = gcnew System::String(clinfo.szName);
				System::String^ szClanTag = gcnew System::String(clinfo.szClanTag);
				System::String^ szClient = gcnew System::String(clinfo.szClient);
				System::String^ szFullname = gcnew System::String(clinfo.szFullname);
				System::String^ szEmail = gcnew System::String(clinfo.szEmail);
				System::String^ szCountry = gcnew System::String(clinfo.szCountry);

				this->WriteToChat(">> Who-Is information for " + szName, Color::Black);
				this->WriteToChat(">> Client-ID: " + clinfo.clId.ToString(), Color::Black);
				this->WriteToChat(">> Clan-Tag: " + szClanTag, Color::Black);
				this->WriteToChat(">> Client: " + szClient, Color::Black);
				this->WriteToChat(">> Fullname: " + szFullname, Color::Black);
				this->WriteToChat(">> E-Mail: " + szEmail, Color::Black);
				this->WriteToChat(">> Country: " + szCountry, Color::Black);
				this->WriteToChat(">> Is-Bot: " + clinfo.bIsBot.ToString(), Color::Black);
				this->WriteToChat(">> Is-Admin: " + clinfo.bIsAdmin.ToString(), Color::Black);
				this->WriteToChat(">> Address: " + clinfo.ucaAddress[0].ToString() + "." + clinfo.ucaAddress[1].ToString() + "." + clinfo.ucaAddress[2].ToString() + "." + clinfo.ucaAddress[3].ToString(), Color::Black);
				this->WriteToChat(">> End of Whoi-Is information", Color::Black);
			}
			else if (data[0] == 0x07) {
				this->channelBrowser->SetChannelAmount(BitConverter::ToInt32(data, 1));
			}
			else if (data[0] == 0x08) {
				pin_ptr<System::Byte> pinPtrArray = &data[1];

				chaninfo_s chaninfo;
				memset(&chaninfo, 0x00, sizeof(chaninfo));
				memcpy_s(&chaninfo, sizeof(chaninfo), pinPtrArray, sizeof(chaninfo));

				System::String^ szName = gcnew System::String(chaninfo.szName);
				System::String^ szTopic = gcnew System::String(chaninfo.szTopic);
				System::String^ szUsers = chaninfo.iCurrentUsers.ToString() + "/" + chaninfo.iMaxUsers.ToString();
				System::String^ szPasswordHint = (chaninfo.bPassword) ? "Yes" : "No";

				this->channelBrowser->AddChannelInfo(szName, szTopic, szUsers, szPasswordHint);
			}
		}
	}
	private: System::Void toolStripButton2_Click(System::Object^ sender, System::EventArgs^ e) {
		quit_s quit;
		memset(&quit, 0x00, sizeof(quit));
		quit.id = 0x17;

		marshal_context^ context = gcnew marshal_context();

		const char* cp1 = context->marshal_as<const char*>(this->szQuitMessage);
		strcpy_s(quit.szReason, cp1);

		array<Byte>^ ar = gcnew array<Byte>(sizeof(quit));
		pin_ptr<System::Byte> pinPtrArray = &ar[0];
		memcpy_s(pinPtrArray, sizeof(quit), &quit, sizeof(quit));

		this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

		this->bQuit = true;
	}
	private: System::Void txtMessage_OnKeyPress(System::Object^ sender, KeyPressEventArgs^ e) {
		if (e->KeyChar == (char)13) {
			if ((this->tcpClient == nullptr) || (!this->tcpClient->Connected) || (!this->tcpClient->GetStream()->CanWrite)) {
				return;
			}

			chanmsg_s chanmsg;
			memset(&chanmsg, 0x00, sizeof(chanmsg));
			chanmsg.id = 0x07;

			marshal_context^ context = gcnew marshal_context();

			const char* cp1 = context->marshal_as<const char*>(this->szCurrentChan);
			strcpy_s(chanmsg.szChannel, cp1);

			const char* cp2 = context->marshal_as<const char*>(this->txtMessage->Text);
			strcpy_s(chanmsg.szMessage, cp2);

			array<Byte>^ ar = gcnew array<Byte>(sizeof(chanmsg));
			pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
			memcpy_s(pinPtrArray2, sizeof(chanmsg), &chanmsg, sizeof(chanmsg));

			this->tcpClient->GetStream()->Write(ar, 0, ar->Length);

			this->txtMessage->Text = "";
			e->Handled = true;
		}
	}
	private: System::Void toolStripButton4_Click(System::Object^ sender, System::EventArgs^ e) {
		frmInputBox^ inputBox = gcnew frmInputBox();
		inputBox->Text = "Enter Password";
		inputBox->Password = true;
		if (inputBox->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			auth_s auth;
			memset(&auth, 0x00, sizeof(auth));
			auth.id = 0x0E;

			marshal_context^ context = gcnew marshal_context();

			const char* cp1 = context->marshal_as<const char*>(inputBox->InputText);
			strcpy_s(auth.szPassword, cp1);

			array<Byte>^ ar = gcnew array<Byte>(sizeof(auth));
			pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
			memcpy_s(pinPtrArray2, sizeof(auth), &auth, sizeof(auth));

			this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
		}
	}
	private: System::Void toolStripButton5_Click(System::Object^ sender, System::EventArgs^ e) {
		frmInputBox^ inputBox = gcnew frmInputBox();
		inputBox->Text = "Enter Name of User to kick";
		if (inputBox->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			kickorban_s kickorban;
			memset(&kickorban, 0x00, sizeof(kickorban));
			kickorban.id = 0x0F;

			marshal_context^ context = gcnew marshal_context();

			const char* cp1 = context->marshal_as<const char*>(inputBox->InputText);
			strcpy_s(kickorban.szUsername, cp1);

			array<Byte>^ ar = gcnew array<Byte>(sizeof(kickorban));
			pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
			memcpy_s(pinPtrArray2, sizeof(kickorban), &kickorban, sizeof(kickorban));

			this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
		}
	}
	private: System::Void toolStripButton6_Click(System::Object^ sender, System::EventArgs^ e) {
		frmInputBox^ inputBox = gcnew frmInputBox();
		inputBox->Text = "Enter Name of User to ban";
		if (inputBox->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			kickorban_s kickorban;
			memset(&kickorban, 0x00, sizeof(kickorban));
			kickorban.id = 0x10;

			marshal_context^ context = gcnew marshal_context();

			const char* cp1 = context->marshal_as<const char*>(inputBox->InputText);
			strcpy_s(kickorban.szUsername, cp1);

			array<Byte>^ ar = gcnew array<Byte>(sizeof(kickorban));
			pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
			memcpy_s(pinPtrArray2, sizeof(kickorban), &kickorban, sizeof(kickorban));

			this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
		}
	}
	private: System::Void tmrPing_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (this->tcpClient == nullptr) {
			return;
		}

		if (!this->tcpClient->Connected) {
			return;
		}

		this->iPingCounter++;
		if (this->iPingCounter >= 10) {
			this->WriteToChat("Connection to server timed out", Color::Red);
			this->Disconnect();

			this->WriteToChat("Attempting to reconnect...", Color::Black);
			this->setTemporaryUsername = false;
			this->tmrReconnect->Enabled = true;

			this->iPingCounter = 0;
		}

		if (this->bQuit) {
			this->bQuit = false;

			this->Disconnect();
		}
	}
	private: System::Void toolStripButton7_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("CorvusClient v0.1 by Daniel Brendel\nA sample client for CorvusChat", "About", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	private: System::Void chatToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->lbUsers->SelectedIndex == -1) {
			return;
		}

		for each (auto form in OwnedForms) {
			if (form->Name == this->lbUsers->Items[this->lbUsers->SelectedIndex]) {
				form->Activate();
				return;
			}
		}

		frmPrivChat^ chat = gcnew frmPrivChat();
		chat->Owner = this;
		chat->Name = (System::String^)this->lbUsers->Items[this->lbUsers->SelectedIndex];
		chat->SetLoginName(this->szUsername);
		chat->SetUserName((System::String^)this->lbUsers->Items[this->lbUsers->SelectedIndex]);
		chat->SetSocketClient(this->tcpClient);
		chat->Show(this);
	}
	private: System::Void whoisToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->lbUsers->SelectedIndex == -1) {
			return;
		}

		if ((!this->tcpClient->Connected) || (!this->tcpClient->GetStream()->CanWrite)) {
			return;
		}

		whois_s whois;
		memset(&whois, 0x00, sizeof(whois));
		whois.id = 0x06;

		marshal_context^ context = gcnew marshal_context();

		const char* cp1 = context->marshal_as<const char*>((System::String^)this->lbUsers->Items[this->lbUsers->SelectedIndex]);
		strcpy_s(whois.szUsername, cp1);

		array<Byte>^ ar = gcnew array<Byte>(sizeof(whois));
		pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
		memcpy_s(pinPtrArray2, sizeof(whois), &whois, sizeof(whois));

		this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
	}
	private: System::Void kickToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->lbUsers->SelectedIndex == -1) {
			return;
		}

		if ((!this->tcpClient->Connected) || (!this->tcpClient->GetStream()->CanWrite)) {
			return;
		}

		kickorban_s kickorban;
		memset(&kickorban, 0x00, sizeof(kickorban));
		kickorban.id = 0x0F;

		marshal_context^ context = gcnew marshal_context();

		const char* cp1 = context->marshal_as<const char*>((System::String^)this->lbUsers->Items[this->lbUsers->SelectedIndex]);
		strcpy_s(kickorban.szUsername, cp1);

		array<Byte>^ ar = gcnew array<Byte>(sizeof(kickorban));
		pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
		memcpy_s(pinPtrArray2, sizeof(kickorban), &kickorban, sizeof(kickorban));

		this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
	}
	private: System::Void banToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->lbUsers->SelectedIndex == -1) {
			return;
		}

		if ((!this->tcpClient->Connected) || (!this->tcpClient->GetStream()->CanWrite)) {
			return;
		}

		kickorban_s kickorban;
		memset(&kickorban, 0x00, sizeof(kickorban));
		kickorban.id = 0x10;

		marshal_context^ context = gcnew marshal_context();

		const char* cp1 = context->marshal_as<const char*>((System::String^)this->lbUsers->Items[this->lbUsers->SelectedIndex]);
		strcpy_s(kickorban.szUsername, cp1);

		array<Byte>^ ar = gcnew array<Byte>(sizeof(kickorban));
		pin_ptr<System::Byte> pinPtrArray2 = &ar[0];
		memcpy_s(pinPtrArray2, sizeof(kickorban), &kickorban, sizeof(kickorban));

		this->tcpClient->GetStream()->Write(ar, 0, ar->Length);
	}
	private: System::Void toolStripButton8_Click(System::Object^ sender, System::EventArgs^ e) {
		frmInputBox^ inputBox = gcnew frmInputBox();
		inputBox->Text = "Enter Name of User to chat with";
		if (inputBox->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			for each (auto form in OwnedForms) {
				if (form->Name == inputBox->InputText) {
					form->Activate();
					return;
				}
			}

			frmPrivChat^ chat = gcnew frmPrivChat();
			chat->Owner = this;
			chat->Name = inputBox->InputText;
			chat->SetLoginName(this->szUsername);
			chat->SetUserName(inputBox->InputText);
			chat->SetSocketClient(this->tcpClient);
			chat->Show(this);
		}
	}
	private: System::Void toolStripButton11_Click(System::Object^ sender, System::EventArgs^ e) {
		System::Diagnostics::Process::Start("https://github.com/danielbrendel/CorvusClient");
	}
	private: System::Void privateConversationToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton8_Click(sender, e);
	}
	private: System::Void serverbrowserToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton1_Click(sender, e);
	}
	private: System::Void connectToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton9_Click(sender, e);
	}
	private: System::Void disconnectToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton2_Click(sender, e);
	}
	private: System::Void channelsToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton3_Click(sender, e);
	}
	private: System::Void authenticateToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton4_Click(sender, e);
	}
	private: System::Void kickUserToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton5_Click(sender, e);
	}
	private: System::Void banUserToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton6_Click(sender, e);
	}
	private: System::Void editToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton10_Click(sender, e);
	}
	private: System::Void aboutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton7_Click(sender, e);
	}
	private: System::Void homepageToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->toolStripButton11_Click(sender, e);
	}
	private: System::Void btnEmoticons_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->emoticonPicker->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			this->txtMessage->Text += this->emoticonPicker->Emoticon + " ";
		}
	}
	private: System::Void tmrReconnect_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (this->setTemporaryUsername) {
			this->szUsername = this->szUsername + (gcnew Random(Guid::NewGuid().GetHashCode()))->Next(0, 100000).ToString("D5");
			this->setTemporaryUsername = false;
		}

		this->tmrReconnect->Enabled = false;
		this->ConnectTo(this->szLastServer);
	}
};
}
