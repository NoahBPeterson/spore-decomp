// Event-log item layout pool: fill the free-layout stack with ten hidden layouts up front.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "cSPUILayout.h"

class cSPUILayout_s00dd_4b20;
cSPUILayout_s00dd_4b20* GetEventLogItemLayout();   // 0x00dd5990 (pops a free layout or makes one, shown)

// eastl::vector<cSPUILayout*> of free event-log item layouts (0x015a2c40)
struct LayoutStack {
    cSPUILayout** mpBegin;
    cSPUILayout** mpEnd;
    cSPUILayout** mpCapacity;

    void DoInsertValue(cSPUILayout** position, cSPUILayout* const& value);   // 0x00cd0550
};
extern LayoutStack gLayoutStack;

// @ 0x00dd7820
void PrewarmEventLogItemLayouts()
{
    cSPUILayout* layouts[10];
    for (int i = 0; i < 10; i++)
        layouts[i] = (cSPUILayout*)GetEventLogItemLayout();
    for (int i = 0; i < 10; i++) {
        cSPUILayout* layout = layouts[i];
        if (gLayoutStack.mpEnd < gLayoutStack.mpCapacity) {
            cSPUILayout** __restrict p = gLayoutStack.mpEnd++;
            if (p)
                *p = layout;
            layout->SetVisibility(false);
        } else {
            gLayoutStack.DoInsertValue(gLayoutStack.mpEnd, layout);
            layout->SetVisibility(false);
        }
    }
}
