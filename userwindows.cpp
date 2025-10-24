long windowsuser(HWND hwnd)
{
#define postheader 1000              //------- TOP POSTEBIS GAMOTANA --------
	CreateWindowA("listbox", "", WS_VISIBLE | WS_CHILDWINDOW | LBS_HASSTRINGS | LBS_NOTIFY | LBS_DISABLENOSCROLL | WS_VSCROLL, 10, 50, 200, 100, hwnd, (HMENU)1000, 0, 0);
	CreateWindowA("static", "    Top_Posts", WS_VISIBLE | WS_CHILDWINDOW, 60, 30, 100, 15, hwnd, 0, 0, 0);
	sprintf_s(command1, regNum5);
	strcat_s(command1, selectFromLikes);
	send(s_client, command1, strlen(command1) + 1, 0);
	while (qwe > 1)
	{
		recv(s_client, command1, 256, 0);
		qwe = strlen(command1);
		if (qwe == 0)
			goto R1;
		SendDlgItemMessageA(hwnd, 1000, LB_ADDSTRING, sizeof(command1), (LPARAM)command1);
		memset(command1, 0, sizeof(command1));
	}
	R1:
	memset(command1, 0, sizeof(command1));
	memset(selectMyPosts1, 0, sizeof(selectMyPosts1));
	qwe = 2;

#define selectedpost 1100                 //-- MOWONEBULI POSTEBIS GAMOTANNA---
	CreateWindowA("listbox", "", WS_VISIBLE | WS_CHILDWINDOW | LBS_HASSTRINGS | LBS_NOTIFY, 240, 50, 200, 300, hwnd, (HMENU)1100, 0, 0);
	CreateWindowA("static", "  Liked_Posts", WS_VISIBLE | WS_CHILDWINDOW, 290, 30, 100, 15, hwnd, 0, 0, 0);
	sprintf_s(command1, selectfromlikedpost, myIdnum);
	sprintf_s(command, regNum6);
	strcat_s(command, command1);
	send(s_client, command, strlen(command) + 1, 0);

	while (qwe > 1)
	{
		recv(s_client, command, 128, 0);
		qwe = strlen(command);
		if (qwe == 0)
			goto R2;
		SendDlgItemMessageA(hwnd, 1100, LB_ADDSTRING, sizeof(command), (LPARAM)command);
		memset(command, 0, sizeof(command));
	}
	R2:
	memset(command, 0, sizeof(command));
	memset(command1, 0, sizeof(command1));
	qwe = 2;
//	Sleep(1);
#define mypost 1200             //----LISTBOXSHI CHEMI POSTEBIS GAMOTANA----
	CreateWindowA("listbox", "", WS_VISIBLE | WS_CHILDWINDOW | LBS_HASSTRINGS | LBS_NOTIFY, 470, 50, 200, 300, hwnd, (HMENU)1200, 0, 0);
	CreateWindowA("static", "    My_Posts", WS_VISIBLE | WS_CHILDWINDOW, 520, 30, 100, 15, hwnd, 0, 0, 0);
	sprintf_s(selectMyPosts1, selectMyPosts2, myIDnum);
	sprintf_s(myPost, regNum4);
	strcat_s(myPost, selectMyPosts1);
	send(s_client, myPost, strlen(myPost) + 1, 0);
	while(qwe > 1)
	{
		recv(s_client, myPost, 256, 0);
		qwe = strlen(myPost);
		if (qwe == 0)
			goto R3;
		SendDlgItemMessageA(hwnd, 1200, LB_ADDSTRING, sizeof(myPost), (LPARAM)myPost);	
		memset(myPost, 0, sizeof(myPost));
	}
	R3:
	memset(myPost, 0, sizeof(myPost));
	memset(selectMyPosts1, 0, sizeof(selectMyPosts1));
	qwe = 2;
#define postss 1400 
	CreateWindowA("edit", "", WS_VISIBLE | WS_CHILDWINDOW | ES_MULTILINE, 10, 380, 290, 180, hwnd, (HMENU)1400, 0, 0);

#define addnewpostt 2000 
	CreateWindowA("button", "AddPost", WS_VISIBLE | WS_CHILDWINDOW, 70, 600, 70, 50, hwnd, (HMENU)2000, 0, 0);

#define likepost 2100 
	CreateWindowA("button", "Like", WS_VISIBLE | WS_CHILDWINDOW, 170, 600, 70, 50, hwnd, (HMENU)2100, 0, 0);

#define likepost 2200 
	CreateWindowA("button", "Unlike", WS_VISIBLE | WS_CHILDWINDOW, 270, 600, 70, 50, hwnd, (HMENU)2200, 0, 0);



#define toppostt 2300 
	CreateWindowA("button", "TopPosts", WS_VISIBLE | WS_CHILDWINDOW, 370, 600, 70, 50, hwnd, (HMENU)2300, 0, 0);

#define deletepostt 2400 
	CreateWindowA("button", "EditPost", WS_VISIBLE | WS_CHILDWINDOW, 470, 600, 80, 50, hwnd, (HMENU)2400, 0, 0);

#define deletepostt 2500 
	CreateWindowA("button", "LIKED", WS_VISIBLE | WS_CHILDWINDOW | BS_RADIOBUTTON, 570, 600, 80, 50, hwnd, (HMENU)2500, 0, 0);





	return 0;
}