LRESULT __stdcall procedurregistration(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{

	switch (message)
	{
	case WM_CREATE:
		registrationwindows(hwnd, message, wParam, lParam);
		break;

	case WM_COMMAND:
		registrationcommands(hwnd, message, wParam, lParam);
		break;

	case WM_SIZE:

		break;

	case WM_DESTROY:
		PostQuitMessage(0);
		break;

	}
	return DefWindowProcA(hwnd, message, wParam, lParam);
}