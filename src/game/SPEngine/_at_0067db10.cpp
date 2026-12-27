// StreamCompressionZLib_s0067_d550's destructor, in a file of its own: the register order only matches with this spelling.
void operator delete[](void*);
namespace EA { namespace IO {
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};


extern "C" int __cdecl deflateEnd(void*);

struct S0_0067db10 { virtual void v0();  __forceinline ~S0_0067db10() {} };
struct S1_0067db10 { virtual void v1(); char pad[4]; __forceinline ~S1_0067db10() {} };
struct S2_0067db10 { char pad[4]; __forceinline ~S2_0067db10() {
        char* self = (char*)this - 12;
        int t1019;
        t1019 = (int)(*(int*)((char*)((int)(self)) + 12));
        if (t1019 != (int)0) {
            ((il2c_vc0*)(t1019))->s2();
        }
    } };
struct StreamCompressionZLib_s0067_d550 : public S0_0067db10, public S1_0067db10 { virtual void v0(); virtual void v1(); S2_0067db10 m2; virtual ~StreamCompressionZLib_s0067_d550(); virtual bool Close(); };

// @ 0x0067db10
StreamCompressionZLib_s0067_d550::~StreamCompressionZLib_s0067_d550()
{
    char* self = (char*)this;
    int t1007;
    int t1011;
    int t1015;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 17) != (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 16) != (unsigned char)0) {
            ((StreamCompressionZLib_s0067_d550*)self)->StreamCompressionZLib_s0067_d550::Close();
        }
        t1007 = (int)(*(int*)((char*)((int)(self)) + 20));
        if (t1007 != (int)0) {
            deflateEnd((void*)t1007);
            t1011 = (int)(*(int*)((char*)((int)(self)) + 20));
            operator delete[]((void*)t1011);
            *(int*)((char*)((int)(self)) + 20) = (int)((int)0);
        }
        t1015 = (int)(*(int*)((char*)((int)(self)) + 32));
        if (t1015 != (int)0) {
            operator delete[]((void*)t1015);
            *(int*)((char*)((int)(self)) + 32) = (int)((int)0);
        }
    }
}

}}  // namespace EA::IO
