// rw::audio::core: linking an MP3 stream player into the global shutdown list.

extern int* g_voiceList;                  // 0x016e6268  head of active-voice list

namespace rw { namespace audio { namespace core {
// The MP3 stream player, as far as the function below uses it.
struct Mp3Player {
    char         mPad00[0xf4];
    int          mListNode0;               // +0xf4
    int          mListNode1;               // +0xf8
    void       (*mpOnFree)(Mp3Player*);    // +0xfc
    Mp3Player*   mpSelf;                   // +0x100
};

void Mp3Player_tick(Mp3Player* self);      // 0x011311b0 (cmn/_at_01130000.cpp)

// @ 0x011312f0
// Link the player into the global shutdown list and install its on-free callback.
// Returns the list node (self+0xf4) in eax, which callers read.
void* Mp3Player_link(Mp3Player* self)
{
    self->mpOnFree = &Mp3Player_tick;
    self->mpSelf = self;
    int* node = &self->mListNode0;
    *node = (int)g_voiceList;
    node[1] = 0;
    if (g_voiceList != 0)
        g_voiceList[1] = (int)node;
    g_voiceList = node;
    return node;
}

}}}  // namespace rw::audio::core
