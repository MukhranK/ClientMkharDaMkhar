long logincommands(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{
	switch (LOWORD(wParam))
	{
	case 400:
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			WNDCLASS registration = {0};
			registration.hbrBackground = CreateSolidBrush(RGB(100, 100, 120));
			registration.lpfnWndProc = procedurregistration;
			registration.lpszClassName = L"registr";
			if (!RegisterClass(&registration))
			{
				DestroyWindow(registrationn);
				erRor = GetLastError();
			}
			registrationn = CreateWindowA("registr", " ", WS_VISIBLE | WS_OVERLAPPEDWINDOW, 500, 150, 400, 300, 0, 0, 0, 0);
				CloseWindow(loginn);
				while (GetMessage(&msg, 0, 0, 0))
				{
					TranslateMessage(&msg);
					DispatchMessage(&msg);
				}
		}
		break;
	case 300:   //---------------------------- Login ------------------------------------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			SendDlgItemMessageA(hwnd, 100, WM_GETTEXT, sizeof(userName), (LPARAM)userName);
			SendDlgItemMessageA(hwnd, 200, WM_GETTEXT, sizeof(userPass), (LPARAM)userPass);
			sprintf_s(command1, selectfromusername1, userName);
			sprintf_s(command, regNum2);
			strcat_s(command, command1);
			memset(command1, 0, sizeof(command1));
			send(s_client, command, strlen(command) + 1, 0);
			recv(s_client, command1, 33, 0);
			recv(s_client, myIDnum, 15, 0);
			myIdnum = atoi(myIDnum);
			sizepass1 = strlen(command1);
			sizepass2 = strlen(userPass);
			if (sizepass1 == sizepass2)
			{
				if (strstr(command1, userPass))
				{
					WNDCLASS mkhuser = { 0 };
					mkhuser.hbrBackground = CreateSolidBrush(RGB(150, 200, 220));
					mkhuser.lpfnWndProc =  proceduruser;
					mkhuser.lpszClassName = L"useri";
					if (!RegisterClass(&mkhuser))
					{
						erRor = GetLastError();
					}
					mKhardamkharuser = CreateWindowA("useri", " ", WS_VISIBLE | WS_OVERLAPPEDWINDOW, 300, 100, 750, 700, 0, 0, 0, 0);
					DestroyWindow(loginn);
					while (GetMessage(&msg, 0, 0, 0))
					{
						TranslateMessage(&msg);
						DispatchMessage(&msg);
					}
					goto A;
				}	
				else
				{
					MessageBoxA(0, "Wrong Password", "error", 0);
					goto A;
				}
			}
			if (sizepass1 == 0)
			{
				MessageBoxA(0, "User Don't Exist", "error", 0);
				goto A;
			}
			else
			{
				MessageBoxA(0, "Wrong Password", "error", 0);
				goto A;
			}	
		A:
			memset(command, 0, sizeof(command));
			memset(command1, 0, sizeof(command1));
			memset(userName, 0, sizeof(userName));
			memset(userPass, 0, sizeof(userPass));
		}
		break;
	}
	return 0;
}