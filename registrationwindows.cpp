long registrationwindows(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{

#define username 110
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW, 80, 50, 200, 20, hwnd, (HMENU)110, 0, 0);
	CreateWindowA("static", "User_Name", WS_VISIBLE | WS_CHILDWINDOW, 140, 20, 80, 20, hwnd, 0, 0, 0);

#define password 210
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW, 80, 120, 200, 20, hwnd, (HMENU)210, 0, 0);
	CreateWindowA("static", "Enter_Password", WS_VISIBLE | WS_CHILDWINDOW, 130, 90, 108, 20, hwnd, 0, 0, 0);

#define login 310
	CreateWindowA("button", "Create_Account", WS_VISIBLE | WS_CHILDWINDOW, 130, 150, 108, 30, hwnd, (HMENU)310, 0, 0);



	return 0;
}