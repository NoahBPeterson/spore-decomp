// @ 0x00897a60
// eastl basic_string<wchar_t, fixed_vector_allocator<...EAIOPathStringCoreAllocator>>::CharTypeStringRFindFirstNotOf
// (lib_names: EAFileUtil.obj).  Returns the end of the last character not in the set, or `first`.
extern "C" const wchar_t* FUN_00897a60(const wchar_t* last, const wchar_t* first, const wchar_t* setFirst, const wchar_t* setLast)
{
    for (; last != first; --last) {
        const wchar_t* ps = setFirst;
        while (ps != setLast && last[-1] != *ps)
            ++ps;
        if (ps == setLast)
            return last;
    }
    return first;
}
