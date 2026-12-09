// Hand-written (not generated): EA::Gimex image reader / writer and the importer / exporter registries.
// Names, members and signatures from the development build (EAGimex.obj); retail vtables 0x01424e20 (Reader) and
// 0x01424e40 (Writer). The importer / exporter function pointers take the stream and frame info as the Reader / Writer
// pass them.
#ifndef GAME_EA_GIMEX_GIMEX_H
#define GAME_EA_GIMEX_GIMEX_H

namespace EA { namespace IO { class IStream; } }

struct GINSTANCE;

namespace EA {
namespace Gimex {

struct ARGB { unsigned char b, g, r, a; };

// Frame description (dev size 0x2a70).
struct Info {
  int signature;              // 0x000
  int size;                   // 0x004
  int version;                // 0x008
  int framenum;               // 0x00c
  int width;                  // 0x010
  int height;                 // 0x014
  int bpp;                    // 0x018
  int originalbpp;            // 0x01c
  int startcolour;            // 0x020
  int numcolours;             // 0x024
  ARGB colourtbl[256];        // 0x028
  int subtype;                // 0x428
  int packed;                 // 0x42c
  int quality;                // 0x430
  int framesize;              // 0x434
  int alphabits;              // 0x438
  int redbits;                // 0x43c
  int greenbits;              // 0x440
  int bluebits;               // 0x444
  int centerx;                // 0x448
  int centery;                // 0x44c
  int defaultx;               // 0x450
  int defaulty;               // 0x454
  int numhotspots;            // 0x458
  char framename[512];        // 0x45c
  char comment[1024];         // 0x65c
  int hotspottbl[1024][2];    // 0xa5c
  float dpi;                  // 0x2a5c
  float fps;                  // 0x2a60
  int reserved[3];            // 0x2a64
};

// One registered import format (a singly linked list from mpImports).
struct Importer {
  Importer* mpNext;                                                       // 0x00
  int mnFormatID;                                                         // 0x04
  Info* (__stdcall* mpAbout)();                                           // 0x08
  int (__stdcall* mpIs)(EA::IO::IStream* stream);                         // 0x0c
  int (__stdcall* mpOpen)(GINSTANCE** instance, EA::IO::IStream* stream, const char* name, bool framefile); // 0x10
  Info* (__stdcall* mpInfo)(GINSTANCE* instance, int frame);              // 0x14
  int (__stdcall* mpRead)(GINSTANCE* instance, Info* info, void* pixels, unsigned pitch); // 0x18
  int (__stdcall* mpClose)(GINSTANCE* instance);                          // 0x1c

  static Importer* mpImports;                                             // 0x0165039c
};

// One registered export format (a singly linked list from mpExports).
struct Exporter {
  Exporter* mpNext;                                                       // 0x00
  int mnFormatID;                                                         // 0x04
  Info* (__stdcall* mpAbout)();                                           // 0x08
  int (__stdcall* mpOpen)(GINSTANCE** instance, EA::IO::IStream* stream, const char* name, unsigned flags); // 0x0c
  int (__stdcall* mpWrite)(GINSTANCE* instance, Info* info, void* pixels, unsigned pitch); // 0x10
  int (__stdcall* mpClose)(GINSTANCE* instance);                          // 0x14

  static Exporter* mpExports;                                             // 0x01650398
};

class Reader {
 public:
  Reader();                                                               // 0x0087cde0
  virtual ~Reader();                                                      // slot 0, 0x0087d070
  virtual bool SetInput(EA::IO::IStream* stream);                         // slot 1, 0x0087ce00
  virtual bool BeginRead(unsigned formatID, unsigned& result);            // slot 3, 0x0087d0b0
  virtual bool BeginRead(const wchar_t* extension, unsigned& result);     // slot 2, 0x0087d1c0
  virtual Info* GetFrameInfo(unsigned frame);                             // slot 4, 0x0087ced0
  virtual bool GetFramePixels(Info* info, void* pixels, unsigned pitch);  // slot 5, 0x0087cf00
  virtual void FreeGInfo(Info* info);                                     // slot 6, 0x0087cef0
  virtual bool EndRead();                                                 // slot 7, 0x0087ce90

 protected:
  bool DoBeginRead(unsigned& result);                                     // 0x0087ce60

  EA::IO::IStream* mpInputStream;                                         // 0x04
  Importer* mpImporter;                                                   // 0x08
  GINSTANCE* mpGInstance;                                                 // 0x0c
  bool mbReadActive;                                                      // 0x10
};

class Writer {
 public:
  Writer();                                                               // 0x0087cf40
  virtual ~Writer();                                                      // slot 0, 0x0087d260
  virtual bool SetOutput(EA::IO::IStream* stream);                        // slot 1, 0x0087cf60
  virtual bool BeginWrite(unsigned formatID, unsigned flags);             // slot 3, 0x0087d2a0
  virtual bool BeginWrite(const wchar_t* extension, unsigned flags);      // slot 2, 0x0087d360
  virtual bool PutFramePixels(Info* info, void* pixels, unsigned pitch);  // slot 4, 0x0087d030
  virtual bool EndWrite();                                                // slot 5, 0x0087cff0

 protected:
  bool DoBeginWrite(unsigned flags);                                      // 0x0087cfc0

  EA::IO::IStream* mpOutputStream;                                        // 0x04
  Exporter* mpExporter;                                                   // 0x08
  GINSTANCE* mpGInstance;                                                 // 0x0c
  bool mbWriteActive;                                                     // 0x10
};

}  // namespace Gimex
}  // namespace EA

#endif  // GAME_EA_GIMEX_GIMEX_H
