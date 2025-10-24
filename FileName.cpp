#include <iostream>
#include <stdio.h>
#include <winsock2.h>
#include <ws2tcpip.h>
#include <sys/types.h>
#include <mysql.h>
#include <thread>
#include "myfunc.cpp"

#include "mysqlcommands.cpp"

#include "postswindows.cpp"
#include "postscommands.cpp"
#include "postsproc.cpp"

#include "userwindows.cpp"
#include "usercommands.cpp"
#include "userproc.cpp"

#include "registrationwindows.cpp"
#include "registrationcommands.cpp"
#include "registrationproc.cpp"

#include "loginwindows.cpp"
#include "logincommands.cpp"
#include "loginproc.cpp"

#pragma warning(disable : 4996)
//#pragma warning(suppress : 4996)
#pragma comment(lib,"ws2_32.lib")
using namespace std;

int __stdcall wWinMain(HINSTANCE hice, HINSTANCE hince, PWSTR pwtr, int it)
{
	WNDCLASS wc = { 0 };
	wc.hbrBackground = CreateSolidBrush(RGB(100, 100, 120));
	wc.lpfnWndProc = proceduralogin;
	wc.lpszClassName = L"Ilia";

	if (!RegisterClass(&wc))
	{
		erRor = GetLastError();
	}

	loginn = CreateWindowA("Ilia", "", WS_VISIBLE | WS_OVERLAPPEDWINDOW | WS_GROUP | WS_TABSTOP, 500, 50, 400, 300, 0, 0, 0, 0);

	WSADATA WSAData;
	WSAStartup(MAKEWORD(2,2), &WSAData);
	s_client = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
	if (s_client == -1)
	{
		cout << "socket creation failed" << endl;
		WSACleanup();
		return 0;
	}
	struct sockaddr_in client_addr;
	memset(&client_addr, 0, sizeof(client_addr));
	client_addr.sin_family = AF_INET;
	client_addr.sin_addr.s_addr = inet_addr("46.49.40.189");      //46.49.40.189    192.168.0.29
	client_addr.sin_port = htons(29294);
	if (connect(s_client, (struct sockaddr*)&client_addr, sizeof(client_addr))  == -1)
    {
		cout << "connect failed" << endl;
		closesocket(s_client);
		WSACleanup();
		return 0;
	}
	
	while (GetMessage(&msg, 0, 0, 0))
	{	
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}

	closesocket(s_client);
	WSACleanup();
	return 0;
}



//------------------------------------------------------------------------------
/*
int main()
{
	WSADATA WSAData;
	WSAStartup(MAKEWORD(2, 0), &WSAData);
	s_client = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
	if (s_client == -1)
	{
		cout << "socket creation failed" << endl;
		WSACleanup();
		return 0;
	}

	struct sockaddr_in client_addr;
	memset(&client_addr, 0, sizeof(client_addr));
	client_addr.sin_family = AF_INET;
	client_addr.sin_addr.s_addr = inet_addr("192.168.0.29");     // 127.0.0.1  5555   192.168.0.29
	client_addr.sin_port = htons(29294);
	if (connect(s_client, (struct sockaddr*)&client_addr, sizeof(client_addr)) == -1)
	{
		cout << "connect failed" << endl;
		closesocket(s_client);
		WSACleanup();
		return 0;
	}
	//	threads[1]=CreateThread(0, 0, (PTHREAD_START_ROUTINE)migeba, 0, 0, 0);
	threads[2] = CreateThread(0, 0, (PTHREAD_START_ROUTINE)gagzavna, 0, 0, 0);
	while (true)
	{
		recv(s_client, command, 32, 0);
		cout << command << "\n";
	}

	closesocket(s_client);
	WSACleanup();
	return 0;
}
*/