// Writes one delivery item (planet id, requested and delivered counts) to an archive.

#include "game/types.h"
#include "EA/IO/IStream.h"

namespace EA { namespace IO {
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);   // 0x0093aa70
}}
namespace SP {
struct IArchiver;
struct tItemInfo;
}

struct il2c_vc0_s00c56e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00c56e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00c56e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00c56e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00c56e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc5_s00c56e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
// @ 0x00c56e60
namespace SP {
IArchiver& operator<<(IArchiver& archiver, const tItemInfo& item)
{
    int x4;
    int t1040, t1047, t1050, t1052;
    int t1001 = (int)((int)&archiver);
    int t1006 = (int)((il2c_vc0_s00c56e60*)t1001)->s8();
    int t1009 = (int)((int)&item);
    il2c_vc1_s00c56e60* __restrict rq1 = (il2c_vc1_s00c56e60*)t1006;
    *(int*)&(x4) = *(int*)((char*)t1009 + 4);
    int t1012 = t1006;
    int t1014 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream*)t1014, (const uint32_t*)&x4, 1, 0);
    int t1024 = (int)((il2c_vc2_s00c56e60*)t1001)->s8();
    il2c_vc3_s00c56e60* __restrict rq2 = (il2c_vc3_s00c56e60*)t1024;
    *(int*)&(x4) = *(int*)((char*)t1009 + 8);
    int t1029 = t1024;
    int t1031 = (int)rq2->s6();
    EA::IO::WriteUint32((EA::IO::IStream*)t1031, (const uint32_t*)&x4, 1, 0);
    int t1038 = *(int*)t1009;
    if (t1038 != 0) {
        t1040 = t1038 + 212;
    } else {
        t1040 = 0;
    }
    ((il2c_vc4_s00c56e60*)t1001)->s11(t1040);
    return *(IArchiver*)t1001;
}
}  // namespace SP
