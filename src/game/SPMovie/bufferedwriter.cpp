// src/game/SPMovie/bufferedwriter.cpp
// Object file: SPMovie/bufferedwriter.obj.
#include <string.h>

#include "rw/movie/BufferedWriter.h"

using rw::movie::BufferedWriter;

namespace {

inline int MinInt(int a, int b) {
  return a <= b ? a : b;
}

}  // namespace

// @ 0x00fc8350
BufferedWriter::BufferedWriter() throw()
{
  mpCallback = 0;
  mpCallbackContext = 0;
  mpBuffer = 0;
  mBufferSize = 0;
  mBufferPos = 0;
  mBufferRemotePos = 0;
  mRemoteSize = 0;
  mRemotePos = 0;
}

// @ 0x00fc8390
void BufferedWriter::SetBuffer(uint8_t* buffer, int size)
{
  mpBuffer = buffer;
  mBufferSize = size;
  mBufferPos = 0;
}

// @ 0x00fc83b0
void BufferedWriter::Flush()
{
  FlushCallback cb = mpCallback;
  if (cb == 0)
    return;

  int delta = mRemotePos;
  if (delta == mBufferRemotePos) {
    if (delta == 0) {
      cb(mpBuffer, mBufferPos, 0, 1, mpCallbackContext);
      delta = mBufferPos;
      mRemotePos = mRemotePos + delta;
    } else if (delta == mRemoteSize) {
      cb(mpBuffer, mBufferPos, 0, 2, mpCallbackContext);
      delta = mBufferPos;
      mRemotePos = mRemotePos + delta;
    } else {
      cb(mpBuffer, mBufferPos, 0, 3, mpCallbackContext);
      delta = mBufferPos;
      mRemotePos = mRemotePos + delta;
    }
  } else {
    cb(mpBuffer, mBufferPos, mBufferRemotePos - delta, 3, mpCallbackContext);
    delta = mBufferPos;
    mRemotePos = mBufferRemotePos + delta;
  }

  if (mRemotePos > mRemoteSize)
    mRemoteSize = mRemotePos;
  mBufferRemotePos = mBufferRemotePos + delta;
  mBufferPos = 0;
}

// @ 0x00fc8450
void BufferedWriter::Seek(int offset, int origin)
{
  int delta = offset;
  if (origin == kSeekFromBeginning) {
    delta = offset - mBufferRemotePos - mBufferPos;
  } else if (origin == kSeekFromEnd) {
    delta = mRemoteSize - mBufferRemotePos - mBufferPos + offset;
  }
  if (delta == 0)
    return;

  int newPos = mBufferPos + delta;
  if (newPos > 0 && newPos < mBufferSize && mBufferRemotePos == mRemoteSize) {
    mBufferPos = newPos;
    return;
  }
  Flush();
  mBufferRemotePos += delta;
}

// @ 0x00fc84b0
void BufferedWriter::Write(const void* data, int count)
{
  while (count > 0) {
    int n = MinInt(mBufferSize - mBufferPos, count);
    memcpy(mpBuffer + mBufferPos, data, n);
    mBufferPos += n;
    if (mBufferPos == mBufferSize)
      Flush();
    count -= n;
    data = (const char*)data + n;
  }
}

// @ 0x00fc8500
void BufferedWriter::WriteFill(unsigned char value, int count)
{
  while (count > 0) {
    int n = MinInt(mBufferSize - mBufferPos, count);
    memset(mpBuffer + mBufferPos, value, n);
    mBufferPos += n;
    if (mBufferPos == mBufferSize)
      Flush();
    count -= n;
  }
}

// @ 0x00fc8550
void BufferedWriter::Write16(unsigned short value)
{
  if (mBufferSize - mBufferPos < 2)
    Flush();
  *(unsigned short*)(mpBuffer + mBufferPos) = value;
  mBufferPos += 2;
}

// @ 0x00fc8580
void BufferedWriter::Write32(unsigned int value)
{
  if (mBufferSize - mBufferPos < 4)
    Flush();
  *(unsigned int*)(mpBuffer + mBufferPos) = value;
  mBufferPos += 4;
}
