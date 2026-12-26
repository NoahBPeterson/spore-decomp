namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
// src/game/SPAudio/eapdclock.cpp -- EA::Audio::Eapd clock (logical time, the ordered timer list and its scheduler).
// Object file: SPAudio/eapdclock.obj. Each function keeps its '// @ 0xVA' marker.

namespace EA {
namespace Audio {
namespace Eapd {

// Local layout of a clock. No canonical header declares t_clock yet, so it stays here.
struct t_clock {
    double   c_settime;   // +0   time the clock fires (logical seconds)
    int      c_set;       // +8   0 = idle, 1 = in the list, 2 = paused
    void*    c_owner;     // +0xc
    void*    c_method;    // +0x10
    t_clock* c_next;      // +0x14 next clock in s_clocklist
};

const int kClockBytes = 0x18;               // sizeof(t_clock) in the game's allocator
const float kMillisecondsToSeconds = 0.001f;

extern t_clock*     s_clocklist;            // 0x1675410  head of the ordered list of set clocks
double s_systime = 0.0;                     // 0x1675418  real time at the last sched_tick
static double s_time = 0.0;                 // 0x1675420  logical time
double s_realtime = 0.0;                    // 0x1675428  real time, as last set by clock_setftime
extern const float gTickScale;              // 0x145440c  longest step sched_tick takes on its own
extern const double s_ctime = -1.0;                // 0x1454410  initial c_settime for a new clock
extern const double s_timescale = 999.999952502551;            // 0x1454428  guess: scale used by clock_gettimesince; value not confirmed

extern "C" void* getbytes(int n, const char* tag) throw(...);     // 0xa49610
void FUN_00a49d00();                        // 0x00a49d00

// @ 0x00a49080
t_clock* clock_new(void* owner, void* fn)
{
    t_clock* c = static_cast<t_clock*>(getbytes(kClockBytes, "EAPd/t_clock"));
    c->c_settime = s_ctime;
    c->c_set = 0;
    c->c_owner = owner;
    c->c_method = fn;
    c->c_next = 0;
    return c;
}

// @ 0x00a490b0
void clock_unset(t_clock* c)
{
    if (c->c_set == 1) {
        t_clock* o = s_clocklist;
        if (c == o) {
            s_clocklist = c->c_next;
            c->c_set = 0;
            return;
        }
        while (o->c_next != c)
            o = o->c_next;
        o->c_next = c->c_next;
    }
    c->c_set = 0;
}

// @ 0x00a490f0
void clock_set(t_clock* c, double systime)
{
    if (c->c_set == 1)
        clock_unset(c);
    if (systime < s_time)
        systime = s_time;
    c->c_settime = systime;

    // keep the list ordered by time
    if (s_clocklist && s_clocklist->c_settime <= c->c_settime) {
        t_clock* cbefore = s_clocklist;
        t_clock* cafter = s_clocklist->c_next;
        for (; cbefore; cbefore = cafter, cafter = cbefore->c_next) {
            if (!cafter || cafter->c_settime > c->c_settime) {
                cbefore->c_next = c;
                c->c_next = cafter;
                break;
            }
        }
    } else {
        c->c_next = s_clocklist;
        s_clocklist = c;
    }
    c->c_set = 1;
}

// @ 0x00a49170
void clock_pause(t_clock* c)
{
    if (c->c_set == 1) {
        double t = c->c_settime - s_time;
        clock_unset(c);
        c->c_set = 2;
        c->c_settime = t;
    }
}

// @ 0x00a491a0
void clock_unpause(t_clock* c)
{
    if (c->c_set == 2) {
        double t = c->c_settime + s_time;
        c->c_set = 0;
        clock_set(c, t);
    }
}

// @ 0x00a491d0
bool clock_ispaused(t_clock* c)
{
    return c->c_set == 2;
}

// @ 0x00a491e0
void clock_delay(t_clock* c, float delay)
{
    clock_set(c, (double)(delay * kMillisecondsToSeconds) + s_time);
}

// @ 0x00a49210
double clock_getlogicaltime()
{
    return s_time;
}

// @ 0x00a49220
double clock_gettimesince(double systime)
{
    return (s_time - systime) * s_timescale;
}

// @ 0x00a49240
double clock_getlogicaltimeafter(float delay)
{
    return (double)delay * kMillisecondsToSeconds + s_time;
}

// @ 0x00a49260
extern "C" void clock_free(t_clock* c) throw(...)
{
    clock_unset(c);
    EA::Audio::Eapd::freebytes(c, kClockBytes);
}

// @ 0x00a492c0
void clock_setftime(double systime)
{
    s_time = systime;
    s_realtime = systime;
}

// @ 0x00a492e0
void sched_tick(float nexttime)
{
    double now = s_realtime;
    // A non-positive argument means "the real time that has passed", at most gTickScale.
    if (nexttime <= 0.0f) {
        nexttime = now - s_systime;
        if (nexttime > gTickScale)
            nexttime = gTickScale;
    }
    s_systime = now;
    double t = nexttime + now;

    // fire every clock that is due
    for (t_clock* c = s_clocklist; c && c->c_settime < t; c = s_clocklist) {
        s_time = c->c_settime;
        clock_unset(s_clocklist);
        FUN_00a49d00();
        ((void (*)(void*))c->c_method)(c->c_owner);
    }
}

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

// globals this file uses, with the values the game starts with
namespace EA { namespace Audio { namespace Eapd { t_clock* s_clocklist = 0; } } }  // 0x01675410
