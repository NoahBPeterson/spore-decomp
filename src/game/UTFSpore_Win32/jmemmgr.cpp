// src/game/UTFSpore_Win32/jmemmgr.cpp -- JPEG virtual array and pool memory manager
#include "game/types.h"
struct JpegCommon;
void FreePool(JpegCommon *, int);

extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);
extern "C" __declspec(dllimport) char* __cdecl strncpy(char* dst, const char* src, unsigned int n);
#pragma function(memset)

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

extern "C" __declspec(dllimport) void* __cdecl tmpfile(void);         // CRT
extern "C" void __cdecl read_backing_store(JpegCommon*, JpegBackingStore*, void*, int, int);   // 0x00862d90
extern "C" void __cdecl write_backing_store(JpegCommon*, JpegBackingStore*, void*, int, int);  // 0x00862e00
extern "C" void __cdecl close_backing_store(JpegCommon*, JpegBackingStore*);                   // 0x00862e70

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

extern "C" void* JpegAllocSmall(JpegCommon* cinfo, int pool_id, unsigned int size); // 0x00862ef0
extern "C" void* JpegGetSmall(JpegCommon* cinfo, unsigned int size); // 0x00862d70
extern "C" void JpegZeroFar(void* p, int n);                        // 0x008668f0
extern "C" void JpegFreeSmall(JpegCommon* cinfo, void* p, int n);   // 0x00862d60
extern "C" void* alloc_large(JpegCommon* cinfo, int pool_id, unsigned int size); // 0x00863040

static int& gGimexArgbFlag = *reinterpret_cast<int*>(0x01650394);

extern "C" unsigned char g_013cc550[];

extern "C" void __cdecl FUN_00c2e4e0(...);   // 0x00c2e4e0

// @ 0x00862d60
extern "C" __declspec(noinline) void JpegFreeSmall(JpegCommon* cinfo, void* p, int n)
{
    int t1000;
    t1000 = (int)(p);
    ((int (__cdecl*)(...))(*(int*)g_013cc550))(t1000);
    return;
}

// @ 0x00862d80
extern "C" long __cdecl jpeg_mem_available(JpegCommon* cinfo, long min_bytes_needed, long max_bytes_needed, long already_allocated)
{
    return cinfo->mem->max_memory_to_use - already_allocated;
}

// @ 0x00862e80
extern "C" void __cdecl jpeg_open_backing_store(JpegCommon* cinfo, JpegBackingStore* info, long total_bytes_needed)
{
    if ((info->temp_file = tmpfile()) == 0) {
        cinfo->err->msg_code = 62;
        strncpy(reinterpret_cast<char*>(&cinfo->err->msg_parm), "", 80);
        cinfo->err->error_exit(cinfo);
    }
    info->read_backing_store = read_backing_store;
    info->write_backing_store = write_backing_store;
    info->close_backing_store = close_backing_store;
}

static const unsigned int gFirstPoolSlop[2] = { 1600, 16000 };
static const unsigned int gExtraPoolSlop[2] = { 0, 5000 };

static void JpegOutOfMemory(JpegCommon* cinfo, int which)
{
    cinfo->err->msg_code = 53;
    cinfo->err->msg_parm = which;
    cinfo->err->error_exit(cinfo);
}

// @ 0x00862ef0
extern "C" void* JpegAllocSmall(JpegCommon* cinfo, int pool_id, unsigned int sizeofobject)
{
    JpegMemoryMgr* mem = cinfo->mem;
    JpegPoolHeader* hdr_ptr;
    JpegPoolHeader* prev_hdr_ptr;
    char* data_ptr;
    unsigned int odd_bytes, min_request, slop;

    if (sizeofobject > static_cast<unsigned int>(1000000000L - 0x10))
        JpegOutOfMemory(cinfo, 1);

    odd_bytes = sizeofobject % 8;
    if (odd_bytes > 0)
        sizeofobject += 8 - odd_bytes;

    if (pool_id < 0 || pool_id >= 2) {
        cinfo->err->msg_code = 12;
        cinfo->err->msg_parm = pool_id;
        cinfo->err->error_exit(cinfo);
    }
    prev_hdr_ptr = 0;
    hdr_ptr = mem->small_list[pool_id];
    while (hdr_ptr != 0) {
        if (hdr_ptr->bytes_left >= sizeofobject)
            break;
        prev_hdr_ptr = hdr_ptr;
        hdr_ptr = hdr_ptr->next;
    }

    if (hdr_ptr == 0) {
        min_request = sizeofobject + 0x10;
        if (prev_hdr_ptr == 0)
            slop = gFirstPoolSlop[pool_id];
        else
            slop = gExtraPoolSlop[pool_id];
        if (slop > static_cast<unsigned int>(1000000000L - min_request))
            slop = static_cast<unsigned int>(1000000000L - min_request);
        for (;;) {
            hdr_ptr = static_cast<JpegPoolHeader*>(JpegGetSmall(cinfo, min_request + slop));
            if (hdr_ptr != 0)
                break;
            slop /= 2;
            if (slop < 50)
                JpegOutOfMemory(cinfo, 2);
        }
        mem->total_space_allocated += min_request + slop;
        hdr_ptr->next = 0;
        hdr_ptr->bytes_used = 0;
        hdr_ptr->bytes_left = sizeofobject + slop;
        if (prev_hdr_ptr == 0)
            mem->small_list[pool_id] = hdr_ptr;
        else
            prev_hdr_ptr->next = hdr_ptr;
    }

    data_ptr = reinterpret_cast<char*>(hdr_ptr + 1);
    data_ptr += hdr_ptr->bytes_used;
    hdr_ptr->bytes_used += sizeofobject;
    hdr_ptr->bytes_left -= sizeofobject;

    return data_ptr;
}

// @ 0x00863100
extern "C" unsigned char** alloc_sarray(JpegCommon* cinfo, int pool_id, unsigned int samplesperrow, unsigned int numrows)
{
    JpegMemoryMgr* mem = cinfo->mem;
    unsigned char** result;
    unsigned char* workspace;
    unsigned int rowsperchunk, currow, i;
    long ltemp;

    /* Calculate max # of rows allowed in one allocation chunk */
    ltemp = (1000000000L - sizeof(JpegPoolHeader)) /
            (static_cast<long>(samplesperrow) * sizeof(unsigned char));
    if (ltemp <= 0) {
        cinfo->err->msg_code = 69;
        cinfo->err->error_exit(cinfo);
    }
    if (ltemp < static_cast<long>(numrows))
        rowsperchunk = static_cast<unsigned int>(ltemp);
    else
        rowsperchunk = numrows;
    mem->last_rowsperchunk = rowsperchunk;

    /* Get space for row pointers (small object) */
    result = static_cast<unsigned char**>(JpegAllocSmall(cinfo, pool_id, numrows * sizeof(unsigned char*)));

    /* Get the rows themselves (large objects) */
    currow = 0;
    while (currow < numrows) {
        rowsperchunk = rowsperchunk < numrows - currow ? rowsperchunk : numrows - currow;
        workspace = static_cast<unsigned char*>(alloc_large(cinfo, pool_id, rowsperchunk * samplesperrow));
        for (i = rowsperchunk; i > 0; i--) {
            result[currow++] = workspace;
            workspace += samplesperrow;
        }
    }

    return result;
}

typedef short JpegJBlock[64];

// @ 0x008631b0
extern "C" JpegJBlock** alloc_barray(JpegCommon* cinfo, int pool_id, unsigned int blocksperrow, unsigned int numrows)
{
    JpegMemoryMgr* mem = cinfo->mem;
    JpegJBlock** result;
    JpegJBlock* workspace;
    unsigned int rowsperchunk, currow, i;
    long ltemp;

    /* Calculate max # of rows allowed in one allocation chunk */
    ltemp = (1000000000L - sizeof(JpegPoolHeader)) /
            (static_cast<long>(blocksperrow) * sizeof(JpegJBlock));
    if (ltemp <= 0) {
        cinfo->err->msg_code = 69;
        cinfo->err->error_exit(cinfo);
    }
    if (ltemp < static_cast<long>(numrows))
        rowsperchunk = static_cast<unsigned int>(ltemp);
    else
        rowsperchunk = numrows;
    mem->last_rowsperchunk = rowsperchunk;

    /* Get space for row pointers (small object) */
    result = static_cast<JpegJBlock**>(JpegAllocSmall(cinfo, pool_id, numrows * sizeof(JpegJBlock*)));

    /* Get the rows themselves (large objects) */
    currow = 0;
    while (currow < numrows) {
        rowsperchunk = rowsperchunk < numrows - currow ? rowsperchunk : numrows - currow;
        workspace = static_cast<JpegJBlock*>(alloc_large(cinfo, pool_id, rowsperchunk * blocksperrow * sizeof(JpegJBlock)));
        for (i = rowsperchunk; i > 0; i--) {
            result[currow++] = workspace;
            workspace += blocksperrow;
        }
    }

    return result;
}

// @ 0x00863260
JpegVirtArray* RequestVirtSarray(JpegCommon* cinfo, int pool_id, int pre_zero, int samplesperrow, int numrows, int maxaccess)
{
    JpegMemoryMgr* pool = cinfo->mem;
    if (pool_id != 1) {
        cinfo->err->msg_code = 0xc;
        cinfo->err->msg_parm = pool_id;
        cinfo->err->error_exit(cinfo);
    }
    JpegVirtArray* p = static_cast<JpegVirtArray*>(JpegAllocSmall(cinfo, pool_id, 0x80));
    p->rows_in_array = numrows;
    p->samplesperrow = samplesperrow;
    p->mem_buffer = 0;
    p->maxaccess = maxaccess;
    p->pre_zero = pre_zero;
    p->b_s_open = 0;
    p->next = pool->virt_sarray_list;
    pool->virt_sarray_list = p;
    return p;
}

// @ 0x008634e0
static void RealizeVirtSarray(JpegCommon* cinfo, JpegVirtArray* arr, int write)
{
    int bytesperrow = arr->samplesperrow;
    int file_offset = arr->cur_start_row * bytesperrow;
    int i = 0;

    while (i < arr->rows_in_mem) {
        int rows = arr->rowsperchunk < arr->rows_in_mem - i ? arr->rowsperchunk : arr->rows_in_mem - i;
        int thisrow = arr->cur_start_row + i;
        rows = rows < arr->first_undef_row - thisrow ? rows : arr->first_undef_row - thisrow;
        rows = rows < arr->rows_in_array - thisrow ? rows : arr->rows_in_array - thisrow;
        if (rows <= 0) break;
        int byte_count = rows * bytesperrow;
        if (write != 0)
            arr->backing_store.write_backing_store(cinfo, &arr->backing_store, arr->mem_buffer[i], file_offset, byte_count);
        else
            arr->backing_store.read_backing_store(cinfo, &arr->backing_store, arr->mem_buffer[i], file_offset, byte_count);
        file_offset += byte_count;
        i += arr->rowsperchunk;
    }
}

// @ 0x00863580
static void RealizeVirtBarray(JpegCommon* cinfo, JpegVirtArray* arr, int write)
{
    int bytesperrow = arr->samplesperrow << 7;
    int file_offset = arr->cur_start_row * bytesperrow;
    int i = 0;

    while (i < arr->rows_in_mem) {
        int rows = arr->rowsperchunk < arr->rows_in_mem - i ? arr->rowsperchunk : arr->rows_in_mem - i;
        int thisrow = arr->cur_start_row + i;
        rows = rows < arr->first_undef_row - thisrow ? rows : arr->first_undef_row - thisrow;
        rows = rows < arr->rows_in_array - thisrow ? rows : arr->rows_in_array - thisrow;
        if (rows <= 0) break;
        int byte_count = rows * bytesperrow;
        if (write != 0)
            arr->backing_store.write_backing_store(cinfo, &arr->backing_store, arr->mem_buffer[i], file_offset, byte_count);
        else
            arr->backing_store.read_backing_store(cinfo, &arr->backing_store, arr->mem_buffer[i], file_offset, byte_count);
        file_offset += byte_count;
        i += arr->rowsperchunk;
    }
}

template <int IsBarray>
static __forceinline void PrepareVirtWindow(JpegCommon* cinfo, JpegVirtArray* arr, unsigned int start, unsigned int rows)
{
    unsigned int end = start + rows;
    if (end > static_cast<unsigned int>(arr->rows_in_array) ||
        rows > static_cast<unsigned int>(arr->maxaccess) ||
        arr->mem_buffer == 0) {
        cinfo->err->msg_code = 0x14;
        cinfo->err->error_exit(cinfo);
    }
    if (start < static_cast<unsigned int>(arr->cur_start_row) ||
        end > static_cast<unsigned int>(arr->rows_in_mem + arr->cur_start_row)) {
        if (arr->b_s_open == 0) {
            cinfo->err->msg_code = 0x44;
            cinfo->err->error_exit(cinfo);
        }
        if (arr->dirty != 0) {
            if (IsBarray) RealizeVirtBarray(cinfo, arr, 1); else RealizeVirtSarray(cinfo, arr, 1);
            arr->dirty = 0;
        }
        if (start > static_cast<unsigned int>(arr->cur_start_row)) {
            arr->cur_start_row = static_cast<int>(start);
        } else {
            int t = static_cast<int>(end - arr->rows_in_mem);
            if (t < 0) t = 0;
            arr->cur_start_row = t;
        }
        if (IsBarray) RealizeVirtBarray(cinfo, arr, 0); else RealizeVirtSarray(cinfo, arr, 0);
    }
}

// @ 0x00863620
void** AccessVirtBarray(JpegCommon* cinfo, JpegVirtArray* arr, unsigned int start, unsigned int rows, int writable)
{
    unsigned int end = start + rows;
    PrepareVirtWindow<0>(cinfo, arr, start, rows);

    if (static_cast<unsigned int>(arr->first_undef_row) < end) {
        unsigned int undef;
        if (static_cast<unsigned int>(arr->first_undef_row) < start) {
            if (writable != 0) {
                cinfo->err->msg_code = 0x14;
                cinfo->err->error_exit(cinfo);
            }
            undef = start;
        } else {
            undef = static_cast<unsigned int>(arr->first_undef_row);
        }
        if (writable != 0)
            arr->first_undef_row = static_cast<int>(end);
        if (arr->pre_zero != 0) {
            int bytesperrow = arr->samplesperrow;
            undef -= arr->cur_start_row;
            end -= arr->cur_start_row;
            while (undef < end) {
                JpegZeroFar(arr->mem_buffer[undef], bytesperrow);
                undef++;
            }
        } else if (writable == 0) {
            cinfo->err->msg_code = 0x14;
            cinfo->err->error_exit(cinfo);
        }
    }
    if (writable != 0)
        arr->dirty = 1;
    return arr->mem_buffer + (static_cast<int>(start) - arr->cur_start_row);
}

// @ 0x00863770
void** AccessVirtSarray(JpegCommon* cinfo, JpegVirtArray* arr, unsigned int start, unsigned int rows, int writable)
{
    unsigned int end = start + rows;
    PrepareVirtWindow<1>(cinfo, arr, start, rows);

    if (static_cast<unsigned int>(arr->first_undef_row) < end) {
        unsigned int undef;
        if (static_cast<unsigned int>(arr->first_undef_row) < start) {
            if (writable != 0) {
                cinfo->err->msg_code = 0x14;
                cinfo->err->error_exit(cinfo);
            }
            undef = start;
        } else {
            undef = static_cast<unsigned int>(arr->first_undef_row);
        }
        if (writable != 0)
            arr->first_undef_row = static_cast<int>(end);
        if (arr->pre_zero != 0) {
            int bytesperrow = arr->samplesperrow << 7;
            undef -= arr->cur_start_row;
            end -= arr->cur_start_row;
            while (undef < end) {
                JpegZeroFar(arr->mem_buffer[undef], bytesperrow);
                undef++;
            }
        } else if (writable == 0) {
            cinfo->err->msg_code = 0x14;
            cinfo->err->error_exit(cinfo);
        }
    }
    if (writable != 0)
        arr->dirty = 1;
    return arr->mem_buffer + (static_cast<int>(start) - arr->cur_start_row);
}

// @ 0x008638c0
void FreePool(JpegCommon* cinfo, int pool_id)
{
    JpegMemoryMgr* pool = cinfo->mem;
    if (pool_id < 0 || pool_id >= 2) {
        cinfo->err->msg_code = 0xc;
        cinfo->err->msg_parm = pool_id;
        cinfo->err->error_exit(cinfo);
    }
    if (pool_id == 1) {
        for (JpegVirtArray* p = pool->virt_sarray_list; p != 0; p = p->next) {
            if (p->b_s_open != 0) {
                p->b_s_open = 0;
                p->backing_store.close_backing_store(cinfo, &p->backing_store);
            }
        }
        pool->virt_sarray_list = 0;
        for (JpegVirtArray* p = pool->virt_barray_list; p != 0; p = p->next) {
            if (p->b_s_open != 0) {
                p->b_s_open = 0;
                p->backing_store.close_backing_store(cinfo, &p->backing_store);
            }
        }
        pool->virt_barray_list = 0;
    }
    JpegPoolHeader* p = pool->large_list[pool_id];
    pool->large_list[pool_id] = 0;
    while (p != 0) {
        JpegPoolHeader* nxt = p->next;
        int n = p->bytes_left + 0x10 + p->bytes_used;
        JpegFreeSmall(cinfo, p, n);
        pool->total_space_allocated -= n;
        p = nxt;
    }
    JpegPoolHeader* q = pool->small_list[pool_id];
    pool->small_list[pool_id] = 0;
    while (q != 0) {
        JpegPoolHeader* nxt = q->next;
        int n = q->bytes_left + 0x10 + q->bytes_used;
        JpegFreeSmall(cinfo, q, n);
        pool->total_space_allocated -= n;
        q = nxt;
    }
}

// @ 0x008639b0
extern "C" void __cdecl FUN_008639b0(int a4)
{
    int t1002;
    int t1003;
    int t1010;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)1);
    do {
        FreePool((JpegCommon *)((unsigned int)(t1002)), (unsigned int)(t1003));
        t1003 = (int)(t1003 - (int)1);
    } while (t1003 >= (int)0);
    t1010 = (int)(*(int*)((char*)(t1002) + 4));
    JpegFreeSmall((JpegCommon *)(t1002), (void *)(t1010), 80);
    *(int*)((char*)(t1002) + 4) = (int)((int)0);
    FUN_00c2e4e0((unsigned int)(t1002));
    return;
}

// @ 0x00863b10
void InvertCmykPixel(const unsigned char* src, unsigned char* dst)
{
    unsigned char c, m, y;
    int k = src[3];
    c = src[0] + k < 255 ? src[0] + k : 255;
    m = src[1] + k < 255 ? src[1] + k : 255;
    y = src[2] + k < 255 ? src[2] + k : 255;
    dst[0] = 255 - c;
    dst[1] = 255 - m;
    dst[2] = 255 - y;
}

// @ 0x00863b70
void ReorderColorSamples(unsigned char* dst, const unsigned char* src, int count1, int count2, int fmt, int flag)
{
    int i;
    if (flag == 0) {
        if (fmt == 1) {
            strncpy(reinterpret_cast<char*>(dst), reinterpret_cast<const char*>(src), static_cast<unsigned int>(count2));
        } else if (fmt == 4) {
            unsigned char tmp[4];
            unsigned char* p = dst + 2;
            while (count2 > 0) {
                InvertCmykPixel(src, tmp);
                p[1] = 0xff;
                p[0] = tmp[0];
                p[-1] = tmp[1];
                p[-2] = tmp[2];
                p += 4;
                src += 4;
                count2--;
            }
        } else if (count2 > 0) {
            const unsigned char* s = src + 2;
            unsigned char* d = dst + 2;
            do {
                d[1] = 0xff;
                d[0] = s[-2];
                d[-1] = s[-1];
                d[-2] = s[0];
                s += 3;
                d += 4;
            } while (--count2 != 0);
        }
    } else {
        unsigned char* s = const_cast<unsigned char*>(src) + 2;
        i = 0;
        while (i < count1) {
            int diff = (int)((char*)dst - (char*)src);
            s[diff + 1] = s[-2];
            s[diff]     = s[-1];
            dst[i * 4 + 1] = s[0];
            dst[i * 4]     = s[1];
            i++;
            s += 4;
        }
    }
}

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

extern "C" unsigned char g_013cc4fc[];
extern "C" unsigned char g_0141e738[];
extern "C" unsigned char g_01650394[];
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

// The marker reader's skip_input_data call is indirect.  The shim keeps the
// retail ECX value (the callback itself here) while still calling the cdecl
// callback with a balanced stack.
#pragma optimize("y", off)
static void __declspec(noinline) SkipInputLocal(void* ecxValue, void* edxValue, void* cinfo, int rem, void (*cb)(void*, int))
{
    volatile char pad[4];
    pad[0] = 0;
    ((void (__fastcall*)(void*, void*, void*, int))(unsigned)cb)(ecxValue, edxValue, cinfo, rem);
    pad[0] = 1;
}
#pragma optimize("y", on)

// @ 0x00863d50
extern "C" int ReadCommentMarker(JpegCommon* cinfo) throw(...)
{
    JpegSourceMgr* src = cinfo->src;
    const unsigned char* p = src->next_input_byte;
    int n = src->bytes_in_buffer;
    unsigned int len, i;

    if (n == 0) {
        n = src->fill_input_buffer(cinfo);
        if (n == 0) return 0;
        p = src->next_input_byte;
        n = src->bytes_in_buffer;
    }
    {
        unsigned char a = *p; n--; p++;
        if (n == 0) {
            n = src->fill_input_buffer(cinfo);
            if (n == 0) return 0;
            p = src->next_input_byte;
            n = src->bytes_in_buffer;
        }
        len = ((static_cast<unsigned int>(a) << 8) | *p) - 2;
        n--; p++;
    }
    cinfo->comment_len = len;
    if (len >= 0x400) cinfo->comment_len = 0x3ff;
    i = 0;
    while (i < cinfo->comment_len) {
        if (i >= 0x400) break;
        if (n == 0) {
            n = src->fill_input_buffer(cinfo);
            if (n == 0) return 0;
            p = src->next_input_byte;
            n = src->bytes_in_buffer;
        }
        cinfo->comment_buf[i] = *p;
        i++; n--; p++;
        len--;
    }
    cinfo->comment_buf[i] = 0;
    src->next_input_byte = p;
    src->bytes_in_buffer = n;
    if (static_cast<int>(len) > 0)
        SkipInputLocal((void*)(unsigned)src->skip_input_data, 0, cinfo, static_cast<int>(len), (void (*)(void*, int))(unsigned)src->skip_input_data);
    return 1;
}
