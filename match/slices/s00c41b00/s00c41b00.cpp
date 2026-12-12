// Writes a name string and then every entry of a list to an output sink; returns true if all succeeded.
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    ~WString()
    {
        if (((mpCapacity - mpBegin) & ~1) > 2 && mpBegin)
            EASTL_free(mpBegin);
    }
    static void EASTL_free(void* p);
};

struct Entry { int a, b, c; };   // 12-byte list element
struct EntryList { Entry* mpBegin; Entry* mpEnd; };

struct Sink {
    virtual void Begin(const wchar_t* name);
    virtual void End(const wchar_t* name);
};

extern "C" void __cdecl FUN_00f47380(void* p);                                        // 0x00f47380 deallocate
void __cdecl ConvertToString16(WString* out, const char* s, int len);                 // 0x0093c5a0 (EA::ConvertToString16)
extern "C" void __fastcall FUN_00579a90(WString* s, const wchar_t* init);             // 0x00579a90 cWString::RangeInitialize
extern "C" void __fastcall FUN_0056e2d0(WString* dst, const WString* src);            // 0x0056e2d0 copy constructor
extern "C" char __cdecl FUN_00acadb0(Sink* sink, const char* name, const Entry* e, const void* ctx); // 0x00acadb0
extern "C" wchar_t g_13f58ac[];                                                       // empty wide string
extern "C" char g_145a188[];

// @ 0x00c41b00
bool __cdecl WriteNamedList(Sink* sink, const char* name, EntryList* list)
{
    bool ok = true;
    if (list->mpBegin != list->mpEnd) {
        WString tmp;
        if (name)
            ConvertToString16(&tmp, name, -1);
        else
            FUN_00579a90(&tmp, 0);
        WString title;
        FUN_0056e2d0(&title, &tmp);

        sink->Begin(title.mpBegin != title.mpEnd ? title.mpBegin : g_13f58ac);
        for (Entry* e = list->mpBegin; e != list->mpEnd; ++e) {
            if (ok)
                ok = FUN_00acadb0(sink, 0, e, g_145a188) != 0;
            else
                ok = false;
        }
        sink->End(title.mpBegin != title.mpEnd ? title.mpBegin : g_13f58ac);
    }
    return ok;
}
