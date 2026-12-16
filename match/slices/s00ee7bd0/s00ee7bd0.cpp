// Slice s00ee7bd0 -- SpuEd: palette category message handler (second base of SpuEd, `this` = SpuEd + 8).
//
//   0x00ee7bd0  switches the editor to the mode of the palette's new category
//
// Flags: /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast
#include "../s00ee7990/s00ee7990.h"

// The handler runs with `this` pointing at SpuEd's second base (offset 8).
struct SpuEdHandler
{
    u32 b00; u32 b04; u32 b08; u32 b0c; u32 b10; u32 b14; u32 b18; u32 b1c; u32 b20;

    u8 OnPaletteMsg(u32 msg, void* p);                               // 0x00ee7bd0
};

// SpuEd::SetMode (0x00ee7b40) seen from the handler base (SpuEd + 8): retail inlines it for the handler's first
// call. Members: b04 = SpuEd o00c, b08 = o010, b0c = o014, b10 = o018, b20 = o028.
static inline void SetModeInline(SpuEdHandler* ed, int mode, u8 on)
{
    if (mode == -1) return;
    switch (mode)
    {
    case 4: ((VI*)ed->b08)->v06(on); break;
    case 1: ((VI*)ed->b04)->v08(on); break;
    case 3: ((VI*)ed->b0c)->v06(on); break;
    case 2: ((VI*)ed->b10)->v06(on); break;
    case 0:
        if (on)
        {
            char* u = (char*)g_universe;
            ((XHint*)*(u32*)(u + 0xd4))->ToggleHint(0x89, 0x8a);
        }
        break;
    }
    if (on) ed->b20 = (u32)mode;
    else ed->b20 = 0xffffffff;
}

// @ 0x00ee7bd0
u8 __thiscall SpuEdHandler::OnPaletteMsg(u32 msg, void* p)
{
    u8 handled = 0;
    if (msg == 0x44ef2b8)
    {
        int cat = ((XPaletteUI*)b18)->FindCategoryIndex();
        int mode = (int)b20;
        if (mode != cat)
        {
            SetModeInline(this, mode, 0);
            ((SpuEd*)((char*)this - 8))->SetMode(((XPaletteUI*)b18)->FindCategoryIndex(), 1);
        }
        handled = 1;
    }
    return handled;
}
