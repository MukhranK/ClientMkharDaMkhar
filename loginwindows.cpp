long loginwindows(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{

#define usernameLog 100
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW, 80, 50, 200, 20, hwnd, (HMENU)100, 0, 0);
	CreateWindowA("static", "User_Name", WS_VISIBLE | WS_CHILDWINDOW, 140, 20, 80, 20, hwnd, 0, 0, 0);
	SendDlgItemMessageA(hwnd, 100, WM_SETTEXT, sizeof("dato"), (LPARAM)"dato");

#define passwordLog 200
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW, 80, 120, 200, 20, hwnd, (HMENU)200, 0, 0);
	CreateWindowA("static", "Enter_Password", WS_VISIBLE | WS_CHILDWINDOW, 130, 90, 108, 20, hwnd, 0, 0, 0);
	SendDlgItemMessageA(hwnd, 200, WM_SETTEXT, sizeof("khukhuni"), (LPARAM)"khukhuni");
	
#define loginLog 300
	CreateWindowA("button", "Login", WS_VISIBLE | WS_CHILDWINDOW, 160, 150, 50, 30, hwnd, (HMENU)300, 0, 0);

#define newaccountLog 400
	CreateWindowA("button", "Don't_Have_Account", WS_VISIBLE | WS_CHILDWINDOW, 110, 180, 150, 30, hwnd, (HMENU)400, 0, 0);

	return 0;
}