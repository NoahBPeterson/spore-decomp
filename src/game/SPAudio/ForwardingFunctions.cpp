// Forwarding functions: each passes its call on to another virtual function of the same object (or of a member).
// VirtualSlots<N> stands for the first N entries of a vtable whose other functions are not needed here.
namespace forwarding {
template <int N> struct VirtualSlots : VirtualSlots<N - 1> { virtual void slot(char (*)[N]); };
template <> struct VirtualSlots<0> {};

struct SoundPlayer : VirtualSlots<1>
{
    virtual void target(int a, void* b);
    void forward(int a, void* b);
};
// @ 0x0112ccc0
void SoundPlayer::forward(int a, void* b) { target(a, b); }

// EA::Audio::Sound asks its configuration.
struct SoundConfiguration : VirtualSlots<2> { virtual bool target(unsigned int property); };
struct Sound14
{
    int mOther[57];
    SoundConfiguration mConfiguration;       // +0xe4
    bool forward(unsigned int property);
};
// @ 0x00a1aee0
bool Sound14::forward(unsigned int property) { return mConfiguration.target(property); }
}  // namespace forwarding
