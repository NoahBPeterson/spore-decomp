// Prop-layout panel set-up: install the new layout, seed the resource key, run Init() and,
// if it succeeded, subscribe this panel to the message server.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct RefObj { virtual void v0(); virtual void AddRef(); virtual void Release(); };

template <class T> struct AutoRef {
    T* mpObject;
    __forceinline AutoRef& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};

struct IMessageServer {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1c();
    virtual void m20();
    virtual void AddHandler(void* handler, uint32_t id);             // +0x24
};
IMessageServer* __cdecl MessageServer();                             // 0x0067dcc0

extern "C" char g_b1b104[];                                          // resource type key
extern "C" char g_149c618[];                                         // message id table

struct Connector {
    IMessageServer* mpServer;
    void* mpHandler;
    const void* mpMessageIDs;
    int mCount;
    int mFlag;
};

struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};

class PropPanelAnim {
public:
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void On24(); virtual void On28();
    uint32_t pad04[2];
    void* mpHandler;                                                 // +0x0c
    ResourceKey mLayoutKey;                                          // +0x10
    AutoRef<RefObj> mpLayout;                                        // +0x1c
    uint32_t pad20[(0xe8 - 0x20) / 4];
    bool mbE8;
    bool mbE9;
    uint8_t pad_ea[2];
    Connector mConnector;                                            // +0xec

    bool Init();                                                     // 0x01078120
    bool FUN_01078820(RefObj* layout, uint32_t instanceID, uint32_t unused3, uint32_t unused4);
};

// @ 0x01078820
bool PropPanelAnim::FUN_01078820(RefObj* layout, uint32_t instanceID, uint32_t, uint32_t)
{
    mpLayout = layout;
    mLayoutKey = ResourceKey(instanceID, (uint32_t)g_b1b104, 0x5f4d5e7);
    mbE8 = false;
    mbE9 = false;

    bool ok = Init();
    if (ok) {
        void* handler = &mpHandler;
        mConnector.mpServer = MessageServer();
        mConnector.mpHandler = handler;
        mConnector.mpMessageIDs = g_149c618;
        mConnector.mCount = 1;
        mConnector.mFlag = 0;
        if (mConnector.mpServer && handler)
            mConnector.mpServer->AddHandler(handler, 0xf62def);
    }
    return ok;
}
