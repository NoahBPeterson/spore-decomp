// What the feed editor (SPEditors/SPUIFeedEdit.cpp) calls that src/game defines with a stand-in class.
#ifndef GAME_SPEDITORS_FEEDEDITCALLEES_H
#define GAME_SPEDITORS_FEEDEDITCALLEES_H

namespace SP {
struct cPollinator_s0060_f910 {  // SPEditors/SPPollinator.cpp
    void CreateMyFeed(void* title, void* description, int newAssets);                          // 0x006104f0
    void UpdateMyFeed(void* feedId, void* description, void* newAssets, void* deletedAssets);  // 0x006105d0
};
}  // namespace SP
#endif
