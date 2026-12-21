#ifndef GAME_RW_MOVIE_BUFFEREDWRITER_H
#define GAME_RW_MOVIE_BUFFEREDWRITER_H

#include "game/types.h"

namespace rw {
namespace movie {

// Layout recovered from the writer and its embedded copy in MovieEncoder_Avi.
struct BufferedWriter {
  typedef void (__cdecl* FlushCallback)(uint8_t* buffer, int size, int offset, int mode, void* context);

  enum SeekOrigin {
    kSeekFromBeginning = 1,
    kSeekFromEnd = 2
  };

  BufferedWriter() throw();                              // 0x00fc8350
  ~BufferedWriter();
  void SetBuffer(uint8_t* buffer, int size);              // 0x00fc8390
  uint8_t* GetBuffer();                                  // 0x0093b6c0
  void Flush();                                          // 0x00fc83b0
  void Seek(int offset, int origin);                      // 0x00fc8450
  void Write(const void* data, int count);                // 0x00fc84b0
  void WriteFill(unsigned char value, int count);         // 0x00fc8500
  void Write16(unsigned short value);                     // 0x00fc8550
  void Write32(unsigned int value);                       // 0x00fc8580

  FlushCallback mpCallback;   // +0x00
  void* mpCallbackContext;    // +0x04
  uint8_t* mpBuffer;           // +0x08
  int mBufferSize;             // +0x0c
  int mBufferPos;              // +0x10
  int mBufferRemotePos;        // +0x14
  int mRemoteSize;             // +0x18
  int mRemotePos;              // +0x1c
};

}  // namespace movie
}  // namespace rw

#endif
