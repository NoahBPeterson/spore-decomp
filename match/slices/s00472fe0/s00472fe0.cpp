// EASTL string sprintf(fmt, ...) wrappers (char at 0x00472fe0, wchar_t at 0x004c0530): store the string's
// current end into +4, then append the formatted text through the va_list helper.
// Flags: /Od /Ob1 /MD /Gy /TP

struct BasicString8 {
    char* mpBegin;
    char* mpEnd;
    BasicString8* append_sprintf_va_list(const char* fmt, void* args);   // 0x00475930
};

struct BasicString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    BasicString16* sprintf_va_list(const wchar_t* fmt, char* args);     // 0x004c09e0
};

// @ 0x00472fe0
BasicString8* __cdecl FUN_00472fe0(BasicString8* self, const char* fmt, ...)
{
    char* args = (char*)(&fmt + 1);
    self->mpEnd = self->mpBegin;
    self->append_sprintf_va_list(fmt, args);
    args = 0;
    return self;
}

// @ 0x004c0530
BasicString16* __cdecl FUN_004c0530(BasicString16* self, const wchar_t* fmt, ...)
{
    char* args = (char*)(&fmt + 1);
    self->mpEnd = (wchar_t*)self->mpBegin;
    self->sprintf_va_list(fmt, args);
    args = 0;
    return self;
}
