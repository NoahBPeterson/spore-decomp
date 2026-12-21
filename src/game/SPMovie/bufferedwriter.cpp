// src/game/SPMovie/bufferedwriter.cpp
// Object file: SPMovie/bufferedwriter.obj.
//
// Two small write-buffering helpers used by the movie encoder. The classes are local stand-ins until the
// canonical headers declare them; each function keeps its '// @ 0xVA' marker.

#include <string.h>

#include "game/types.h"

namespace rw {
namespace movie {

// Stand-in for the buffer that BufferedWriter::SetBuffer initializes. No canonical header declares it yet.
struct BufferedWriter {
  char  pad00[8];
  void* mpBuffer08;  // +0x08
  int   mSize0c;     // +0x0c
  int   mOffset10;   // +0x10

  void SetBuffer(void* buf, int size);  // 0x00fc8390
};

// Stand-in for the fixed-capacity byte buffer with a read/write cursor.
struct BufferedWriter_s00fc_8450 {
  char           pad00[8];
  unsigned char* mBuffer;   // +0x08
  int            mCapacity; // +0x0c
  int            mPos;      // +0x10
  int            mBase;     // +0x14
  int            mEnd;      // +0x18

  void Seek(int offset, int origin);                   // 0x00fc8450
  void Write(const void* data, int count);             // 0x00fc84b0
  void WriteFill(unsigned char value, int count);      // 0x00fc8500
  void Write16(unsigned short value);                  // 0x00fc8550
  void Write32(unsigned int value);                    // 0x00fc8580
};

}  // namespace movie
}  // namespace rw

// Stand-in for the buffered output stream with a flush callback. The fields also appear in the AVI encoder's writer.
typedef void (__cdecl* FlushCallback)(int, int, int, int, int);
struct Writer {
  FlushCallback mpCallback;       // +0x00
  int           mCallbackContext; // +0x04
  int           mBuffer;          // +0x08
  int           mField0c;         // +0x0c
  int           mBufferPos;       // +0x10
  int           mBufferRemotePos; // +0x14
  int           mRemoteSize;      // +0x18
  int           mRemotePos;       // +0x1c

  void Flush();  // 0x00fc83b0
};

namespace {

inline int MinInt(int a, int b) {
  return a <= b ? a : b;
}

}  // namespace

// @ 0x00fc8390
void rw::movie::BufferedWriter::SetBuffer(void* buf, int size)
{
  mpBuffer08 = buf;
  mSize0c = size;
  mOffset10 = 0;
}

// @ 0x00fc83b0
void Writer::Flush()
{
  FlushCallback cb = mpCallback;
  if (cb == 0)
    return;

  int delta = mRemotePos;
  if (delta == mBufferRemotePos) {
    if (delta == 0) {
      cb(mBuffer, mBufferPos, 0, 1, mCallbackContext);
      delta = mBufferPos;
      mRemotePos = mRemotePos + delta;
    } else if (delta == mRemoteSize) {
      cb(mBuffer, mBufferPos, 0, 2, mCallbackContext);
      delta = mBufferPos;
      mRemotePos = mRemotePos + delta;
    } else {
      cb(mBuffer, mBufferPos, 0, 3, mCallbackContext);
      delta = mBufferPos;
      mRemotePos = mRemotePos + delta;
    }
  } else {
    cb(mBuffer, mBufferPos, mBufferRemotePos - delta, 3, mCallbackContext);
    delta = mBufferPos;
    mRemotePos = mBufferRemotePos + delta;
  }

  if (mRemotePos > mRemoteSize)
    mRemoteSize = mRemotePos;
  mBufferRemotePos = mBufferRemotePos + delta;
  mBufferPos = 0;
}

// @ 0x00fc8450
void rw::movie::BufferedWriter_s00fc_8450::Seek(int offset, int origin)
{
  int delta = offset;
  if (origin == 1) {
    delta = offset - mBase - mPos;
  } else if (origin == 2) {
    delta = mEnd - mBase - mPos + offset;
  }
  if (delta == 0)
    return;

  int newPos = mPos + delta;
  if (newPos > 0 && newPos < mCapacity && mBase == mEnd) {
    mPos = newPos;
    return;
  }
  ((Writer*)this)->Flush();
  mBase += delta;
}

// @ 0x00fc84b0
void rw::movie::BufferedWriter_s00fc_8450::Write(const void* data, int count)
{
  while (count > 0) {
    int n = MinInt(mCapacity - mPos, count);
    memcpy(mBuffer + mPos, data, n);
    mPos += n;
    if (mPos == mCapacity)
      ((Writer*)this)->Flush();
    count -= n;
    data = (const char*)data + n;
  }
}

// @ 0x00fc8500
void rw::movie::BufferedWriter_s00fc_8450::WriteFill(unsigned char value, int count)
{
  while (count > 0) {
    int n = MinInt(mCapacity - mPos, count);
    memset(mBuffer + mPos, value, n);
    mPos += n;
    if (mPos == mCapacity)
      ((Writer*)this)->Flush();
    count -= n;
  }
}

// @ 0x00fc8550
void rw::movie::BufferedWriter_s00fc_8450::Write16(unsigned short value)
{
  if (mCapacity - mPos < 2)
    ((Writer*)this)->Flush();
  *(unsigned short*)(mBuffer + mPos) = value;
  mPos += 2;
}

// @ 0x00fc8580
void rw::movie::BufferedWriter_s00fc_8450::Write32(unsigned int value)
{
  if (mCapacity - mPos < 4)
    ((Writer*)this)->Flush();
  *(unsigned int*)(mBuffer + mPos) = value;
  mPos += 4;
}
