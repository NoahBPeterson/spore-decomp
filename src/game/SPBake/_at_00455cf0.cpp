// Functions near 0x00455cf0 whose own source file is not known yet.
struct PairVector { PairVector& operator=(const PairVector& x); };  // defined in UTFSpore_Win32/instantiate.cpp
struct MapValue { unsigned mKey; unsigned mValue; };
struct FixedBuf_004727a0 {  // eastl::fixed_vector<pair<uint32_t, uint32_t>, 8>; default constructor in SPBake/SmallFunctions.cpp
    MapValue* mpBegin;                      // +0x00
    MapValue* mpEnd;                        // +0x04
    MapValue* mpCapacity;                   // +0x08
    int       mAlloc[2];                    // +0x0c
    int       mpOverflow;                   // +0x14
    __declspec(align(4)) char mFixed[8 * sizeof(MapValue)];  // +0x18
    FixedBuf_004727a0(const FixedBuf_004727a0& x);
};
// @ 0x00455cf0
FixedBuf_004727a0::FixedBuf_004727a0(const FixedBuf_004727a0& x)
{
    int unused;                             // retail reserves one dead dword
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mpOverflow = 0;
    mpBegin = (MapValue*)mFixed;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 8;
    ((PairVector*)this)->operator=(*(const PairVector*)&x);
}
