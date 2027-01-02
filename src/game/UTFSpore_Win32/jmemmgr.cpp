// src/game/UTFSpore_Win32/jmemmgr.cpp -- the JPEG importer's readers for Gimex APP0 and comment markers
#include "game/types.h"
struct JpegCommon;

struct JpegErrorMgr {
    void (*error_exit)(JpegCommon* cinfo);                          // +0x00
    unsigned int mReserved[4];                                      // +0x04..+0x10
    int msg_code;                                                   // +0x14
    int msg_parm;                                                   // +0x18
};

struct JpegSourceMgr {
    const unsigned char* next_input_byte;                           // +0x00
    int bytes_in_buffer;                                            // +0x04
    void (*init_source)(JpegCommon* cinfo);                         // +0x08
    int (*fill_input_buffer)(JpegCommon* cinfo);                    // +0x0c
    void (*skip_input_data)(JpegCommon* cinfo, int num_bytes);      // +0x10
};

struct JpegBackingStore {
    void (*read_backing_store)(JpegCommon* cinfo, JpegBackingStore* info, void* buffer_address, int file_offset, int byte_count); // +0x00
    void (*write_backing_store)(JpegCommon* cinfo, JpegBackingStore* info, void* buffer_address, int file_offset, int byte_count); // +0x04
    void (*close_backing_store)(JpegCommon* cinfo, JpegBackingStore* info); // +0x08
    void* temp_file;                                                // +0x0c
};

struct JpegVirtArray {
    void** mem_buffer;                                              // +0x00
    int rows_in_array;                                              // +0x04
    int samplesperrow;                                              // +0x08
    int maxaccess;                                                  // +0x0c
    int rows_in_mem;                                                // +0x10
    int rowsperchunk;                                               // +0x14
    int cur_start_row;                                              // +0x18
    int first_undef_row;                                            // +0x1c
    int pre_zero;                                                   // +0x20
    int dirty;                                                      // +0x24
    int b_s_open;                                                   // +0x28
    JpegVirtArray* next;                                            // +0x2c
    JpegBackingStore backing_store;                                 // +0x30
};

struct JpegPoolHeader {
    JpegPoolHeader* next;                                           // +0x00
    int bytes_used;                                                 // +0x04
    int bytes_left;                                                 // +0x08
    int mReserved;                                                  // +0x0c
};

struct JpegMemoryMgr {
    unsigned int mReserved[11];                                     // +0x00..+0x2b
    int max_memory_to_use;                                          // +0x2c
    JpegPoolHeader* small_list[2];                                  // +0x30
    JpegPoolHeader* large_list[2];                                  // +0x38
    JpegVirtArray* virt_sarray_list;                                // +0x40
    JpegVirtArray* virt_barray_list;                                // +0x44
    int total_space_allocated;                                      // +0x48
    unsigned int last_rowsperchunk;                                 // +0x4c
};

struct JpegCommon {
    JpegErrorMgr* err;                                              // +0x00
    JpegMemoryMgr* mem;                                             // +0x04
    unsigned int mReserved08[3];                                    // +0x08..+0x10
    JpegSourceMgr* src;                                             // +0x14
    unsigned char mReserved18[0x130 - 0x18];                        // +0x18..+0x12f
    unsigned char comment_buf[0x400];                               // +0x130..+0x52f
    unsigned int comment_len;                                       // +0x530
};

extern "C" unsigned char g_013cc4fc[];   // memcmp import
extern "C" unsigned char g_0141e738[];   // the marker's name
extern "C" unsigned char g_01650394[];   // jpgread.cpp: gJpgHasArgbMarker

static int ReadByteFromSource(JpegCommon* cinfo, const unsigned char*& p, int& n, unsigned char& out)
{
    if (n == 0) {
        if (cinfo->src->fill_input_buffer(cinfo) == 0)
            return 0;
        p = cinfo->src->next_input_byte;
        n = cinfo->src->bytes_in_buffer;
    }
    out = *p;
    --n;
    ++p;
    return 1;
}

// @ 0x00863c50
extern "C" int ReadGimexApp0Marker(JpegCommon* cinfo) throw(...)
{
    int v_l12[3];
    int t1050;
    int t1055;
    int t1002 = *(int*)((char*)cinfo + 20);
    int t1004 = *(int*)t1002;
    int t1006 = *(int*)((char*)t1002 + 4);
    if (t1006 == 0) {
        int t1009 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)t1002 + 12)))))((int)((int)(((int)cinfo))));
        if (t1009 == 0) {
            return t1009;
        }
        t1004 = *(int*)t1002;
        t1006 = *(int*)((char*)t1002 + 4);
    }
    t1006 = t1006 - 1;
    int t1018 = ((int)(*(unsigned char*)t1004)) << 8;
    t1004 = t1004 + 1;
    if (t1006 == 0) {
        if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)t1002 + 12)))))((int)((int)(((int)cinfo))))) != 0) {
            t1004 = *(int*)t1002;
            t1006 = *(int*)((char*)t1002 + 4);
        } else {
            t1055 = 0;
            return t1055;
        }
    }
    t1018 = t1018 + ((int)(*(unsigned char*)t1004));
    t1006 = t1006 - 1;
    t1004 = t1004 + 1;
    t1018 = t1018 - 2;
    if (t1018 >= 9) {
        int t1030 = 0;
        do {
            if (t1006 == 0) {
                if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)t1002 + 12)))))((int)((int)(((int)cinfo))))) != 0) {
                    t1004 = *(int*)t1002;
                    t1006 = *(int*)((char*)t1002 + 4);
                } else {
                    t1055 = 0;
                    return t1055;
                }
            }
            *(unsigned char*)((char*)(((int)((int)&v_l12))) + t1030) = (unsigned char)(((unsigned char)(*(unsigned char*)t1004)));
            t1030 = t1030 + 1;
            t1006 = t1006 - 1;
            t1004 = t1004 + 1;
        } while (t1030 < 9);
        t1018 = t1018 - 9;
    }
    if (((int)((int (__cdecl*)(...))(*(int*)g_013cc4fc))(((int)((int)&v_l12)), (int)g_0141e738, 9)) == 0) {
        *(int*)g_01650394 = 1;
    }
    *(int*)t1002 = t1004;
    *(int*)((char*)t1002 + 4) = t1006;
    if (t1018 <= 0) {
        t1050 = 1;
        return t1050;
    }
    ((void (__cdecl*)(int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)cinfo + 20)))) + 16)))))((int)cinfo, t1018);
    t1050 = 1;
    return t1050;
}

// EA's comment marker reader: keeps up to 0x3ff bytes of the comment in cinfo and skips the rest.
// @ 0x00863d50
extern "C" int ReadCommentMarker(JpegCommon* cinfo) throw(...)
{
    JpegSourceMgr* src = cinfo->src;
    const unsigned char* nextByte = src->next_input_byte;
    int bytesLeft = src->bytes_in_buffer;

    if (bytesLeft == 0) {
        if (!src->fill_input_buffer(cinfo))
            return 0;
        nextByte = src->next_input_byte;
        bytesLeft = src->bytes_in_buffer;
    }
    bytesLeft--;
    int length = static_cast<unsigned int>(*nextByte++) << 8;
    if (bytesLeft == 0) {
        if (!src->fill_input_buffer(cinfo))
            return 0;
        nextByte = src->next_input_byte;
        bytesLeft = src->bytes_in_buffer;
    }
    bytesLeft--;
    length += *nextByte++;
    length -= 2;

    cinfo->comment_len = length;
    if (cinfo->comment_len >= sizeof(cinfo->comment_buf))
        cinfo->comment_len = sizeof(cinfo->comment_buf) - 1;

    unsigned int i;
    for (i = 0; i < cinfo->comment_len && i < sizeof(cinfo->comment_buf); i++) {
        if (bytesLeft == 0) {
            if (!src->fill_input_buffer(cinfo))
                return 0;
            nextByte = src->next_input_byte;
            bytesLeft = src->bytes_in_buffer;
        }
        bytesLeft--;
        cinfo->comment_buf[i] = *nextByte++;
        length--;
    }
    cinfo->comment_buf[i] = 0;

    src->next_input_byte = nextByte;
    src->bytes_in_buffer = bytesLeft;
    if (length > 0)
        cinfo->src->skip_input_data(cinfo, length);
    return 1;
}
