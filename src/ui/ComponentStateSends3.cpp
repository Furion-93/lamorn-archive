// Components that send a state when a condition holds (work3, round 3). Names are guesses.
#include "ui/Component.h"

struct TimedComponentF5E2B0 : CEntityComponent {
    u8 unk28[0xEAC];
    f32 mTimer;  // 0xED4
};

void SendIfRunningF5E2B0(TimedComponentF5E2B0* self, StateContext* ctx, bool send);  // 0x7100F5E2B0

// m: the original puts the send block after the return
// 0x7100F5E2B0
[[gnu::cold]] void SendIfRunningF5E2B0(TimedComponentF5E2B0* self, StateContext* ctx, bool send) {
    if ((self->mFlags & 0xF8) == 0xD8 && self->mTimer > 0.0f && send)
        self->SendState(0xB005125C, ctx);
}

extern u32 g_71019D9400;  // 0x71019D9400

struct PendingComponent11FC0D8 : CEntityComponent {
    u8 unk28[0x598];
    u8 mPending;  // 0x5C0
};

void SendPending11FC0D8(PendingComponent11FC0D8* self, StateContext* ctx);  // 0x71011FC0D8

// 0x71011FC0D8
void SendPending11FC0D8(PendingComponent11FC0D8* self, StateContext* ctx) {
    if (!self->mPending)
        return;
    self->SendState(g_71019D9400, ctx);
    self->mPending = 0;
}

#include "game/EntityWorld.h"

extern u32 g_710192BC98;  // 0x710192BC98

struct LinkedModeEntityFA89B0 {
    u8 unk00[0x1C0];
    s32 mMode;  // 0x1C0
};

struct LinkedComponentFA89B0 : CEntityComponent {
    u8 unk28[0x10];
    u32 mLinkHandle;  // 0x38
};

void SendIfLinkedModeFA89B0(LinkedComponentFA89B0* self, StateContext* ctx);  // 0x7100FA89B0

// 0x7100FA89B0
void SendIfLinkedModeFA89B0(LinkedComponentFA89B0* self, StateContext* ctx) {
    EntityBase* e = ((EntityWorld*)ctx)->mEntries[self->mLinkHandle & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    if (((LinkedModeEntityFA89B0*)e)->mMode == 1)
        self->SendState(g_710192BC98, ctx);  // cold
}
