LRESULT __stdcall proceduruser(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{

	switch (message)
	{
	case WM_CREATE:
		windowsuser(hwnd);
		break;

	case WM_COMMAND:
		usercommands(hwnd, message, wParam, lParam);
		break;

	case WM_SIZE:

		break;

	case WM_DESTROY:
		send(s_client, closecommand, 3, 0);
		PostQuitMessage(0);
		break;

	}
	return DefWindowProcA(hwnd, message, wParam, lParam);
}