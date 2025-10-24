long postwindows(HWND hwnd)
{
#define postsheader 10000 
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW, 30, 20, 250, 20, hwnd, (HMENU)10000, 0, 0);

#define posts 11000 
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW | ES_MULTILINE, 10, 60, 310, 150, hwnd, (HMENU)11000, 0, 0);

#define addnewpost 20000 
	CreateWindowA("button", "AddPost", WS_VISIBLE | WS_CHILDWINDOW, 130, 225, 60, 30, hwnd, (HMENU)20000, 0, 0);

#define staticpassword 21 
	//	CreateWindowA("static", "PASSWORD ", WS_VISIBLE | WS_CHILDWINDOW, 200, 30, 90, 18, hwnd, (HMENU)21, 0, 0);

#define loginbutton 30 
//	CreateWindowA("button", "LOGIN", WS_VISIBLE | WS_CHILDWINDOW, 110, 80, 110, 20, hwnd, (HMENU)30, 0, 0);

#define createaccount 40 
//	CreateWindowA("button", "DON'T HAVE ACCOUNT ", WS_VISIBLE | WS_CHILDWINDOW, 85, 110, 155, 20, hwnd, (HMENU)40, 0, 0);

	return 0;
}