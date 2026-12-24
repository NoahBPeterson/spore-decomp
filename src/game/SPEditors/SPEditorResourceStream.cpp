// SPEditorResourceStream.cpp -- buffered write stream (EditorResourceStream) that forwards to a COM target.

#include "game/types.h"
struct cEditorModelParser {  // defined in SPBake/SPEditorResourceFactory.cpp
    void FUN_004bdae0();  // 0x004bdae0
    int GetSize();  // 0x004bdbd0
};
struct XmlParseContext {  // defined in SPBake/SPEditorResourceFactory.cpp
    bool Validate();  // 0x004be5d0
};

namespace EA {
template <typename T>
class RefCountVTemplate_s005c_b060 {
 public:
  RefCountVTemplate_s005c_b060() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005c_b060() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
namespace EA {
namespace COM {
}} namespace s004b9960 { class EdSettingsResource_9960 {
 public:
  ~EdSettingsResource_9960() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual int GetTypeID() const;
  virtual void* Cast(uint32_t typeID) const = 0;  // +0xc
}; } namespace EA { namespace COM { using ::s004b9960::EdSettingsResource_9960;  // namespace COM
}
}
static const uint32_t kHeapSharedFlag = 0x40000000;  // name is a guess
struct HeapBlock {
  uint32_t mSize;
  uint32_t mFlags;
};
struct HeapFreeNode {
  uint32_t mSize;
  HeapBlock* mpBlock;
};
struct HeapHeader {
  uint32_t mMagic;
  uint32_t mCapacity;
  uint32_t mFreeSize;
  HeapFreeNode* mpFirstFree;
  uint32_t mFlags10;
};
class cStreamBuffer {
 public:
  cStreamBuffer();
  bool Open(void* target);                       // 0x004bd9f0
  bool Write(const void* data, int size, bool flush);  // 0x004bdc60
  void destroy_shared();                         // 0x004bca10
  ~cStreamBuffer() {
    if (mpHeap && (mpHeap->mFlags10 & kHeapSharedFlag))
      destroy_shared();
    mpHeap = 0;
  }
  HeapHeader* mpHeap;
  uint32_t mBuffer[0x42b4 / 4];
};
struct IStream { private:
 public:
  ~IStream() {}
  virtual int GetState() = 0;                          // +0x0
  virtual int GetSize();                           // +0x4
  virtual int GetValue(int which) = 0;                 // +0x8
  virtual int Matches(int value, int which) = 0;      // +0xc
  virtual bool Write(const void* data, int size);  // +0x10
  virtual bool Close() = 0;                            // +0x14
  virtual void Flush() = 0;                            // +0x18
};
class EditorResourceStream : public EA::RefCountVTemplate_s005c_b060<int>, public IStream {
 public:
  EditorResourceStream();
  virtual ~EditorResourceStream();
  virtual int GetState();
  virtual int GetSize();
  virtual int GetValue(int which);
  virtual int Matches(int value, int which);
  virtual bool Write(const void* data, int size);
  virtual bool Close();
  bool Open(EA::COM::EdSettingsResource_9960* target);

  bool mbOpen;                        // +0xc
  bool mbOK;                          // +0xd
  int mPosition;                      // +0x10
  cStreamBuffer mBuffer;              // +0x14
  EA::COM::EdSettingsResource_9960* mpTarget;      // +0x42cc
};

// @ 0x005cbca0
int EditorResourceStream::GetState()
{
  return mbOpen ? 2 : 0;
}

// @ 0x005cbcb0
int EditorResourceStream::GetSize()
{
  if (mbOpen) {
    if (!mbOK)
      return ((::cEditorModelParser*)&mBuffer)->GetSize();
    return 0;
  }
  return -2;
}

// @ 0x005cbcd0
int EditorResourceStream::GetValue(int which)
{
  switch (which) {
    case 0:
      return mPosition;
    case 1:
      return 0;
    case 2:
      return -1;
  }
  return -1;
}

// @ 0x005cbd00
int EditorResourceStream::Matches(int value, int which)
{
  return (which == 0 && value == mPosition) || (which == 1 && value == 0);
}

// @ 0x005cbd30
bool EditorResourceStream::Open(EA::COM::EdSettingsResource_9960* target)
{
  if (!mbOpen && !mpTarget) {
    mpTarget = target;
    target->AddRef();
    mBuffer.Open(mpTarget);
    mPosition = 0;
    mbOpen = true;
    mbOK = true;
    return true;
  }
  mbOK = false;
  Flush();
  return mbOK;
}

// @ 0x005cbd90
bool EditorResourceStream::Write(const void* data, int size)
{
  if (mbOpen && mpTarget) {
    mbOK = mBuffer.Write(data, size, false);
    mPosition += size;
    return mbOK;
  }
  return false;
}

// @ 0x005cbdd0
bool EditorResourceStream::Close()
{
  if (mbOpen && mbOK) {
    mbOK = mBuffer.Write(0, 0, true);
    mbOK = mbOK && ((XmlParseContext*)&mBuffer)->Validate();
  }
  mbOpen = false;
  if (mpTarget) {
    mpTarget->Release();
    mpTarget = 0;
  }
  ((cEditorModelParser*)&mBuffer)->FUN_004bdae0();
  return mbOK;
}

static const uint32_t kHeapMagic = 0x86421357;
static const uint32_t kHeapCapacity = 0x3a88;  // bytes managed by the embedded heap (name is a guess)

// @ 0x005cbe40
cStreamBuffer::cStreamBuffer()
{
  mpHeap = (HeapHeader*)mBuffer;
  if (mpHeap) {
    mpHeap->mMagic = kHeapMagic;
    mpHeap->mCapacity = kHeapCapacity;
    HeapBlock* block = (HeapBlock*)((char*)mpHeap + 0x10);
    block->mSize = 8;
    block->mFlags = 0;
    HeapFreeNode* node = (HeapFreeNode*)(block + 1);
    node->mSize = mpHeap->mCapacity - 8;
    node->mpBlock = block;
    mpHeap->mFreeSize = mpHeap->mCapacity - 8;
    mpHeap->mpFirstFree = node;
  } else {
    mpHeap = 0;
  }
}

// @ 0x005cbec0
EditorResourceStream::EditorResourceStream()
: mbOpen(false), mbOK(false), mPosition(0), mpTarget(0) {}

// @ 0x005cbf00
EditorResourceStream::~EditorResourceStream()
{
  EditorResourceStream::Close();
}
