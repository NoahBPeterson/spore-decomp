// The first word of the editor state. In a file of its own: FUN_00ef16a0 (_at_00ef0000.cpp) only matches
// when the compiler cannot see this body.
extern char* g_016c7b88;

// @ 0x00efc520
extern "C" int __cdecl FUN_00efc520()
{
    if ((*(void***)&g_016c7b88) != 0)
        return *(int*)(*(void***)&g_016c7b88);
    return 0;
}
