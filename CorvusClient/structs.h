#pragma once

#pragma pack(push, 1)
struct login_s {
	unsigned char id;
	char szName[250];
	char szClanTag[20];
	char szClient[250];
	char szPassword[250];
};

struct pong_s {
	unsigned char id;
	unsigned char pong;
};

struct chanjoin_s {
	unsigned char id;
	char szName[250];
	char szPassword[250];
};

struct chanusers_s {
	unsigned char id;
	char szName[250];
};

struct chanmsg_s {
	unsigned char id;
	char szChannel[250];
	char szMessage[250];
};

struct auth_s {
	unsigned char id;
	char szPassword[250];
};

struct kickorban_s {
	unsigned char id;
	char szUsername[250];
};

struct whois_s {
	unsigned char id;
	char szUsername[250];
};

struct privmsg_s {
	unsigned char id;
	char szUsername[250];
	char szMessage[250];
};
#pragma pack(pop)