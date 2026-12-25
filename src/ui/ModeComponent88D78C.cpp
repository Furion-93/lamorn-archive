// A component with a mode 0..3: leaving modes 1 and 3 and entering each mode sends a state, then the
// listener is told (Node6917E4::NotifyListener in SmallW2r12.cpp). Names are guesses.
#include "ui/Component.h"

static const u32 kLeaveMode1_88D78C = 0x8B3B7BBA;  // 0x71013BE62C
static const u32 kLeaveMode3_88D78C = 0x4CB0EBD9;  // 0x71013BEF6C
static const u32 kEnterMode0_88D78C = 0x37AF7C88;  // 0x71013BE88C
static const u32 kEnterMode1_88D78C = 0xE1298CC0;  // 0x71013BEA54
static const u32 kEnterMode2_88D78C = 0xDCA97D16;  // 0x71013BE67C
static const u32 kEnterMode3_88D78C = 0xCC7412BD;  // 0x71013BE9EC

struct ModeComponent88D78C : CEntityComponent {
    u8 unk28[0x68];
    s32 mMode;  // 0x90
};

void NotifyModeListener88D78C(ModeComponent88D78C* self) __asm__("_ZN10Node6917E414NotifyListenerEv");  // 0x71006917E4

void SetMode88D78C(ModeComponent88D78C* self, StateContext* ctx, s32 mode);  // 0x710088D78C

// M: block order differs (the original lets the table send fall through into the listener call and
// tests the old mode 1 before 3)
// 0x710088D78C
void SetMode88D78C(ModeComponent88D78C* self, StateContext* ctx, s32 mode) {  // hot
    s32 old = self->mMode;
    if (old == mode)
        return;
    const u32* leave = nullptr;
    if (old == 1)
        leave = &kLeaveMode1_88D78C;  // warm 10
    else if (old == 3)
        leave = &kLeaveMode3_88D78C;  // warm 10
    if (leave)
        self->SendState(*leave, ctx);  // warm 10
    self->mMode = mode;
    const u32* enter;
    switch (mode) {
    case 0:
        enter = &kEnterMode0_88D78C;
        break;
    case 1:
        enter = &kEnterMode1_88D78C;
        break;
    case 2:
        enter = &kEnterMode2_88D78C;
        break;
    case 3:
        enter = &kEnterMode3_88D78C;
        break;
    default:
        goto done;  // warm 1
    }
    self->SendState(*enter, ctx);
done:
    NotifyModeListener88D78C(self);
}
