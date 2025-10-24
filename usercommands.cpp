long usercommands(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{
	switch (LOWORD(wParam))
	{
	case 2000:                   //------- CREATE POSTS WINDOW --------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			WNDCLASS postswc = { 0 };
			postswc.hbrBackground = CreateSolidBrush(RGB(180, 100, 100));
			postswc.lpfnWndProc = procpost;
			postswc.lpszClassName = L"Posts";
			if (!RegisterClass(&postswc))
			{
				DestroyWindow(post);
			}
			post = CreateWindowA("Posts", " ", WS_VISIBLE | WS_OVERLAPPEDWINDOW, 550, 150, 350, 320, 0, 0, 0, 0);
			while (GetMessage(&msg, 0, 0, 0))
			{
				TranslateMessage(&msg);
				DispatchMessageW(&msg);
			}
			break;
		}
		break;

	case 2100:                   //------------ LIKE POST -------------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			if (likelistbox == -1)
			{
				MessageBoxA(0, "Post for Like Must Select From Top Posts", "Error", 0);
				goto A;
			}
			postid = SendDlgItemMessageA(hwnd, 1000, LB_GETCARETINDEX, 0, 0);       //VIGEB POSTIS IDS
			SendDlgItemMessageA(hwnd, 1000, LB_GETTEXT, postid, (LPARAM)postlikestr);   //--------
			postid = strlen(postlikestr);
			if (postid == 0)
				goto A;
			postid = fun(postlikestr);
			_itoa_s(postid, postidstr, 10);
			memset(postlikestr, 0, sizeof(postlikestr));
			sprintf_s(command1, regNum7);
			sprintf_s(postlikestr, selectFromLikedPost, myIdnum, postid);	
			strcat_s(command1, myIDnum);
			strcat_s(command1, Dot);
			strcat_s(command1, postidstr);
			strcat_s(command1, Dot);
			strcat_s(command1, postlikestr);			
			send(s_client, command1, strlen(command1) + 1, 0);
			memset(postlikestr, 0, sizeof(postlikestr));
			memset(command1, 0, sizeof(command1));
			recv(s_client, command1, 256, 0);
			postid = strlen(command1);
			if (postid == 0)
				MessageBoxA(0, "Post Alredy Liked", "error", 0);
			else
			{
				SendDlgItemMessageA(hwnd, 1100, LB_ADDSTRING, sizeof(command1), (LPARAM)command1);
			}
			memset(command1, 0, sizeof(command1));
		A:
			memset(postlikestr, 0, sizeof(postlikestr));
			memset(postidstr, 0, sizeof(postidstr));
			break;
		}
		break;
		
	case 2200:                 //--------------- UNLIKE POST --------------------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			if (unlikelistbox == -1)
			{
				MessageBoxA(0, "Post for Unlike Must Select From Liked Posts", "Error", 0);
				goto G;
			}
			lbindex = SendDlgItemMessageA(hwnd, 1100, LB_GETCARETINDEX, 0, 0);
			SendDlgItemMessageA(hwnd, 1100, LB_GETTEXT, lbindex, (LPARAM)postlikestr);
			postid = strlen(postlikestr);
			if (postid == 0)
				goto G;
			postid = fun(postlikestr);
			_itoa_s(postid, postidstr, 10);
			sprintf_s(command1, regNum11);
			strcat_s(command1, myIDnum);
			strcat_s(command1, Dot);
			strcat_s(command1, postidstr);
			msgbox = MessageBoxA(0, "You Want Unlike This Post?", "UNLIKE", 3);
			switch (msgbox)
			{
			case 6:
				send(s_client, command1, strlen(command1) + 1, 0);
				SendDlgItemMessageA(hwnd, 1100, LB_DELETESTRING, lbindex, 0);
				sprintf_s(command1, selectfromlikedpost, myIdnum);
				sprintf_s(command, regNum6);
				strcat_s(command, command1);
		/*		send(s_client, command, strlen(command) + 1, 0);
				while (qwe > 1)
				{
					recv(s_client, command, 128, 0);
					qwe = strlen(command);
					SendDlgItemMessageA(hwnd, 1100, LB_ADDSTRING, sizeof(command), (LPARAM)command);
					memset(command, 0, sizeof(command));
				}
		*/
				memset(command1, 0, sizeof(command1));
				qwe = 2;	
				break;
			case 7:
				goto G;
				break;
			case 2:
				goto G;
				break;
			}
		G:
			memset(command1, 0, sizeof(command1));
			memset(postlikestr, 0, sizeof(postlikestr));
			memset(postidstr, 0, sizeof(postidstr));
			break;
		}
		break;
		
	case 1000:                   //---------- POSTS CONTENT ----------- top posts
		switch (HIWORD(wParam))
		{
		case LBN_SELCHANGE:
			SendDlgItemMessageA(hwnd, 2500, BM_SETCHECK, BST_UNCHECKED, 0);
		//	SendDlgItemMessageA(hwnd, 2500, BM_SETSTATE, (WPARAM)likebi, 0);
			editlistbox = -1;
			unlikelistbox = -1;
			likelistbox = 1;
			SendDlgItemMessageA(hwnd, 1100, LB_SETCURSEL, -1, 0);
			SendDlgItemMessageA(hwnd, 1200, LB_SETCURSEL, -1, 0);
			indexlb = SendDlgItemMessageA(mKhardamkharuser, 1000, LB_GETCARETINDEX, 0, 0);
			SendDlgItemMessageA(mKhardamkharuser, 1000, LB_GETTEXT, indexlb, (LPARAM)command1);
			indexlb = strlen(command1);
			if (indexlb < 10)
				goto D;
			indexlb = fun(command1);
			memset(command1, 0, sizeof(command1));
			sprintf_s(command1, postContentShow, indexlb);
			sprintf_s(command, regNum8);
			strcat_s(command, command1);
			send(s_client, command, strlen(command) + 1, 0);
			memset(command, 0, sizeof(command));
			recv(s_client, command, 520, 0);
			SendDlgItemMessageA(mKhardamkharuser, 1400, WM_SETTEXT, sizeof(command), (LPARAM)command);
			D:
			memset(command, 0, sizeof(command));
			indexlb = 0;
			break;
		}
		break;

	case 1100:                   //---------- POSTS CONTENT ----------- liked posts
		switch (HIWORD(wParam))
		{
		case LBN_SELCHANGE: 
			editlistbox = -1;
			unlikelistbox = 1;
			likelistbox = -1;
			SendDlgItemMessageA(hwnd, 1000, LB_SETCURSEL, -1, 0);
			SendDlgItemMessageA(hwnd, 1200, LB_SETCURSEL, -1, 0);
			indexlb = SendDlgItemMessageA(hwnd, 1100, LB_GETCARETINDEX, 0, 0);

			SendDlgItemMessageA(hwnd, 2500, BM_SETCHECK, BST_CHECKED, 0);

			SendDlgItemMessageA(hwnd, 1100, LB_GETTEXT, indexlb, (LPARAM)command1);
			indexlb = strlen(command1);
			if (indexlb < 10)
				goto B;
			indexlb = fun(command1);
			memset(command1, 0, sizeof(command1));
			sprintf_s(command1, postContentShow, indexlb);
			sprintf_s(command, regNum8);
			strcat_s(command, command1);
			send(s_client, command, strlen(command) + 1, 0);
			memset(command, 0, sizeof(command));
			recv(s_client, command, 520, 0);
			SendDlgItemMessageA(hwnd, 1400, WM_SETTEXT, sizeof(command), (LPARAM)command);
			B:
			memset(command, 0, sizeof(command));
			indexlb = 0;
			break;		
		}
		break;

	case 1200:                   //---------- POSTS CONTENT ----------- my posts
		switch (HIWORD(wParam))
		{
		case LBN_SELCHANGE:
			editlistbox = 1;
			unlikelistbox = -1;
			likelistbox = -1;
			SendDlgItemMessageA(hwnd, 1000, LB_SETCURSEL, -1, 0);
			SendDlgItemMessageA(hwnd, 1100, LB_SETCURSEL, -1, 0);
			indexlb = SendDlgItemMessageA(hwnd, 1200, LB_GETCARETINDEX, 0, 0);
			SendDlgItemMessageA(hwnd, 1200, LB_GETTEXT, indexlb, (LPARAM)command1);
			indexlb = strlen(command1);
			if (indexlb < 10)
				goto C;
			indexlb = fun(command1);
			memset(command1, 0, sizeof(command1));
			sprintf_s(command1, postContentShow, indexlb);
			sprintf_s(command, regNum8);
			strcat_s(command, command1);
			send(s_client, command, strlen(command) + 1, 0);
			memset(command, 0, sizeof(command));
			recv(s_client, command, 520, 0);
			SendDlgItemMessageA(hwnd, 1400, WM_SETTEXT, sizeof(command), (LPARAM)command);
			C:
			memset(command, 0, sizeof(command));
			indexlb = 0;
			break;
		}
		break;

	case 2300:                   //--------- REFRESH TOP POSTS ---------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			char regNum9[20] = "9]";
			SendDlgItemMessageA(hwnd, 1000, LB_RESETCONTENT, 0, 0);
			_itoa_s(topPosts, topPoststr, 10);
			strcat_s(regNum9, topPoststr);
			send(s_client, regNum9, strlen(regNum9) + 1, 0);
			memset(topPoststr, 0, sizeof(topPoststr));
			topPosts = topPosts + 5;
			while (refwhile1 > 1)
			{
				recv(s_client, command1, 256, 0);
				refwhile1 = strlen(command1);
				SendDlgItemMessageA(hwnd, 1000, LB_ADDSTRING, sizeof(command1), (LPARAM)command1);
			}
			memset(command1, 0, sizeof(command1));
			refwhile1 = 2;
			break;
		}
		break;

	case 2400:					 //------------ EDIT POST -------------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			if (editlistbox == -1)
			{
				MessageBoxA(0, "Post for Edit Must Select From My Posts", "Error", 0);
				goto E;
			}
			msgbox = MessageBoxA(0, "You Want Edit This Post?", "Edit", 3);
			switch (msgbox)
			{
			case 2:
				goto E;
				break;

			case 6:
				goto E2;
				break;

			case 7:
				goto E;
				break;
			}
			E2:
			SendDlgItemMessageA(hwnd, 1000, LB_SETCURSEL, (lbCount - 1), 0);
			SendDlgItemMessageA(hwnd, 1100, LB_SETCURSEL, (lbCount - 1), 0);
			indexlb = SendDlgItemMessageA(hwnd, 1200, LB_GETCARETINDEX, 0, 0);
			SendDlgItemMessageA(hwnd, 1200, LB_GETTEXT, indexlb, (LPARAM)command1);
			SendDlgItemMessageA(hwnd, 1400, WM_GETTEXT, sizeof(editPostContent1), (LPARAM)editPostContent1);
			indexlb = strlen(command1);
			if (indexlb < 1)
				goto E;
			indexlb = strlen(editPostContent1);
			if (indexlb > 511)
			{
				MessageBoxA(0, "You can't use letters more then 512", "Error", 0);
				goto E;
			}
			indexlb = fun(command1);
			_itoa_s(indexlb, editPostId, 10);
			sprintf_s(editPostContent2, updatePost, editPostContent1, indexlb);
			sprintf_s(command, regNum10);
			strcat_s(command, myIDnum);
			strcat_s(command, Dot);
			strcat_s(command, editPostId);
			strcat_s(command, Dot);
			strcat_s(command, editPostContent2);
			send(s_client, command, strlen(command) + 1, 0);
			recv(s_client, CheK, 10, 0);
			indexlb = strlen(CheK);
			if (indexlb > 0)
				MessageBoxA(0, "Post Edited Sacces", "Done", 0);
			else
				MessageBoxA(0, "You Can't Edit This Post", "Error", 0);
			indexlb = 0;
		E:
			memset(command, 0, sizeof(command));
			memset(command1, 0, sizeof(command1));
			memset(editPostContent1, 0, sizeof(editPostContent1));
			memset(editPostContent2, 0, sizeof(editPostContent2));
			break;
		}
		break;

	case 2500:
		switch (HIWORD(wParam))
		{
		case BN_PUSHED:


			MessageBoxA(0, "asdda", "asdasd", 0);

			break;

		}

		break;

	}
	return 0;
}