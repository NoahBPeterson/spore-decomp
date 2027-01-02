// src/game/SPEngine/SPFiledropWin32.cpp -- migrated from slice(s) s006bb1c0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPFiledropWin32.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cString.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void __stdcall ReleaseStgMedium(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) int  __stdcall CoLockObjectExternal(void*, int, int);
extern "C" __declspec(dllimport) int  __stdcall OleUninitialize(void);
extern "C" int   __cdecl memcmp(const void*, const void*, size_t);
extern unsigned char g_guid_014dd504[16];  // 0x014dd504 IID
extern unsigned char g_guid_014dd514[16];  // 0x014dd514 IID
#include <intrin.h>
struct DropSource;
void PostFileListMessage411e1e8d(DropSource *);
void PostNewMessage6bbc90(void *);
struct DropSource;
void PostFileListMessage(DropSource *);
#pragma intrinsic(memcmp)

// ---- items of slice s006bb1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HWND;
struct IUnknownStub { void** vtbl; };
extern "C" __declspec(dllimport) void __stdcall ReleaseStgMedium(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) int  __stdcall RevokeDragDrop(HWND);
extern "C" __declspec(dllimport) int  __stdcall CoLockObjectExternal(void*, int, int);
extern "C" __declspec(dllimport) int  __stdcall OleUninitialize(void);
struct HasStg { char pad[0x1c]; void* mpStg; void Release(); };
struct RefObj { void** vtbl; long mRefCount; };
extern "C" int   __cdecl memcmp(const void*, const void*, size_t);
struct Win32Point { long x, y; };
extern "C" __declspec(dllimport) void* __stdcall SetFocus(void*);
extern "C" __declspec(dllimport) int   __stdcall ScreenToClient(void*, Win32Point*);
extern "C" __declspec(dllimport) long  __stdcall SendMessageA(void*, unsigned, unsigned, long);
extern unsigned char g_guid_014dd504[16];  // 0x014dd504 IID
extern unsigned char g_guid_014dd514[16];  // 0x014dd514 IID
// ---- items of slice s006bb1c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) int  __stdcall RevokeDragDrop(HWND);

// @ 0x006bb7b0
int __cdecl FUN_006bb7b0(const void* a, const void* b)
{
    return memcmp(a, b, 16) == 0;
}

// @ 0x006bb820
void HasStg::Release()
{
    if (mpStg) ReleaseStgMedium(mpStg);
}

// @ 0x006bb830
long __stdcall FUN_006bb830(void* obj, const void* riid, void** ppv)
{
    if (FUN_006bb7b0(riid, g_guid_014dd514) || FUN_006bb7b0(riid, g_guid_014dd504)) {
        ((void(__stdcall*)(void*))((IUnknownStub*)obj)->vtbl[1])(obj);
        *ppv = obj;
        return 0;
    }
    *ppv = 0;
    return (long)0x80004002;
}

// @ 0x006bb890
long __stdcall FUN_006bb890(long* p)
{
    return InterlockedIncrement(p + 1);
}

// @ 0x006bb8b0
long __stdcall FUN_006bb8b0(RefObj* p)
{
    long n = InterlockedDecrement(&p->mRefCount);
    if (n == 0) {
        if (p) ((void(__thiscall*)(RefObj*, int))p->vtbl[7])(p, 1);
        n = 0;
    }
    return n;
}
void PostNewMessage6bbc90(void *);

extern "C" unsigned char g_013cc6a8[];
extern "C" unsigned char g_013cc6ac[];
extern "C" unsigned char g_013cc6b8[];
// @ 0x006bb8e0
long __stdcall FUN_006bb8e0(void* pThis, IUnknownStub* pUnk, unsigned arg2, unsigned x, unsigned y, unsigned* pOut)
{
    int v_l8[2];
    unsigned char t1010 = (unsigned char)((int)(((int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)(char*)pUnk))) + 20)))((unsigned int)pUnk, (unsigned int)(((int)((int)pThis + 16)))))) == 0);
    *(unsigned char*)((char*)pThis + 12) = (unsigned char)t1010;
    if (t1010 != 0) {
        *(int*)(char*)pOut = 1;
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc6b8))((unsigned int)(((int)(*(int*)((char*)pThis + 8)))));
        int t1018 = *(int*)((char*)pThis + 8);
        (v_l8[0]) = (int)x;
        (v_l8[1]) = (int)y;
        ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc6a8))(t1018, (unsigned int)&v_l8);
        int t1027 = (int)(*(int*)g_013cc6ac);
        int t1033 = (unsigned short)(((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(t1027))(t1018, 215, 0, (unsigned int)(((int)(((int)(((int)((unsigned short)((v_l8[1])))) << 16)) | ((int)((unsigned short)((v_l8[0]))))))))));
        ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(t1027))(t1018, 177, t1033, t1033);
        int t1039 = (int)pThis + 36;
        unsigned char t1044 = (unsigned char)((int)(((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)(char*)pUnk))) + 12)))((unsigned int)pUnk, (unsigned int)(((int)((int)pThis + 16))), (unsigned int)t1039))) == 0);
        *(unsigned char*)((char*)pThis + 12) = (unsigned char)t1044;
        if (t1044 != 0) {
            PostNewMessage6bbc90((void *)t1039);
        }
        return (long)(0);
    }
    *(int*)(char*)pOut = 0;
    return (long)(0);
}

// @ 0x006bb9b0
long __stdcall FUN_006bb9b0(void* pThis, unsigned arg1, unsigned x, unsigned y, unsigned* pOut)
{
    char* self = (char*)pThis;
    if (self[0xc] != 0) {
        *pOut = 1;
        Win32Point pt = { (long)x, (long)y };
        void* h = *(void**)(self + 8);
        ScreenToClient(h, &pt);
        unsigned short r = (unsigned short)SendMessageA(h, 0xd7, 0,
            (long)(((unsigned)(unsigned short)pt.y << 16) | (unsigned short)pt.x));
        SendMessageA(h, 0xb1, r, r);
        return 0;
    }
    *pOut = 0;
    return 0;
}

// @ 0x006bba40
int __stdcall FUN_006bba40(void* p)
{
    char* c = (char*)p;
    if (c[0xc]) {
        PostFileListMessage411e1e8d((DropSource *)(c + 0x24));
        ReleaseStgMedium(c + 0x24);
        c[0xc] = 0;
    }
    return 0;
}

// @ 0x006bba70
long __stdcall FUN_006bba70(void* pThis, unsigned arg1, unsigned arg2, unsigned x, unsigned y, unsigned* pOut)
{
    char* self = (char*)pThis;
    void* h = *(void**)(self + 8);
    Win32Point pt; pt.x = (long)x; pt.y = (long)y;
    ScreenToClient(h, &pt);
    unsigned short r = (unsigned short)SendMessageA(h, 0xd7, 0,
        (long)(((unsigned)(unsigned short)pt.y << 16) | (unsigned short)pt.x));
    SendMessageA(h, 0xb1, r, r);
    if (self[0xc] != 0) {
        PostFileListMessage((DropSource *)(self + 0x24));
        self[0xc] = 0;
        *pOut = 2;
        return 0;
    }
    *pOut = 0;
    return 0;
}

// @ 0x006bbb10
int __cdecl UnregisterDropTarget(HWND hwnd, IUnknownStub* p)
{
    RevokeDragDrop(hwnd);
    CoLockObjectExternal(p, 0, 1);
    ((void(__stdcall*)(IUnknownStub*))p->vtbl[2])(p);
    return OleUninitialize();
}

// globals this file uses, with the values the game starts with
unsigned char g_guid_014dd504[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 70 };  // 0x014dd504
unsigned char g_guid_014dd514[16] = { 34, 1, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 70 };  // 0x014dd514
