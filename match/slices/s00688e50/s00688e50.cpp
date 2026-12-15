// Slice s00688e50: drag/drop file-list message poster next to PostNewMessage6bbc90 (0x00688d50).
// Module flags: /O2 /MD /Gy /TP /EHsc /GS- (old-style EH prolog, no cookie).
#include "types.h"

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags,
                   const char* pFile, int line);      // 0xf473a0 EA 6-arg operator new
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* pFile, int line);    // matching placement delete (EH cleanup)

// message server
struct MessageServer {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void PostMessage(unsigned id, void* data, int flags);  // slot 5 (+0x14)
};
extern MessageServer* MessageServer();           // 0x67dcc0 singleton getter

// @ 0x00688e50
// Same body as PostNewMessage6bbc90 (0x00688d50): build the 0x20-byte FileListMsg from a drop
// source with its 0x6bbc90 constructor and post it, here under message id 0x24ce123.
struct DropSource;
struct FileListMsg {
  FileListMsg(DropSource* source);               // 0x6bbc90
  char pad[0x20];
};
void PostFileListMessage(DropSource* source) {
  FileListMsg* msg = new("App", 0, 0, 0, 0) FileListMsg(source);
  MessageServer()->PostMessage(0x24ce123, msg, 0);
}
