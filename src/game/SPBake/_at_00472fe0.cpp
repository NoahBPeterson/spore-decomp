// Functions near 0x00472fe0 whose own source file is not known yet.
struct BasicString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    BasicString16* sprintf_va_list(const wchar_t* fmt, char* args);     // 0x004c09e0
};

// @ 0x004c0530
extern "C" BasicString16* __cdecl FUN_004c0530(BasicString16* self, const wchar_t* fmt, ...) throw(...)
{
    char* args = (char*)(&fmt + 1);
    self->mpEnd = (wchar_t*)self->mpBegin;
    self->sprintf_va_list(fmt, args);
    args = 0;
    return self;
}
