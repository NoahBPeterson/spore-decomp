// The value of a named menu entry, or else the name read as a number.
// Lifted shape (vs2005-cpp lift2il + il2c_lift): atol is called through its import-table slot with an untyped function
// pointer, which is what gives retail's registers; the readable spellings tried did not match.
extern "C" unsigned char g_013cc4c8[];
extern "C" unsigned char g_015680cc[];
extern "C" unsigned char g_015680d0[];
struct MapStrFind { void Find(void** result, void* name); };   // 0x00b20930 (SPGameNounManager.cpp)

// @ 0x00b1a250
extern "C" int __cdecl FUN_00b1a250(int name)
{
    int resultSlot;
    int map;
    int node;
    int value;
    int text;
    int number;
    {
        int found;
        resultSlot = (int)((int)&found);
        map = (int)((int)g_015680cc);
        ((MapStrFind*)(map))->Find((void**)(resultSlot), (void*)(name));
        node = (int)(found);
    }
    if (node != (int)g_015680d0) {
        value = (int)(*(int*)((char*)(node) + 32));
        return (int)(value);
    }
    text = (int)(*(int*)((char*)((int)(name))));
    number = (int)((int (__cdecl*)(...))(*(int*)g_013cc4c8))(text);
    return (int)(number);
}
