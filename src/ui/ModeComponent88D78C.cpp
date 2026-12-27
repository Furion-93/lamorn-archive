// Component 0x444F7288 has one of four modes: says when it leaves the modes 1 and 3 and which one it gets, and tells
// its listener. Names are guesses.
#include "ui/Component.h"

static const u32 kLeaveMode1 = 0x8B3B7BBA;  // 0x71013BE62C
static const u32 kLeaveMode3 = 0x4CB0EBD9;  // 0x71013BEF6C
static const u32 kEnterMode0 = 0x37AF7C88;  // 0x71013BE88C
static const u32 kEnterMode1 = 0xE1298CC0;  // 0x71013BEA54
static const u32 kEnterMode2 = 0xDCA97D16;  // 0x71013BE67C
static const u32 kEnterMode3 = 0xCC7412BD;  // 0x71013BE9EC

struct ModeComponent : CEntityComponent {
    u8 unk28[0x68];
    s32 mMode;  // 0x90
};

void NotifyListener(ModeComponent* self) __asm__("_ZN10Node6917E414NotifyListenerEv");  // 0x71006917E4

void SetMode(ModeComponent* self, StateContext* ctx,
             s32 mode) __asm__("_Z13SetMode88D78CP19ModeComponent88D78CP12StateContexti");

// M: block order differs (the original lets the table send fall through into the listener call and
// tests the old mode 1 before 3)
// 0x710088D78C
void SetMode(ModeComponent* self, StateContext* ctx, s32 mode) {  // hot
    s32 old = self->mMode;
    if (old == mode)
        return;
    const u32* leave = nullptr;
    if (old == 1)
        leave = &kLeaveMode1;  // warm 10
    else if (old == 3)
        leave = &kLeaveMode3;  // warm 10
    if (leave)
        self->SendState(*leave, ctx);  // warm 10
    self->mMode = mode;
    const u32* enter;
    switch (mode) {
    case 0:
        enter = &kEnterMode0;
        break;
    case 1:
        enter = &kEnterMode1;
        break;
    case 2:
        enter = &kEnterMode2;
        break;
    case 3:
        enter = &kEnterMode3;
        break;
    default:
        enter = nullptr;  // warm 1
        break;            // warm 1
    }
    if (enter)
        self->SendState(*enter, ctx);
    NotifyListener(self);
}
