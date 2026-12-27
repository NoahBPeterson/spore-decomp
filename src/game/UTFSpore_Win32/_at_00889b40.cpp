// src/game/UTFSpore_Win32/_at_00889b40.cpp -- swap of the hash map of vectors copied in Manager.cpp (0x008899b0).
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct IAllocator_s00889b40 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Free(void* p, int size);
};

struct VecTable_s008899b0 {
    unsigned int mData[9];
    VecTable_s008899b0(const VecTable_s008899b0& src);                 // 0x008899b0
    VecTable_s008899b0& operator=(const VecTable_s008899b0& src);    // 0x00889c10
    void FUN_00889380(void** pBucketArray, unsigned int nBucketCount); // 0x00889380 (DoFreeNodes)
    void swap(VecTable_s008899b0* other);
};

// @ 0x00889b40
void VecTable_s008899b0::swap(VecTable_s008899b0* other)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int v_l36[9];
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t13;
    int t1046;
    int t1047;
    t1002 = (int)this;
    t1003 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1003 == (int)*(int*)((char*)((int)other) + 28)) {
        t1006 = (int)(*(int*)((char*)(t1002) + 32));
        if (t1006 == (int)*(int*)((char*)((int)other) + 32)) {
            t1007 = (int)(*(int*)((char*)(t1002) + 16));
            t1008 = (int)(*(int*)((char*)(t1002) + 20));
            t1009 = (int)(*(int*)((char*)(t1002) + 24));
            t1011 = (int)(*(int*)((char*)((int)other) + 16));
            *(int*)((char*)(t1002) + 16) = (int)(t1011);
            _ReadWriteBarrier();
            t1012 = (int)(*(int*)((char*)((int)other) + 20));
            *(int*)((char*)(t1002) + 20) = (int)(t1012);
            _ReadWriteBarrier();
            t1013 = (int)(*(int*)((char*)((int)other) + 24));
            *(int*)((char*)(t1002) + 24) = (int)(t1013);
            *(int*)((char*)((int)other) + 16) = (int)(t1007);
            *(int*)((char*)((int)other) + 20) = (int)(t1008);
            *(int*)((char*)((int)other) + 24) = (int)(t1009);
            _ReadWriteBarrier();
            t1014 = (int)(*(int*)((char*)((int)other) + 4));
            t1015 = (int)(*(int*)((char*)(t1002) + 4));
            *(int*)((char*)(t1002) + 4) = (int)(t1014);
            *(int*)((char*)((int)other) + 4) = (int)(t1015);
            _ReadWriteBarrier();
            t1016 = (int)(*(int*)((char*)(t1002) + 8));
            _ReadWriteBarrier();
            t1017 = (int)(*(int*)((char*)((int)other) + 8));
            *(int*)((char*)(t1002) + 8) = (int)(t1017);
            *(int*)((char*)((int)other) + 8) = (int)(t1016);
            _ReadWriteBarrier();
            t1018 = (int)(*(int*)((char*)((int)other) + 12));
            t1019 = (int)(*(int*)((char*)(t1002) + 12));
            *(int*)((char*)(t1002) + 12) = (int)(t1018);
            *(int*)((char*)((int)other) + 12) = (int)(t1019);
            return;
        }
    }
    t1023 = (int)((int)&v_l36);
    ((VecTable_s008899b0*)t1023)->VecTable_s008899b0::VecTable_s008899b0(*(const VecTable_s008899b0*)t1002);
    t1027 = (int)(t1002);
    *(VecTable_s008899b0*)t1027 = *other;
    t1031 = (int)((int)&v_l36);
    t1032 = (int)((int)other);
    *(VecTable_s008899b0*)t1032 = *(VecTable_s008899b0*)t1031;
    t1036 = (int)((*(int*)&v_l36[2]));
    t1037 = (int)((*(int*)&v_l36[1]));
    t1038 = (int)((int)&v_l36);
    ((VecTable_s008899b0*)t1038)->FUN_00889380((void**)t1037, (unsigned int)t1036);
    t1042 = (int)((*(int*)&v_l36[2]));
    (*(int*)&v_l36[3]) = (int)((int)0);
    if ((unsigned int)(t1042) > (unsigned int)1) {
        t1043 = (int)((*(int*)&v_l36[7]));
        t13 = (int)(t1042 * (int)4);
        t1046 = (int)(t13 + (int)4);
        t1047 = (int)((*(int*)&v_l36[1]));
        ((IAllocator_s00889b40*)t1043)->Free((void*)t1047, t1046);
    }
}
