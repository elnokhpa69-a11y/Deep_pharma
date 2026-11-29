#include <windows.h>

LRESULT CALLBACK WindowProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg)
    {
    case WM_CREATE:
        CreateWindowW(L"STATIC", L"Deep Pharma 2",
            WS_VISIBLE | WS_CHILD,
            30, 25, 400, 40, hwnd, NULL, NULL, NULL);

        CreateWindowW(L"BUTTON", L"إدارة الأدوية",
            WS_VISIBLE | WS_CHILD,
            30, 90, 150, 40, hwnd, NULL, NULL, NULL);

        CreateWindowW(L"BUTTON", L"المبيعات",
            WS_VISIBLE | WS_CHILD,
            200, 90, 150, 40, hwnd, NULL, NULL, NULL);

        CreateWindowW(L"BUTTON", L"المشتريات",
            WS_VISIBLE | WS_CHILD,
            30, 150, 150, 40, hwnd, NULL, NULL, NULL);

        CreateWindowW(L"BUTTON", L"التقارير",
            WS_VISIBLE | WS_CHILD,
            200, 150, 150, 40, hwnd, NULL, NULL, NULL);
        return 0;

    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

int WINAPI WinMain(HINSTANCE hInst, HINSTANCE, LPSTR, int nCmdShow)
{
    const wchar_t CLASS_NAME[] = L"DeepPharmaWindow";

    WNDCLASSW wc = {};
    wc.lpfnWndProc = WindowProc;
    wc.hInstance = hInst;
    wc.lpszClassName = CLASS_NAME;
    wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
    RegisterClassW(&wc);

    HWND hwnd = CreateWindowW(
        CLASS_NAME, L"Deep Pharma 2",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT, 500, 300,
        NULL, NULL, hInst, NULL);

    if (!hwnd) return 0;

    ShowWindow(hwnd, nCmdShow);

    MSG msg = {};
    while (GetMessageW(&msg, NULL, 0, 0))
    {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    return 0;
}
