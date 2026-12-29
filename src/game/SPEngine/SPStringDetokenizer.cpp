// src/game/SPEngine/SPStringDetokenizer.cpp -- migrated from slice(s) s006b5770 by tools/migrate/rewrite.py
// Object file: SPEngine/SPStringDetokenizer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cEditorsTokenTranslator.h"
#include "SP/cString.h"
#include "EA/Allocator/GlobalOperators.h"
void __cdecl operator delete[](void* p) throw();
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void reserve(unsigned int);  // 0x0042e610
};
struct WString_s0042_f160 {  // defined in SPGonzago/SPCinematicManager.cpp
    void SetCapacity(unsigned int);  // 0x0042f360
};
struct FillVec {  // defined in SPEditors/SPUISporeGuide.cpp
    unsigned int* FillInsert(unsigned int, unsigned int);  // 0x00674230
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
extern "C" unsigned __cdecl wcslen(const wchar_t* s);
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned n);                          // 0x011e0744
#pragma intrinsic(wcscmp, wcslen)

// ---- items of slice s006b5770 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short wchar16;
extern "C" __declspec(dllimport) wchar16* __cdecl wcschr(const wchar16* s, wchar16 c);
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
extern "C" unsigned __cdecl wcslen(const wchar_t* s);
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
inline void __cdecl operator delete(void*, void*) throw() {}
extern wchar_t gEmptyString16[];
struct wstring { void push_back(wchar_t); };  // defined in SPBake/SPEditorValidity.cpp
struct UrlString_s0059_9bb0 { void AppendString(const wchar_t* s); };  // 0x00599bb0
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(const unsigned short*, const unsigned short*);  // 0x00429580
};
struct WideStr { void DeallocateSelf(); };  // 0x00933960
namespace eastl {
class allocator_s005e_8470;
template <typename T, typename A> struct basic_string_s005e_8470 { void AllocateSelf(); };  // 0x005e93a0
}
namespace eastl {
struct string16_s006b_5770 {
    wchar16* mpBegin;      // +0
    wchar16* mpEnd;        // +4
    wchar16* mpCapacity;   // +8
    int      mAllocator;   // +0xc

    void assign(const wchar16* first, const wchar16* last) {     // 0x00423650
        ((basic_string<wchar_t, allocator>*)this)->assign((const wchar_t*)first, (const wchar_t*)last);
    }
    void append(const wchar16* first, const wchar16* last) {     // 0x00429580
        ((::WStr_s0042_92a0*)this)->Append(first, last);
    }
    void append(const wchar16* s);                              // 0x005c3d90
    void push_back(wchar16 c) { ((::wstring*)this)->push_back(c); }    // 0x004f6510
    string16_s006b_5770& operator=(const string16_s006b_5770& o) {                     // 0x0057cb60
        ((basic_string<wchar_t, allocator>*)this)->assign(*(const basic_string<wchar_t, allocator>*)&o);
        return *this;
    }
    string16_s006b_5770& operator+=(const wchar16* s) {                     // 0x00599bb0
        ((::UrlString_s0059_9bb0*)this)->AppendString((const wchar_t*)s);
        return *this;
    }

    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace eastl {
struct LocalString16 : string16_s006b_5770 {
    LocalString16() {
        mpBegin = ((wchar16*)gEmptyString16);
        mpEnd = ((wchar16*)gEmptyString16);
        mpCapacity = ((wchar16*)gEmptyString16) + 1;
    }
    ~LocalString16();
    LocalString16& operator=(const string16_s006b_5770& o) {
        if (&o != this)
            assign(o.mpBegin, o.mpEnd);
        return *this;
    }
};
}
namespace eastl {
struct HeapString16 : string16_s006b_5770 {
    HeapString16() {
        mpBegin = ((wchar16*)gEmptyString16);
        mpEnd = ((wchar16*)gEmptyString16);
        mpCapacity = ((wchar16*)gEmptyString16) + 1;
    }
    static void* operator new(unsigned size, const char* pName, int flags, int debugFlags, const char* pFile, int line) {   // 0x00f473a0
        return ::operator new[](size, pName, flags, (unsigned)debugFlags, pFile, line);
    }
};
}
namespace eastl {
__forceinline void operator_delete_array(void* p) throw() { ::operator delete[](p); }   // 0x00f47380
}
namespace eastl {
inline LocalString16::~LocalString16()
{
    if ((int)(((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
        operator_delete_array(mpBegin);
}
}
namespace eastl {
struct FixedString16_32 {
    wchar16* mpBegin;      // +0
    wchar16* mpEnd;        // +4
    wchar16* mpCapacity;   // +8
    int      mAllocator;   // +0xc
    wchar16* mpPool;       // +0x10
    wchar16  mBuf[32];     // +0x14

    FixedString16_32() {
        mpPool = mBuf;
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCapacity = mBuf + 32;
        mBuf[0] = 0;
    }
    ~FixedString16_32() {
        if ((int)(((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin && mpBegin != mpPool)
            operator_delete_array(mpBegin);
    }
    void assign(const wchar16* first, const wchar16* last);     // 0x00678ee0
};
}
namespace App {
struct ITokenTranslator;
}
namespace App {
struct intrusive_ptr {
    ITokenTranslator* ptr;   // +0

    intrusive_ptr(ITokenTranslator* p);
    intrusive_ptr(ITokenTranslator* p, int) : ptr(p) {}   // adopts an existing reference
    intrusive_ptr(const intrusive_ptr& o);
    ~intrusive_ptr();
    intrusive_ptr& operator=(const intrusive_ptr& o);
};
}
namespace App {
struct TranslatorVector {
    intrusive_ptr* mpBegin;      // +0
    intrusive_ptr* mpEnd;        // +4
    intrusive_ptr* mpCapacity;   // +8

    __declspec(noinline) intrusive_ptr* erase(intrusive_ptr* pos);   // 0x006b5990
    intrusive_ptr* erase(intrusive_ptr* first, intrusive_ptr* last);   // 0x005c2170
    void push_back(const intrusive_ptr& v);                            // 0x006b5f80
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValue(intrusive_ptr* pos, const intrusive_ptr* pValue);
};
}
namespace App {
struct SlotGuard {
    intrusive_ptr* mpSlot;
    ~SlotGuard();
};
}
namespace App {
struct __declspec(novtable) ITokenTranslator {
    virtual ~ITokenTranslator();                                               // +0x00
    virtual int  AddRef();                                                     // +0x04
    virtual int  Release();                                                    // +0x08
    virtual void* Cast(uint32_t typeID);                                       // +0x0c
    virtual bool TranslateToken(const wchar16* pToken, eastl::string16_s006b_5770& dst);  // +0x10
    virtual void func14h(int);                                                 // +0x14

    int mnRefCount;   // +0x04
    ITokenTranslator() : mnRefCount(0) {}
};
}
namespace App {
inline intrusive_ptr::intrusive_ptr(ITokenTranslator* p) : ptr(p)
{
    if (ptr) ptr->AddRef();
}
}
namespace App {
inline intrusive_ptr::intrusive_ptr(const intrusive_ptr& o) : ptr(o.ptr)
{
    if (ptr) ptr->AddRef();
}
}
namespace App {
inline intrusive_ptr::~intrusive_ptr()
{
    if (ptr) ptr->Release();
}
}
namespace App {
inline intrusive_ptr& intrusive_ptr::operator=(const intrusive_ptr& o)
{
    ITokenTranslator* n = o.ptr;
    ITokenTranslator* old = ptr;
    if (n != old) {
        if (n) n->AddRef();
        ptr = n;
        if (old) old->Release();
    }
    return *this;
}
}
namespace App {
struct TokenEntry {
    uint32_t hash;          // +0
    eastl::string16_s006b_5770 str;    // +4
};
}
namespace App {
struct SPCString {
    void* vtbl;                  // +0x00
    eastl::string16_s006b_5770* mpOut;      // +0x04
    const wchar16* mpSrc;        // +0x08
    int pad0c;                   // +0x0c
    bool mbEnabled;              // +0x10
    bool mbDirty;                // +0x11
};
}
namespace App {
struct TranslatorVectorD : TranslatorVector {
    TranslatorVectorD() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~TranslatorVectorD();
};
}
namespace App {
struct GenericToken : eastl::string16_s006b_5770 {
    GenericToken() { ((eastl::basic_string_s005e_8470<wchar_t, eastl::allocator_s005e_8470>*)this)->AllocateSelf(); }    // 0x005e93a0
    ~GenericToken() { ((::WideStr*)this)->DeallocateSelf(); }   // 0x00933960
};
}
namespace App {
struct cStringDetokenizer : ITokenTranslator {
    virtual void func18h();                                                    // +0x18
    virtual void AddTranslator(ITokenTranslator*);                             // +0x1c
    virtual void RemoveTranslator(ITokenTranslator*);                          // +0x20
    virtual bool HasTokens(const wchar16* pStr);                               // +0x24
    virtual bool func28h(void* a, eastl::string16_s006b_5770& dst);                       // +0x28
    virtual bool ProcessString(const wchar16* pStr, eastl::string16_s006b_5770& dst);     // +0x2c
    virtual bool func30h(SPCString* s, TokenEntry* table, uint32_t count);      // +0x30
    virtual void func34h(const wchar16* pStr, uint32_t index);                 // +0x34
    virtual bool ProcessStringEx(const wchar16* pStr, eastl::string16_s006b_5770& dst, TokenEntry* table, uint32_t count); // +0x38
    virtual bool FindTokenTranslation(const wchar16* pToken, eastl::string16_s006b_5770& dst); // +0x3c
    // Override of ITokenTranslator::TranslateToken (slot +0x10).
    virtual bool TranslateToken(const wchar16* pToken, eastl::string16_s006b_5770& dst);

    cStringDetokenizer();                // 0x006b6490

    TranslatorVectorD mTranslators;      // +0x08 (begin/end/cap)
    uint32_t mPad14;                     // +0x14
    uint32_t mPad18;                     // +0x18
    GenericToken mGenericTokens[4];      // +0x1c
};
}
namespace App {
inline int  ITokenTranslator::AddRef() { return 1; }
}
namespace App {
inline int  ITokenTranslator::Release() { return 0; }
}
namespace App {
inline void* ITokenTranslator::Cast(uint32_t) { return 0; }
}
namespace App {
inline bool ITokenTranslator::TranslateToken(const wchar16*, eastl::string16_s006b_5770&) { return false; }
}
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned n);                          // 0x011e0744
extern "C" void __cdecl FUN_005c1dc0(App::intrusive_ptr* first, App::intrusive_ptr* last, App::intrusive_ptr* destEnd) throw(...); // 0x005c1dc0
extern "C" void __cdecl FUN_0062ffd0(App::intrusive_ptr* first, App::intrusive_ptr* last, App::intrusive_ptr* dest) throw(...); // 0x0062ffd0, defined in SPEditors/SmallFunctions3.cpp
static inline unsigned CharStrlen16(const wchar16* p)
{
    return wcslen((const wchar_t*)p);
}
__declspec(noinline) App::SlotGuard::~SlotGuard()
{
    if (mpSlot && mpSlot->ptr)
        mpSlot->ptr->Release();
}
static unsigned HandStrlen16(const wchar16* p)
{
    const wchar16* e = p;
    while (*e)
        ++e;
    return (unsigned)(e - p);
}
struct InitTableFn {
    void InitTable(int n);   // 0x006b58c0
};
__declspec(noinline) App::TranslatorVectorD::~TranslatorVectorD()
{
    if (mpBegin) eastl::operator_delete_array(mpBegin);
}
// ---- items of slice s006b5770 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// @ 0x006b5880
bool App::cStringDetokenizer::FindTokenTranslation(const wchar16* pToken, eastl::string16_s006b_5770& dst)
{
    intrusive_ptr* it = mTranslators.mpEnd;
    intrusive_ptr* begin = mTranslators.mpBegin;
    while (it != begin) {
        if (it[-1].ptr->TranslateToken(pToken, dst))
            return true;
        --it;
    }
    return false;
}

// @ 0x006b5950
void App::cStringDetokenizer::func34h(const wchar16* pStr, uint32_t index)
{
    if (index < 4) {
        const wchar16* p = pStr;
        while (*p != 0)
            ++p;
        mGenericTokens[index].assign(pStr, pStr + (p - pStr));
    }
}

// @ 0x006b5990
App::intrusive_ptr* App::TranslatorVector::erase(App::intrusive_ptr* pos)
{
    if (pos + 1 < mpEnd) {
        FUN_0062ffd0(pos + 1, mpEnd, pos);
    }
    mpEnd = mpEnd - 1;
    ITokenTranslator* p = mpEnd->ptr;
    if (p != 0)
        p->Release();
    return pos;
}

// @ 0x006b59d0
void App::TranslatorVector::DoInsertValue(App::intrusive_ptr* pos, const App::intrusive_ptr* pValue)
{
    if (mpEnd != mpCapacity) {
        const intrusive_ptr* v = pValue;
        if (pValue >= pos && pValue < mpEnd)
            ++v;
        ::new (mpEnd) intrusive_ptr(mpEnd[-1]);
        FUN_005c1dc0(pos, mpEnd - 1, mpEnd);
        *pos = *v;
        ++mpEnd;
    } else {
        unsigned prev = (unsigned)(mpEnd - mpBegin);
        unsigned len = prev > 0 ? prev * 2 : 1;
        intrusive_ptr* newData;
        if (len)
            newData = (intrusive_ptr*)operator new[]((len + len) * 2, "App", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        else
            newData = 0;
        int nbytes = (int)((char*)pos - (char*)mpBegin);
        intrusive_ptr* newPos = (intrusive_ptr*)memmove(newData, mpBegin, nbytes) + (nbytes >> 2);
        ::new (newPos) intrusive_ptr(*pValue);
        int tail = (int)((char*)mpEnd - (char*)pos);
        ++newPos;
        intrusive_ptr* newEnd = (intrusive_ptr*)memmove(newPos, pos, tail) + (tail >> 2);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            eastl::operator_delete_array(mpBegin);
        mpEnd = newEnd;
        mpBegin = newData;
        mpCapacity = newData + len;
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x006b5b80
void App::cStringDetokenizer::RemoveTranslator(ITokenTranslator* p)
{
    intrusive_ptr* end = mTranslators.mpEnd;
    intrusive_ptr* it = mTranslators.mpBegin;
    if (it != end) {
        do {
            if (it->ptr == p)
                break;
            ++it;
        } while (it != end);
        _ReadWriteBarrier();
        if (it != end) {
            if (it + 1 < mTranslators.mpEnd) {
                FUN_0062ffd0(it + 1, mTranslators.mpEnd, it);
            }
            --mTranslators.mpEnd;
            ITokenTranslator* q = mTranslators.mpEnd->ptr;
            if (q != 0)
                q->Release();
        }
    }
}

// @ 0x006b5bd0
bool App::cStringDetokenizer::ProcessString(const wchar16* pStr, eastl::string16_s006b_5770& dst)
{
    dst.clear();
    unsigned len = CharStrlen16(pStr);
    unsigned size = (unsigned)(dst.mpEnd - dst.mpBegin);
    const unsigned* m = len < size ? &size : &len;
    unsigned n = *m + 1;
    if (n > (unsigned)(dst.mpCapacity - dst.mpBegin))
        ((WString_s0042_f160*)&dst)->SetCapacity(n);
    return ProcessStringEx(pStr, dst, 0, 0);
}

// @ 0x006b5c50
bool App::cStringDetokenizer::func30h(App::SPCString* s, App::TokenEntry* table, uint32_t count)
{
    if (s && s->mbEnabled && table && count > 0) {
        if (!s->mpOut)
            s->mpOut = new ("UI/SP::cString", 0, 0, 0, 0) eastl::HeapString16;
        s->mbDirty = true;
        s->mpOut->clear();
        ((WString_s0042_dee0*)s->mpOut)->reserve(CharStrlen16(s->mpSrc));
        return ProcessStringEx(s->mpSrc, *s->mpOut, table, count);
    }
    return false;
}

// @ 0x006b5d20
bool App::cStringDetokenizer::ProcessStringEx(const wchar16* pStr, eastl::string16_s006b_5770& dst, App::TokenEntry* table, uint32_t count)
{
    const wchar16* cur = pStr;
    bool ok = true;
    bool inToken = false;
    eastl::FixedString16_32 name;
    eastl::LocalString16 result;
    if (*cur != 0) {
        do {
            const wchar16* tilde = wcschr(cur, L'~');
            if (inToken) {
                if (!tilde)
                    break;
                if (tilde == cur) {
                    dst.push_back(L'~');
                    cur = tilde + 1;
                    inToken = false;
                } else {
                    name.assign(cur, cur + (tilde - cur));
                    result.clear();
                    bool found = false;
                    if (table) {
                        uint32_t h = EA::Hash::FNV1_String16((wchar_t const*)name.mpBegin, 0x811c9dc5, 1);
                        for (uint32_t i = 0; i < count; ++i) {
                            const App::TokenEntry& e = table[i];
                            if (h == e.hash) {
                                result = e.str;
                                found = true;
                                break;
                            }
                        }
                    }
                    if (!found)
                        found = FindTokenTranslation(name.mpBegin, result);
                    dst.append(result.mpBegin, result.mpEnd);
                    if (!found)
                        break;
                    inToken = false;
                    cur = tilde + 1;
                }
            } else if (tilde) {
                dst.append(cur, cur + (tilde - cur));
                cur = tilde + 1;
                inToken = true;
            } else {
                const wchar16* e = cur;
                while (*e)
                    ++e;
                dst.append(cur, cur + (unsigned)(e - cur));
                cur += CharStrlen16(cur);
            }
        } while (*cur != 0);
        if (inToken)
            ok = false;
    }
    return ok;
}

// @ 0x006b5f80
void App::TranslatorVector::push_back(const intrusive_ptr& v)
{
    if (mpEnd < mpCapacity)
        ::new((void*)mpEnd++) intrusive_ptr(v);
    else
        DoInsertValue(mpEnd, &v);
}

// @ 0x006b6000
void App::cStringDetokenizer::func18h()
{
    mTranslators.clear();
    mTranslators.push_back(this);
}

// @ 0x006b6080
void App::cStringDetokenizer::AddTranslator(App::ITokenTranslator* t)
{
    if (!t)
        return;
    intrusive_ptr* end = mTranslators.mpEnd;
    intrusive_ptr* it = mTranslators.mpBegin;
    while (it != end && it->ptr != t)
        ++it;
    if (it == mTranslators.mpEnd) {
        intrusive_ptr tmp(t);
        mTranslators.push_back(tmp);
    } else {
        if (it->ptr == this)
            return;
        t->AddRef();
        mTranslators.erase(it);
        {
            intrusive_ptr tmp(t);
            mTranslators.push_back(tmp);
        }
        t->Release();
    }
}

// @ 0x006b6160
bool App::cStringDetokenizer::TranslateToken(const wchar16* tok, eastl::string16_s006b_5770& dst)
{
    wchar16 br[] = { 'b', 'r', 0 };
    wchar16 nl[] = { 0xa, 0 };
    if (wcscmp((const wchar_t*)tok, (const wchar_t*)br) == 0) {
        dst.assign(nl, nl + HandStrlen16(nl));
        return true;
    }
    wchar16 p[] = { 'p', 0 };
    wchar16 nlbs[] = { 0xa, 8, 0xa, 0 };
    if (wcscmp((const wchar_t*)tok, (const wchar_t*)p) == 0) {
        dst.assign(nlbs, nlbs + HandStrlen16(nlbs));
        return true;
    }
    wchar16 hs[] = { 'h', 's', 0 };
    if (wcscmp((const wchar_t*)tok, (const wchar_t*)hs) == 0) {
        ((FillVec*)&dst)->FillInsert(1, 0xa0);
        return true;
    }
    if (wcscmp((const wchar_t*)tok, L"blank text") == 0) {
        dst.clear();
        return true;
    }
    switch (EA::Hash::FNV1_String16((wchar_t const*)tok, 0x811c9dc5, 1)) {
    case 0x52194810:
        dst = mGenericTokens[0];
        return true;
    case 0x52194811:
        dst = mGenericTokens[1];
        return true;
    case 0x52194812:
        dst = mGenericTokens[2];
        return true;
    case 0x52194813:
        dst = mGenericTokens[3];
        return true;
    default: {
        wchar16 unk[] = { '>', '*', 0, '*', 'U', 'N', 'K', 'N', 'O', 'W', 'N', '<', 0 };
        dst.append(unk + 3);
        dst += tok;
        dst += unk;
        return false;
    }
    }
}

// @ 0x006b6490
App::cStringDetokenizer::cStringDetokenizer()
{
    ((InitTableFn*)&mTranslators)->InitTable(10);
    func18h();
}

// @ 0x0120e740 __unwindfunclet$?AddTranslator@cStringDetokenizer@App@@UAEXPAUITokenTranslator@2@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006b6080)
