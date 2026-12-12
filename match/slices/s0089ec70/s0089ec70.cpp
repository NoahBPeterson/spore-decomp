extern "C" int g_142fd9c[];

struct Rec {
    int a, b;
    int lo : 7;
    int type : 5;
    int mode : 4;
    int hi : 16;
    
};

// @ 0x0089ec70
void Func_0089ec70(Rec* recs, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        Rec& r = recs[i];
        int t = r.type;
        if (t != 10) {
            r.mode = r.mode + g_142fd9c[t + ((r.mode & 1) << 2)];
        }
    }
}
