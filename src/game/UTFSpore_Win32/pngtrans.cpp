// src/game/UTFSpore_Win32/pngtrans.cpp -- migrated from slice(s) s00876eb0, s00876f70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngtrans.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// ---- items of slice s00876eb0 begin
// @ 0x00876eb0
extern "C" int __cdecl FUN_00876eb0(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1000) + 291) != (unsigned char)0) {
            *(int*)((char*)(t1000) + 112) |= (int)2;
            t1001 = (int)((int)7);
            return (int)(t1001);
        }
    }
    t1002 = (int)((int)1);
    return (int)(t1002);
}
// ---- items of slice s00876eb0 end

// ---- items of slice s00876f70 begin
// @ 0x00876f70
extern "C" void __cdecl FUN_00876f70(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    t1000 = (int)((int)(a4));
    if ((unsigned char)*(unsigned char*)((char*)(t1000) + 9) == (unsigned char)16) {
        t1001 = (int)(*(unsigned char*)((char*)(t1000) + 10));
        t1003 = (int)((int)(a8));
        t1002 = (int)(t1001 * (int)*(int*)((char*)(t1000)));
        if ((unsigned int)(t1002) > (unsigned int)0) {
            t1005 = (int)(t1002);
            do {
                *(unsigned char*)&(t1002) = (unsigned char)(*(unsigned char*)((char*)(t1003)));
                *(unsigned char*)&(t1000) = (unsigned char)(*(unsigned char*)((char*)(t1003) + 1));
                *(unsigned char*)((char*)(t1003)) = (unsigned char)((unsigned char)(t1000));
                *(unsigned char*)((char*)(t1003) + 1) = (unsigned char)((unsigned char)(t1002));
                t1003 = (int)(t1003 + (int)2);
                t1005 = (int)(t1005 - (int)1);
            } while (t1005 != (int)0);
        }
    }
    return;
}
// ---- items of slice s00876f70 end
