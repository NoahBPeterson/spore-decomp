// SPEngine/_at_00aed3d0.cpp: releases the global service object. Moved from match/slices/s00aecf90.

extern void* g_167acf4;                 // 0x0167acf4  global service object

// @ 0x00aed3d0
void FUN_00aed3d0()
{
    void** p = (void**)g_167acf4;
    if (p != 0)
    {
        void** vtbl = (void**)*p;
        ((void (__thiscall*)(void*, int))vtbl[0x2c / 4])(p, 1);
        g_167acf4 = 0;
    }
}
