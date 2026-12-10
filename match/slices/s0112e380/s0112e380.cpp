// Flags: /O2 /MD /Gy /vc71 /TP
// RenderWare audio: StreamPool release command (0x0112e380). Unlinks the pool from the registry, calls every live stream-lost
// callback and queues the pool's release handler on the system timer.

namespace rw { namespace audio { namespace core {

struct TimerHandle_s0112_ce20;

class TimerManager_s0112_ce20
{
public:
	bool AddTimer(TimerHandle_s0112_ce20* handle, void* handler, void* context, const char* name, int period, unsigned char flags);   // 0x0112d8e0
};

class System
{
public:
	void FUN_0112c580();                                   // 0x0112c580
	char m_pad00[0x60];
	TimerManager_s0112_ce20 m_timerManager;                // +0x60
};

struct ListDNode
{
	ListDNode* pnext;
	ListDNode* pprev;
};

struct StreamDesc
{
	char m_pad00[0x0c];
	void (__cdecl* m_lostCallback)(void*);                 // +0x0c
	void* m_lostContext;                                   // +0x10
	char m_pad14[6];
	unsigned char m_allocated;                             // +0x1a
	char m_pad1b[5];
};

struct StreamPool
{
	System* mpSystem;                                      // +0x00
	StreamDesc* mpStreamDesc;                              // +0x04
	char mTimerHandle[0x18];                               // +0x08
	char m_pad20[8];
	unsigned char mNumStreams;                             // +0x28
	char m_pad29[3];
	ListDNode mListNode;                                   // +0x2c
};

struct PoolCommand
{
	void* m_function;                                      // +0x00
	StreamPool* m_pool;                                    // +0x04
};

extern ListDNode* g_pStreamPoolList;                       // 0x016e61ac
void StreamPool_ReleaseHandler(StreamPool* pool);          // 0x0112e210

} } }

using namespace rw::audio::core;

// @ 0x0112e380
int FUN_0112e380(PoolCommand* cmd)
{
	StreamPool* pool = cmd->m_pool;
	ListDNode* node = &pool->mListNode;
	if (node == g_pStreamPoolList)
		g_pStreamPoolList = g_pStreamPoolList->pnext;
	if (node->pprev != 0)
		node->pprev->pnext = node->pnext;
	if (node->pnext != 0)
		node->pnext->pprev = node->pprev;
	for (int i = 0; i < (int)pool->mNumStreams; ++i) {
		StreamDesc* d = &pool->mpStreamDesc[i];
		if (d->m_allocated) {
			void (__cdecl* callback)(void*) = d->m_lostCallback;
			callback(d->m_lostContext);
		}
	}
	pool->mpSystem->m_timerManager.AddTimer((TimerHandle_s0112_ce20*)pool->mTimerHandle, (void*)&StreamPool_ReleaseHandler, pool,
	                                        "StreamPool Release", 1, 1);
	pool->mpSystem->FUN_0112c580();
	return 8;
}
