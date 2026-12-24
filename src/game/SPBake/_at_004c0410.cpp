// Functions near 0x004c0410 whose own source file is not known yet.
namespace eastl {
template <class T> class vector_s004c_10e0 {
public:
    void DoInsertValues(T* position, unsigned int n, const T& value);
};
template <> void vector_s004c_10e0<bool>::DoInsertValues(bool* position, unsigned int n, const bool& value);
template <class T> class vector_s00513930 {
public:
    T* erase(T* first, T* last);
};
}
#pragma pack(push, 1)
struct Fr0_004c0410 {
    int dead0[4];
    int v_l16;
    int v_l12;
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)

struct D_004c0410 { void FUN_004c0410(int a4); };
// @ 0x004c0410
void D_004c0410::FUN_004c0410(int a4)
{
    Fr0_004c0410 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        fb.v_l5 = (unsigned char)0;
        fb.v_l16 = (int)(int)(a4 - (int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        ((eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)fb.v_l12, (unsigned int)fb.v_l16, *(const bool*)&fb.v_l5);
    } else {
        ((eastl::vector_s00513930<unsigned char>*)this)->erase((unsigned char*)((int)*(int*)(char*)(int)this + a4), (unsigned char*)*(int*)((char*)(int)this + 4));
    }
    return;
}

// The same retail function is reached through several stand-in spellings.  Give
// each of them a definition here so the decorated names the callers use resolve
// to this implementation (all alias bodies are identical to the one above).
struct CmdQueue { void ResizeBuffer(unsigned int a4); };
void CmdQueue::ResizeBuffer(unsigned int a4)
{
    Fr0_004c0410 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        fb.v_l5 = (unsigned char)0;
        fb.v_l16 = (int)(int)(a4 - (int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        ((eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)fb.v_l12, (unsigned int)fb.v_l16, *(const bool*)&fb.v_l5);
    } else {
        ((eastl::vector_s00513930<unsigned char>*)this)->erase((unsigned char*)((int)*(int*)(char*)(int)this + a4), (unsigned char*)*(int*)((char*)(int)this + 4));
    }
    return;
}

template <class T> struct SpVector { void resize(unsigned int a4); };
template <> void SpVector<unsigned char>::resize(unsigned int a4)
{
    Fr0_004c0410 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        fb.v_l5 = (unsigned char)0;
        fb.v_l16 = (int)(int)(a4 - (int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        ((eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)fb.v_l12, (unsigned int)fb.v_l16, *(const bool*)&fb.v_l5);
    } else {
        ((eastl::vector_s00513930<unsigned char>*)this)->erase((unsigned char*)((int)*(int*)(char*)(int)this + a4), (unsigned char*)*(int*)((char*)(int)this + 4));
    }
    return;
}

struct VecCallee { void resize(int a4); };
void VecCallee::resize(int a4)
{
    Fr0_004c0410 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        fb.v_l5 = (unsigned char)0;
        fb.v_l16 = (int)(int)(a4 - (int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        ((eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)fb.v_l12, (unsigned int)fb.v_l16, *(const bool*)&fb.v_l5);
    } else {
        ((eastl::vector_s00513930<unsigned char>*)this)->erase((unsigned char*)((int)*(int*)(char*)(int)this + a4), (unsigned char*)*(int*)((char*)(int)this + 4));
    }
    return;
}
