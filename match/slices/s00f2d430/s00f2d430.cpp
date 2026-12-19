// Slice s00f2d430: reads a vector of 0x34-byte records from a serializer stream.
// Flags: /O2 /MD /Gy /TP /arch:SSE
#include "game/types.h"

typedef unsigned int size_type;
inline void* operator new(size_t, void* p) { return p; }
struct KeyVector {                              // eastl vector whose block is tagged in the word before it
    int* mpBegin; int* mpEnd; int* mpCapacity;
    int mAllocator[2];
    KeyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    KeyVector(const KeyVector& other);          // 0x00473460
    ~KeyVector();
};
extern "C" void __cdecl operator_delete_array(void* p);             // 0x00f47380
inline KeyVector::~KeyVector() { if (mpBegin != 0 && mpBegin[-1] != 0) operator_delete_array(mpBegin); }

struct Record {
    float mValues0, mValues1, mValues2, mValues3, mValues4, mValues5, mValues6;
    KeyVector mKeys;                            // +0x1c
    int mFlags;                                 // +0x30
    Record() : mValues0(0), mValues1(0), mValues2(0), mValues3(0), mValues4(0), mValues5(0), mValues6(0), mFlags(0) {}
    Record(const Record& o)
        : mValues0(o.mValues0), mValues1(o.mValues1), mValues2(o.mValues2), mValues3(o.mValues3), mValues4(o.mValues4),
          mValues5(o.mValues5), mValues6(o.mValues6), mKeys(o.mKeys), mFlags(o.mFlags) {}
};
Record* __cdecl CopyRecords(Record* first, Record* last, Record* result);   // 0x00dfc170
struct RecordVector {
    Record* mpBegin; Record* mpEnd; Record* mpCapacity;
    void DoDestroyValues(Record* first, Record* last);              // 0x00dfb850
    void DoInsertValue(Record* position, const Record& value);      // 0x00f2cd50
    void reserve(size_type n);                                      // 0x00f2bb10
    void erase(Record* first, Record* last)
    {
        Record* const position = CopyRecords(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const Record& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) Record(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct InputStream;
struct StreamSource { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual InputStream* GetStream(); };    // +0x18
struct SerializerStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndRead();                                         // +0x1c
    virtual StreamSource* GetSource();                              // +0x20
};
struct ClassSerializer {                        // reads one object by its field table
    int mData[0x285];
    ClassSerializer(void* object, const void* fields, int type);    // 0x00692f90
    void Read(SerializerStream* stream);                            // 0x00693e10
};
extern "C" const char gRecordFields[];                              // 0x015aee68
bool __cdecl ReadUInt32(InputStream* stream, size_type* values, int count, int endian);    // 0x0093a780

// @ 0x00f2d430
void __cdecl ReadRecords(SerializerStream* stream, RecordVector* records)
{
    records->clear();
    size_type count = 0;
    InputStream* input = stream->GetSource()->GetStream(); ReadUInt32(input, &count, 1, 0);
    records->reserve(count);
    for (size_type i = 0; i < count; i++) {
        Record record;
        ClassSerializer serializer(&record, gRecordFields, 0x1a80d26);
        serializer.Read(stream);
        records->push_back(record);
    }
    stream->EndRead();
}
