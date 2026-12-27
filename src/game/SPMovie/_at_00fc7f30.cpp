// StreamC's constructor, in a file of its own: MovieSys::Init matches only when the compiler cannot see its body.
struct Vtbl { void* p[64]; };
extern "C" char g_1491730[];

struct StreamC {
  Vtbl* mpVtable;      // +0x00
  int   mField04;      // +0x04
  int   mField08;      // +0x08
  int   mField0c;      // +0x0c
  int   mField10;      // +0x10
  int   mField14;      // +0x14
  int   mField18;      // +0x18
  int   mField1c;      // +0x1c

  StreamC();                     // 0x00fc7f30
};

// @ 0x00fc7f30
__declspec(noinline)
StreamC::StreamC()
{
  mpVtable = (Vtbl*)g_1491730;
  mField04 = 0;
  mField08 = 0;
  mField0c = 0;
  mField18 = 0;
  mField1c = 0;
}
