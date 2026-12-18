// Functions near 0x00942010 whose own source file is not known yet.
extern "C" int __cdecl GetTime64(...) throw(...);

// The caller spells this function as an HTTPClientImpl member; give the
// definition the same decorated name (thiscall member: this in ECX, ignored,
// two stack args) so the reference resolves without changing the emitted body.
struct RetailJob;
struct HTTPClientImpl {
    bool CheckTimeout(RetailJob* job, int* timeout);  // 0x00942010
};

// @ 0x00942010
bool HTTPClientImpl::CheckTimeout(RetailJob* a4, int* a8)
{
    int t1001;
    int t1005;
    bool t1006;
    int t1008;
    int t1009;
    int t1010;
    bool t1011;
    t1001 = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1001) + 12) > (int)0) {
        t1005 = (int)GetTime64();
        if (t1005 > (int)*(int*)((char*)(t1001) + 12)) {
            t1006 = true;
            return (bool)(t1006);
        }
        t1008 = (int)((int)(a8));
        if ((int)*(int*)((char*)(t1008)) > (int)0) {
            t1009 = (int)(*(int*)((char*)(t1001) + 8));
            t1010 = (int)(t1009 + t1005);
            *(int*)((char*)(t1001) + 12) = (int)(t1010);
            *(int*)((char*)(t1008)) = (int)((int)0);
        }
    }
    t1011 = false;
    return (bool)(t1011);
}
