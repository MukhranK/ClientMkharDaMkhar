long registrationcommands(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{
	switch (LOWORD(wParam))
	{
	case 310:    //------------------------ REGISTRACIA -------------------------
		switch (HIWORD(wParam))
		{
		case BN_CLICKED:
			SendDlgItemMessageA(hwnd, 110, WM_GETTEXT, sizeof(userName), (LPARAM)userName);
			SendDlgItemMessageA(hwnd, 210, WM_GETTEXT, sizeof(userPass), (LPARAM)userPass);

			regcounter = strlen(userName);
			if (regcounter < 6 || regcounter > 16)
			{
				MessageBoxA(0, "Username Must Be Between 6 and 16 Letters", "Error", 0);
				memset(userName, 0, sizeof(userName));
				memset(userPass, 0, sizeof(userPass));
				break;
			}
			regcounter = strlen(userPass);
			if (regcounter < 8 || regcounter > 32)
			{
				MessageBoxA(0, "Password Must Be Between 8 and 32 Letters", "Error", 0);
				memset(userName, 0, sizeof(userName));
				memset(userPass, 0, sizeof(userPass));
				break;
			}

			sprintf_s(command1, namePassword1, userName, userPass);
			sprintf_s(command, regNum1);
			strcat_s(command, userName);
			strcat_s(command, Dot);
			strcat_s(command, command1);
			send(s_client, command, strlen(command) + 1, 0);

			recv(s_client, command1, 33, 0);
			int lencom = strlen(command1);
			if(lencom == 17)
			MessageBoxA(0, command1, "error", 0);
			else
			{
				MessageBoxA(0, command1, "New User", 0);
				DestroyWindow(registrationn);
			}
			memset(command, 0, sizeof(command));
			memset(command1, 0, sizeof(command1));
		
			memset(userName, 0, sizeof(userName));
			memset(userPass, 0, sizeof(userPass));
		break;
		}
		
		




	}
	return 0;
}