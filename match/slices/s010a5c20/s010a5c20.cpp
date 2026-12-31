// Slice s010a5c20 -- Havok 3.1.0 job-queue entry points (0x010a5c20..0x010a6110).
// Flags /O2 /MD /Gy /TP /arch:SSE /fp:fast.
//
//  010a5c20  hkJobQueue::finishJobAndGetNextJob   (this=ecx, 5 stack args, ret 0x14)
//  010a6110  hkJobQueue::finishAddAndGetNextJob   (this=ecx, 5 stack args, ret 0x14)
//
// Both big functions are the classic Havok worker-thread entry points: enter the job queue's
// critical section, fold the just-finished job back into its queue, pick the next runnable job of
// the calling thread type (skipping the "wait for signal" queue when the thread is not the master),
// run it through the queue's job callback (re-queueing it at the head when the callback says the
// job is not ready), and otherwise block on the per-type semaphore.  Every step is wrapped in the
// Havok monitor-stream timer macros.
#include "types.h"
#include "clock_helpers.h"

extern "C"
{
	__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
	__declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
	__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
}

// ---- monitor-stream timers (same macros as the other Havok slices) --------------------------------
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char hkMonitorEndTag[];                // 0x0149cc34 "Et"

struct hkMonitorCommand { const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1; };

#define HK_TIMER_BEGIN(name) do { \
	void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = "Tt" name; \
		READ_CPU_TICKS32(c_->m_time0); \
		TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_END() do { \
	void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = hkMonitorEndTag; \
		READ_CPU_TICKS32(c_->m_time0); \
		TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)

// ---- hkSemaphore ---------------------------------------------------------------------------------
class hkSemaphore
{
public:
	hkSemaphore(int initial, int max);        // 0x01209800
	void acquire();                           // 0x01209830
	void release(int n);                      // 0x01209840
	void* m_handle;                           // +0x00
};

// ---- hkCriticalSection ---------------------------------------------------------------------------
struct CritSec { void enter(); };            // 0x0107f820
class hkCriticalSection
{
public:
	void enter() { ((CritSec*)this)->enter(); }
	void leave() { m_owner = 0xffffffffffffffffull; LeaveCriticalSection(m_cs); }
	char m_cs[0x18];                          // +0x00 CRITICAL_SECTION
	unsigned __int64 m_owner;                 // +0x18 (thread id while locked, -1 otherwise)
};

#define HK_ALIGN16(x) __declspec(align(16)) x

// ---- job entries ---------------------------------------------------------------------------------
struct hkBQueueEntry { uint32_t m_d[0x80 / 4]; };   // opaque 0x80-byte job record
struct hkJobQueueEntry : public hkBQueueEntry {};

// The job callbacks operate on a wrapper: an 8-byte routing header followed by the queued record.
struct hkJobLocal
{
	int m_type;                               // +0x00 queue selector (0..2)
	int m_mode;                               // +0x04 0 = push to the head, else the tail
	hkJobQueueEntry m_entry;                  // +0x08
};

// ---- hkQueue<T> ----------------------------------------------------------------------------------
template <typename T>
struct hkQueue
{
	T*   m_data;                              // +0x00
	int  m_size;                              // +0x04 (allocated element count)
	int  m_capacity;                          // +0x08 (usable element count)
	int  m_head;                              // +0x0c
	int  m_tail;                              // +0x10
	int  m_count;                             // +0x14

	void growInternal();                      // 0x010a58f0

	void pushFront(const T& e)
	{
		if (m_capacity + m_count >= m_size)
			growInternal();
		else if (m_tail == m_size)
			m_tail = 0;
		m_data[m_tail] = e;
		++m_tail;
		++m_count;
	}
	void pushBack(const T& e)
	{
		if (m_capacity + m_count >= m_size)
			growInternal();
		if (m_head == 0)
			m_head = m_size;
		--m_head;
		m_data[m_head] = e;
		++m_count;
	}
	void pop(T& e)
	{
		e = m_data[m_head];
		if (++m_head == m_size)
			m_head = 0;
		--m_count;
	}
};

// ---- hkJobQueue ----------------------------------------------------------------------------------
struct hkJobQueueDynamicData
{
	int m_unk00;                              // +0x00 jobs checked out
	int m_unk04;                              // +0x04
	int m_unk08;                              // +0x08
	int m_unk0c;                              // +0x0c
	hkQueue<hkBQueueEntry> m_queues[3];       // +0x10, +0x28, +0x40
};

struct hkJobThreadTypeJobs
{
	unsigned char m_count;                    // +0x00
	unsigned char m_types[3];                 // +0x01
};

struct hkReleaseCounts;
struct hkJobQueue
{
public:
	int  finishJobAndGetNextJob(int threadType, const hkJobQueueEntry* oldJob,
	                            hkJobQueueEntry& jobOut, void* threadData, int wait);      // 0x010a5c20
	int  finishAddAndGetNextJob(int jobType, int mode, int threadType,
	                            hkJobQueueEntry& job, int wait);                           // 0x010a6110
	void releaseAll(hkReleaseCounts* counts);                                              // 0x010a5830

	__forceinline int findNextJob(hkJobQueueDynamicData* dd, int threadType, hkJobQueueEntry& jobOut)
	{
		for (int i = 0; i < m_threadTypeJobs[threadType].m_count; i++)
		{
			unsigned char jobType = m_threadTypeJobs[threadType].m_types[i];
			hkQueue<hkBQueueEntry>& q = dd->m_queues[jobType];
			if (threadType != 2 && jobType == 2 && dd->m_unk08 >= q.m_count)
				return 1;
			if (q.m_count != 0)
			{
				HK_ALIGN16(hkJobQueueEntry popped);
				q.pop(popped);
				if (m_runJob(&popped, jobOut) == 1)
					q.pushBack(popped);
				dd->m_unk00++;
				return 0;
			}
		}
		return 1;
	}

	hkCriticalSection m_criticalSection;      // +0x00
	char m_pad20[0x20];                       // +0x20
	hkJobQueueDynamicData* m_dynamicData;     // +0x40
	unsigned char m_unk44;                    // +0x44
	char m_pad45[3];                          // +0x45
	hkSemaphore m_sem48;                      // +0x48
	hkSemaphore m_sem4c;                      // +0x4c
	hkJobThreadTypeJobs m_threadTypeJobs[3];  // +0x50
	int (*m_runJob)(hkJobQueueEntry* job, hkJobQueueEntry& jobOut);                        // +0x5c
	int (*m_finishJob)(const hkJobQueueEntry* oldJob, hkJobLocal* out, void* threadData);  // +0x60
};

class hkBool
{
public:
	hkBool(bool b = false) : m_bool(b) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};

// =================================================================================================
// 0x010a5c20 -- fold the finished job back in, then hand out the next runnable job
// =================================================================================================
// @ 0x010a5c20
int hkJobQueue::finishJobAndGetNextJob(int threadType, const hkJobQueueEntry* oldJob,
                                       hkJobQueueEntry& jobOut, void* threadData, int wait)
{
	HK_TIMER_BEGIN("GetNextJob");
	hkJobLocal local;
	for (;;)
	{
		m_criticalSection.enter();
		hkJobQueueDynamicData* dd = m_dynamicData;
		hkBool jobFinished = false;
		if (oldJob)
		{
			if (m_finishJob(oldJob, &local, threadData) == 0)
			{
				if (local.m_type == 2)
					dd->m_unk0c--;
				if (local.m_mode == 0)
					dd->m_queues[local.m_type].pushBack(local.m_entry);
				else
					dd->m_queues[local.m_type].pushFront(local.m_entry);
				jobFinished = true;
			}
			dd->m_unk00--;
			oldJob = 0;
		}

		int found = findNextJob(dd, threadType, jobOut);

		if (jobFinished)
		{
			if (local.m_type == 2)
			{
				if (dd->m_unk08 != 0)
				{
					dd->m_unk08--;
					m_sem4c.release(1);
				}
			}
			else if (dd->m_unk04 != 0)
			{
				dd->m_unk04--;
				m_sem48.release(1);
			}
		}

		if (found == 0)
		{
			m_criticalSection.leave();
			HK_TIMER_END();
			return 0;
		}
		if ((dd->m_unk00 == 0 && dd->m_queues[0].m_count == 0 &&
		    dd->m_queues[1].m_count == 0 && dd->m_queues[2].m_count == 0)
		    || (threadType == 2 && dd->m_unk0c == dd->m_unk08))
		{
			if (threadType != 2)
				releaseAll((hkReleaseCounts*)dd);
			m_criticalSection.leave();
			HK_TIMER_END();
			return 2;
		}
		if (wait == 1)
		{
			m_criticalSection.leave();
			return 1;
		}
		if (threadType == 2)
		{
			dd->m_unk08++;
			m_criticalSection.leave();
			HK_TIMER_BEGIN("WaitForSignal");
			m_sem4c.acquire();
		}
		else
		{
			dd->m_unk04++;
			m_criticalSection.leave();
			HK_TIMER_BEGIN("WaitForSignal");
			m_sem48.acquire();
		}
		HK_TIMER_END();
	}
}

// =================================================================================================
// 0x010a6110 -- add one job, then hand out the next runnable job
// =================================================================================================
// @ 0x010a6110
int hkJobQueue::finishAddAndGetNextJob(int jobType, int mode, int threadType,
                                       hkJobQueueEntry& job, int wait)
{
	HK_TIMER_BEGIN("GetNextJob");
	hkJobLocal local;
	bool add = true;
	for (;;)
	{
		m_criticalSection.enter();
		hkJobQueueDynamicData* dd = m_dynamicData;
		if (add)
		{
			if (jobType == 2)
				dd->m_unk0c--;
			if (mode == 0)
				dd->m_queues[jobType].pushBack(job);
			else
				dd->m_queues[jobType].pushFront(job);
			dd->m_unk00--;
		}

		int found = findNextJob(dd, threadType, job);

		if (add)
		{
			if (jobType == 2)
			{
				if (dd->m_unk08 != 0)
				{
					dd->m_unk08--;
					m_sem4c.release(1);
				}
			}
			else if (dd->m_unk04 != 0)
			{
				dd->m_unk04--;
				m_sem48.release(1);
			}
		}
		add = false;

		if (found == 0)
		{
			m_criticalSection.leave();
			HK_TIMER_END();
			return 0;
		}
		if ((dd->m_unk00 == 0 && dd->m_queues[0].m_count == 0 &&
		    dd->m_queues[1].m_count == 0 && dd->m_queues[2].m_count == 0)
		    || (threadType == 2 && dd->m_unk0c == dd->m_unk08))
		{
			if (threadType != 2)
				releaseAll((hkReleaseCounts*)dd);
			m_criticalSection.leave();
			HK_TIMER_END();
			return 2;
		}
		if (wait == 1)
		{
			m_criticalSection.leave();
			return 1;
		}
		if (threadType == 2)
		{
			dd->m_unk08++;
			m_criticalSection.leave();
			HK_TIMER_BEGIN("WaitForSignal");
			m_sem4c.acquire();
		}
		else
		{
			dd->m_unk04++;
			m_criticalSection.leave();
			HK_TIMER_BEGIN("WaitForSignal");
			m_sem48.acquire();
		}
		HK_TIMER_END();
	}
}
