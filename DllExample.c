
#include "pch.h" // não consigo explicar isso, desculpe
#include <windows.h>

DWORD WINAPI MainThread(LPVOID param)
{
    // se quiser usar offsets, pegue o módulo base com:
    // HMODULE hExe = GetModuleHandle(NULL);  
    uintptr_t addr = 0x0; //coloque o endereço da variável que quer alterar
    MessageBoxA(NULL, "DLL injetada com sucesso!", "OK", MB_OK);
    return 0;
}

BOOL APIENTRY DllMain(HMODULE hModule, // Onde a DLL começa na memória 
    DWORD ul_reason_for_call, //Por que a dll foi chamada
    LPVOID lpReserved) // Como foi chamada
{
    if (ul_reason_for_call == DLL_PROCESS_ATTACH)
    {
        CreateThread(NULL, 0, MainThread, NULL, 0, NULL);
    }
    return TRUE;
}
