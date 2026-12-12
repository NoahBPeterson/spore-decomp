// @ 0x00889f10
extern "C" void* memset(void*, int, unsigned);

struct TextureInfo {
    virtual ~TextureInfo();
    TextureInfo();
    int m04;
    int m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c;
    int m30, m34, m38, m3c;
    float m40;
    int m44, m48, m4c;
    char m50[0x100];
    int m150, m154, m158;
    short m15c;
    char m15e;
    char m15f[0x40];
    char m19f;
};

TextureInfo::TextureInfo()
{
    float fz = 0.0f;
    int z = 0;
    short sz = 0;
    char cz = 0;
    m30 = z; m34 = z; m38 = z; m3c = z;
    m40 = fz;
    m44 = z; m48 = z; m4c = z;
    m150 = z; m154 = z; m158 = z;
    m15c = sz;
    m15e = cz;
    m19f = 1;
    m08 = sz; m0c = sz; m10 = sz; m14 = sz; m18 = sz; m1c = sz; m20 = sz; m24 = sz; m28 = sz; m2c = sz;
    memset(m50, 0, 0x100);
    memset(m15f, 0, 0x40);
}
