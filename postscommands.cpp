long postcommands(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	switch (LOWORD(wParam))
	{
	case 20000:           //------------------------- ADD POSTS --------------------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			SendDlgItemMessageA(hwnd, 10000, WM_GETTEXT, sizeof(postHeader), (LPARAM)postHeader);
			SendDlgItemMessageA(hwnd, 11000, WM_GETTEXT, sizeof(postContent), (LPARAM)postContent);
			postHeader1 = strlen(postHeader);
			postContent1 = strlen(postContent);
			if (postHeader1 < 3 || postHeader1 > 29)
			{
				MessageBoxA(0, "In PostHeader Must Use Letters Between 3 and 29", "Error", 0);
				memset(postHeader, 0, sizeof(postHeader));
				memset(postContent, 0, sizeof(postContent));
				break;
			}
			if (postContent1 < 10 || postContent1 > 255)
			{
				MessageBoxA(0, "In PostContent Must Use Letters Between 10 and 255", "Error", 0);
				memset(postHeader, 0, sizeof(postHeader));
				memset(postContent, 0, sizeof(postContent));
				break;
			}
			sprintf_s(insertIntoPosts1, insertIntoPosts2, postHeader, postContent, myIdnum);
			sprintf_s(command, regNum3);
			strcat_s(command, myIDnum);
			strcat_s(command, Dot);
			strcat_s(command, insertIntoPosts1);
			send(s_client, command, strlen(command) + 1, 0);
			memset(command, 0, sizeof(command));
			memset(insertIntoPosts1, 0, sizeof(insertIntoPosts1));
			memset(postHeader, 0, sizeof(postHeader));
			memset(postContent, 0, sizeof(postContent));
			SendDlgItemMessageA(mKhardamkharuser, 1200, LB_RESETCONTENT, 0, 0);
			while (qwe > 1)
			{
				recv(s_client, command, 128, 0);
				qwe = strlen(command);
				SendDlgItemMessageA(mKhardamkharuser, 1200, LB_ADDSTRING, sizeof(command), (LPARAM)command);
				memset(command, 0, sizeof(command));
			}
			qwe = 2;


		}
		break;

	}
	return 0;
}