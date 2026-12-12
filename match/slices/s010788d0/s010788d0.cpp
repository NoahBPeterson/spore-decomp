// @ 0x010788d0
extern "C" long long __fastcall FUN_0093a3a0(void* timer);
extern "C" void* __fastcall FUN_01077ae0(void* self, int edx, unsigned id);
extern "C" void* FUN_01002bd0(void* p);
extern "C" void* __fastcall FUN_00a1ad60(void* p);
extern "C" void* __fastcall FUN_00ff3fb0(void* p);
extern "C" float __fastcall FUN_01050a60(void* p);
extern "C" const float g_1485378;
extern "C" const float g_1485720;

struct Anim;
struct IPos {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual float* GetPos();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void SetPos(float x, float y);
};
struct IPart {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual bool GetFlag();
    virtual bool GetFlag2();
};
struct ISet {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void SetByte(int a, int b);
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void SetValue(unsigned v);
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void SetFlag(int a, int b);
};
struct IQuery {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual IPart* QueryPart(unsigned id);
};
struct IWidget {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Query(unsigned id);
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void SetFlag(int a, int b);
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void Refresh();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual IQuery* GetQuery(unsigned id);
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual ISet* Find(unsigned id, int flags);
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void OnStart(Anim* a);
    virtual void OnStop(Anim* a);
};

struct Entry { unsigned id; float value; char skip; };

struct Timer {
    unsigned t[4];
    unsigned pad;
    float rate;
    float Fraction(float dur);
};
inline float Timer::Fraction(float dur) {
    long long n = FUN_0093a3a0(this);
    return (float)n * rate / dur;
}

struct Anim {
    char pad0[0x2c];
    IPos* mpPos;
    Entry* mpBegin;
    Entry* mpEnd;
    char pad1[0x84 - 0x38];
    float mDuration;
    char pad2[0xa4 - 0x88];
    unsigned mOnA;
    unsigned mOnB;
    char pad3[0xc8 - 0xac];
    unsigned mTimer[4];
    unsigned pad4;
    float mRate;
    char pad5[0xe0 - 0xdc];
    float mTargetX;
    float mTargetY;
    void Update();
};

void Anim::Update()
{
    if ((mTimer[0] | mTimer[1]) != 0) {
        float* pos = mpPos->GetPos();
        float px = pos[0];
        float py = pos[1];
        float one = g_1485720;
        float f = one;
        bool done = true;
        if (mDuration > g_1485378) {
            f = ((Timer*)mTimer)->Fraction(mDuration);
            done = !(f < one);
        }
        if (done) {
            mTimer[0] = 0; mTimer[1] = 0; mTimer[2] = 0; mTimer[3] = 0;
            f = one;
        }
        float rest = one - f;
        float nx = mTargetX * f + rest * px;
        float ny = mTargetY * f + rest * py;
        mpPos->SetPos(nx, ny);
    }
    Entry* end = mpEnd;
    for (Entry* e = mpBegin; e != end; ++e) {
        if (e->skip) continue;
        IWidget* w = (IWidget*)FUN_01077ae0(this, 0, e->id);
        IQuery* q = w->GetQuery(0x600db9c);
        if (!q) continue;
        IPart* part = q->QueryPart(0x707459dd);
        if (!part) continue;
        bool b = part->GetFlag();
        w->SetFlag(2, b);
        ISet* s = w->Find(0x62840d8, 0);
        if (s) s->SetValue(b ? mOnA : mOnB);
        IWidget* t = (IWidget*)w->Query(0x8ed27e7a);
        if (t) ((ISet*)t)->SetByte(4, ((unsigned char*)part)[0x28]);
        ISet* u = w->Find(0x5f792ed, 0);
        if (u) u->SetFlag(1, part->GetFlag2());
        void* r = FUN_00ff3fb0(FUN_00a1ad60(FUN_01002bd0(part)));
        if (r) {
            float old = e->value;
            float nw = FUN_01050a60(r);
            e->value = nw;
            if (old != nw) {
                if (nw == 0.0f) w->OnStop(this);
                else if (old == 0.0f) w->OnStart(this);
                w->Refresh();
            }
        }
    }
}
