// Slice s00830020: makes sure a shader owner has a proxy, then applies an argument script to it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct ShaderProxy {
    bool SetFromArgScript(const wchar_t* script); // 0x0082f9a0
};
void* __cdecl GetShaderProxy();     // 0x0082f6e0
void* __cdecl AcquireShaderProxy(); // 0x0082f630

struct IShaderOwner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual ShaderProxy* GetProxy();                  // slot 19, +0x4c
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetProxy(ShaderProxy* proxy);        // slot 35, +0x8c
    virtual void ProxyChanged();                      // slot 36, +0x90
};

struct ScriptArg {
    bool mbFlag;               // +0x00
    char pad[3];
    const wchar_t* mpScript;   // +0x04
};

// @ 0x00830020
bool __cdecl FUN_00830020(IShaderOwner* owner, ScriptArg* arg)
{
    ShaderProxy* proxy = owner->GetProxy();
    if (!proxy || proxy == GetShaderProxy()) {
        proxy = (ShaderProxy*)AcquireShaderProxy();
        owner->SetProxy(proxy);
    }
    owner->ProxyChanged();
    proxy->SetFromArgScript(arg->mpScript);
    return arg->mbFlag;
}
