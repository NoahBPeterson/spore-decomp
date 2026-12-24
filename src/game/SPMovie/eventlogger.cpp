// src/game/SPMovie/eventlogger.cpp -- migrated from slice(s) s00fc8450 by tools/migrate/rewrite.py
// Object file: SPMovie/eventlogger.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/NoOp.h"
int Wrapper790(char *, unsigned int, char const *, ...);

// Retail's empty function at 0x00c2e4e0 is the shared NoOp (a single `ret`).
// Call it through a printf-shaped pointer so the (ignored) debug-print arguments
// are still pushed, exactly as the retail call site does.
#define FUN_00c2e4e0 ((void (__cdecl*)(const char*, ...))&NoOp)

// unnamed retail callees and globals (address in the comment)
int StringLength(const char* s);                                              // 0x011e8c40

// ---- items of slice s00fc8450 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace core {
namespace filesys {
}}} struct IoStream;
struct AsyncOp_s011e8640
{
    typedef void (*CompletionCallback)(AsyncOp_s011e8640*);
    uint8_t mData[0x48];

    AsyncOp_s011e8640();                                                          // 0x11e84f0
    ~AsyncOp_s011e8640() { Reset(); }
    void Open(const char* lpcPath, uint32_t luFlags, CompletionCallback lpfnComplete,
              void* lpContext, int liPriority);                  // 0x11e8a40
    void Write(IoStream* lpStream, void* lpBuffer, uint64_t lu64Position, uint64_t lu64Count,
               CompletionCallback lpfnComplete, void* lpContext, int liPriority); // 0x11e88a0
    void Close(IoStream* lpStream, CompletionCallback lpfnComplete, void* lpContext,
               int liPriority);                                  // 0x11e89e0
    void Reset();                                                // 0x11e8530
    void*    GetResultHandle();                                         // 0x11e8770
    uint64_t GetResultSize();                                           // 0x11e87a0
    int GetStatus(unsigned int const &lpbWantWait);                     // 0x11e8740
}; namespace rw { namespace core { namespace filesys { using ::AsyncOp_s011e8640;  // namespace filesys
}  // namespace core
}
}
namespace rw {
namespace movie {
class Event
{
public:
    unsigned int mTag;      // +0x0
    char*        mMessage;  // +0x4
};
}
}
namespace rw {
namespace movie {
struct Entry
{
    float  timeStamp;        // +0x00
    Event* event;            // +0x04
    int    eventContext;     // +0x08
    float  timeStart;        // +0x0c
    float  timeStop;         // +0x10
    bool   isDurationEvent;  // +0x14
};
}
}
namespace rw {
namespace movie {
class EventLogger
{
public:
    void*         mAllocator;   // +0x00 EA::Allocator::ICoreAllocator*
    void*         mStopwatch;   // +0x04 rw::core::timer::Stopwatch*
    void*         mMutex;       // +0x08 EA::Thread::Mutex*
    unsigned int  mMaxEntries;  // +0x0c
    Entry*        mEntriesList; // +0x10
    unsigned int  mEntryPos;    // +0x14
    unsigned int  mMaxEvents;   // +0x18
    unsigned int  mEventTag;    // +0x1c
    Event**       mEventList;   // +0x20

    void Dump();

    bool IsDurationEvent(unsigned int tag)
    {
        for (unsigned int i = 0; i < mEntryPos; ++i)
        {
            if (mEntriesList[i].event->mTag == tag)
                return mEntriesList[i].isDurationEvent;
        }
        return false;
    }
};
}
}
inline size_t TextLength(const char* s) { return ::StringLength(s); }
static const int32_t kWaitForCompletion = -1;  // 0x149184c
using rw::core::filesys::AsyncOp_s011e8640;
#define LOG_LINE(fmt, text)                                                       \
    do {                                                                          \
        FUN_00c2e4e0(fmt, text);                                                  \
        op.Write(handle, (void*)(text), pos, TextLength(text), 0, 0, 0);       \
        pos += op.GetResultSize();                                                \
    } while (0)
static const char kDashesNL[] =
    "-------------------------------------------------------------------------\n";
static const char kDashes[] =
    "-------------------------------------------------------------------------";
static const char kHeader[] = "EVENT LOGGER DUMP ----------------------------------";
static const char kCapacity[] = "**Entries log capacity reached.  Increase number of entries**";
// ---- items of slice s00fc8450 end

// @ 0x00fc8660
void rw::movie::EventLogger::Dump()
{
    AsyncOp_s011e8640 op;
    char buffer[256];

    op.Open("EventLog.txt", 7, 0, 0, 0);
    IoStream* handle = (IoStream*)op.GetResultHandle();

    if (mEntryPos >= mMaxEntries)
        FUN_00c2e4e0(kCapacity);

    uint64_t pos = 0;

    // Per-tag statistics.
    for (unsigned int tag = 0; tag < mEventTag; ++tag)
    {
        if (IsDurationEvent(tag))
        {
            LOG_LINE("\n%s", kDashesNL);

            Wrapper790(buffer, 0x100, "EventTag %d is a duration event\n", tag);
            LOG_LINE("%s\n", buffer);

            Wrapper790(buffer, 0x100, ",%s \n", mEventList[tag]->mMessage);
            LOG_LINE("%s", buffer);

            float minDur = 1000000.0f;
            float maxDur = -1000000.0f;
            float total = 0.0f;
            int   count = 0;
            for (unsigned int j = 0; j < mEntryPos; ++j)
            {
                if (mEntriesList[j].event->mTag == tag)
                {
                    float d = mEntriesList[j].timeStop - mEntriesList[j].timeStart;
                    total += d;
                    if (d < minDur)
                        minDur = d;
                    if (d > maxDur)
                        maxDur = d;
                    ++count;
                }
            }

            Wrapper790(buffer, 0x100,
                         "NumberEvents: %5d, TotalDuration: %12.4f ms\nAve: %12.4f ms = %6.2f Hz\n"
                         "Min: %12.4f ms = %6.2f Hz\nMax: %12.4f ms = %6.2f Hz\n",
                         count, (double)total, (double)(total / count),
                         (double)(1000.0f / (total / count)), (double)minDur,
                         (double)(1000.0f / minDur), (double)maxDur, (double)(1000.0f / maxDur));
            LOG_LINE("%s", buffer);

            LOG_LINE("%s", kDashesNL);
        }
        else
        {
            Wrapper790(buffer, 0x100, "EventTag %d is not a duration event \n", tag);
            LOG_LINE("%s", buffer);
        }
    }

    LOG_LINE("%s", kHeader);
    LOG_LINE("%s", "Time (ms): \n");

    // Chronological list.
    for (unsigned int i = 0; i < mEntryPos; ++i)
    {
        if (mEntriesList[i].isDurationEvent)
            Wrapper790(buffer, 0x100, "<%12.4f : %12.4f> = %12.4f: %s%d\n",
                         (double)mEntriesList[i].timeStart, (double)mEntriesList[i].timeStop,
                         (double)(mEntriesList[i].timeStop - mEntriesList[i].timeStart),
                         mEventList[mEntriesList[i].event->mTag]->mMessage,
                         mEntriesList[i].eventContext);
        else
            Wrapper790(buffer, 0x100, "%12.4f: %s%d\n", (double)mEntriesList[i].timeStamp,
                         mEventList[mEntriesList[i].event->mTag]->mMessage,
                         mEntriesList[i].eventContext);
        LOG_LINE("%s", buffer);
    }

    if (mEntryPos >= mMaxEntries)
        LOG_LINE("%s", kCapacity);

    LOG_LINE("%s\n", kHeader);

    // Per-tag entry lists.
    for (unsigned int tag = 0; tag < mEventTag; ++tag)
    {
        LOG_LINE("\n%s", kDashes);

        Wrapper790(buffer, 0x100, ",%s \n", mEventList[tag]->mMessage);
        LOG_LINE("%s", buffer);

        for (unsigned int i = 0; i < mEntryPos; ++i)
        {
            if (mEntriesList[i].event->mTag == tag)
            {
                if (mEntriesList[i].isDurationEvent)
                {
                    Wrapper790(buffer, 0x100, "%04d, %12.4f -> %12.4f = %12.4f,\n",
                                 mEntriesList[i].eventContext, (double)mEntriesList[i].timeStart,
                                 (double)mEntriesList[i].timeStop,
                                 (double)(mEntriesList[i].timeStop - mEntriesList[i].timeStart));
                    FUN_00c2e4e0("%s", buffer);
                    op.Write(handle, buffer, pos, TextLength(buffer), 0, 0, 0);
                    pos += op.GetResultSize();
                }
                else
                {
                    Wrapper790(buffer, 0x100, "%04d, %12.4f,\n", mEntriesList[i].eventContext,
                                 (double)mEntriesList[i].timeStamp);
                    FUN_00c2e4e0("%s", buffer);
                    op.Write(handle, buffer, pos, TextLength(buffer), 0, 0, 0);
                    pos += op.GetResultSize();
                }
            }
        }

        LOG_LINE("%s", kDashes);
    }

    op.Close(handle, 0, 0, 0);
    op.GetStatus(*(const unsigned int*)&kWaitForCompletion);
}
