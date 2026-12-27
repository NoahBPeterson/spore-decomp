// StreamNode's destructor, in a file of its own: the register order only matches with this spelling.
void operator delete[](void*);
namespace EA { namespace IO {
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl inflateEnd(void*);

struct S0_0067dbc0 { virtual void v0();  __forceinline ~S0_0067dbc0() {} };
struct S1_0067dbc0 { virtual void v1(); char pad[4]; __forceinline ~S1_0067dbc0() {} };
struct il2c_m4_0067dbc0 {
    __forceinline void f() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this));
        if (t1024 != (int)(0)) {
            ((il2c_vc1*)(t1024))->s2();
        }
    }
};
struct S2_0067dbc0 { char pad[4]; __forceinline ~S2_0067dbc0() {
        char* self = (char*)this - 12;
        ((il2c_m4_0067dbc0*)((int)((int)(self) + (int)12)))->f();
    } };
struct StreamNode : public S0_0067dbc0, public S1_0067dbc0 { virtual void v0(); virtual void v1(); S2_0067dbc0 m2; virtual ~StreamNode(); };

struct il2c_m1_0067dbc0 {
    __forceinline void f() {
        int t1012;
        int t1016;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)(0)) {
            inflateEnd((void*)t1012);
            t1016 = (int)(*(int*)((char*)this));
            operator delete[]((void*)t1016);
            *(int*)((char*)this) = (int)((int)(0));
        }
    }
};
struct il2c_m2_0067dbc0 {
    __forceinline void f() {
        int t1020;
        t1020 = (int)(*(int*)((char*)this));
        if (t1020 != (int)(0)) {
            operator delete[]((void*)t1020);
            *(int*)((char*)this) = (int)((int)(0));
        }
    }
};
struct il2c_m3_0067dbc0 {
    __forceinline void f() {
        int t1006;
        t1006 = (int)(*(int*)((char*)this));
        if (t1006 != (int)(0)) {
            *(int*)((char*)this) = (int)((int)(0));
            ((il2c_vc0*)(t1006))->s2();
        }
    }
};

// @ 0x0067dbc0
StreamNode::~StreamNode()
{
    char* self = (char*)this;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 22) != (unsigned char)((int)(0))) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 20) != (unsigned char)((int)(0))) {
            *(unsigned char*)((char*)((int)(self)) + 20) = (unsigned char)((unsigned char)((int)(0)));
            ((il2c_m3_0067dbc0*)((int)((int)(self) + (int)12)))->f();
        }
        ((il2c_m1_0067dbc0*)((int)((int)(self) + (int)24)))->f();
        ((il2c_m2_0067dbc0*)((int)((int)(self) + (int)28)))->f();
    }
}

}}  // namespace EA::IO
