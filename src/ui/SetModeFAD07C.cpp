// Changes the mode (+0x8C) of a timed component (ui/ReportProgressFACF9C.cpp): sends the state of
// the new mode (0, 1, 2) and reports the progress again. Names are guesses.
#include "ui/Component.h"

static const u32 kStateIdleFAD07C = 0x0C5A448A;     // 0x71013BEB60
static const u32 kStateStoppedFAD07C = 0xC85BDD9C;  // 0x71013BED50
static const u32 kStateRunningFAD07C = 0x274BE956;  // 0x71013BEB5C

class ComponentFAD07C : public CEntityComponent {
public:
    u8 _28[0x8C - 0x28];
    s32 mMode;  // 0x8C

    void Report() __asm__("_ZN15ComponentFACF9C6ReportEv");  // 0x7100FACF9C
    void SetMode(StateContext* ctx, s32 mode);  // 0x7100FAD07C
};

// 0x7100FAD07C
void ComponentFAD07C::SetMode(StateContext* ctx, s32 mode) {
    if (mMode == mode)
        return;
    mMode = mode;
    const u32* state;
    switch (mode) {
    case 0:
        state = &kStateIdleFAD07C;
        break;
    case 1:
        state = &kStateStoppedFAD07C;
        break;
    case 2:
        state = &kStateRunningFAD07C;
        break;
    default:
        Report();
        return;
    }
    SendState(*state, ctx);
    Report();
}
