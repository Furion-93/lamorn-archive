// Three components that send a state on a condition: while a timer runs, when one is still due (component 0x5650B971),
// and while a linked component is in mode 1. Names are guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "util/Opaque.h"

static constexpr u32 kStateRunning = 0xB005125C;

struct RunningComponent : CEntityComponent {
    u8 unk28[0xEAC];
    f32 mTimer;  // 0xED4
};

void SendIfRunning(RunningComponent* self, StateContext* ctx,
                   bool send) __asm__("_Z19SendIfRunningF5E2B0P20TimedComponentF5E2B0P12StateContextb");

// 0x7100F5E2B0
[[gnu::cold]] void SendIfRunning(RunningComponent* self, StateContext* ctx, bool send) {
    if (IsActiveState(self->mFlags) && self->mTimer > 0.0f && Opaque(send))
        self->SendState(kStateRunning, ctx);
}

extern u32 gPendingState __asm__("g_71019D9400");  // 0x71019D9400

struct PendingComponent : CEntityComponent {
    u8 unk28[0x598];
    u8 mPending;  // 0x5C0
};

void SendPending(PendingComponent* self,
                 StateContext* ctx) __asm__("_Z18SendPending11FC0D8P23PendingComponent11FC0D8P12StateContext");

// 0x71011FC0D8
void SendPending(PendingComponent* self, StateContext* ctx) {
    if (!self->mPending)
        return;
    self->SendState(gPendingState, ctx);
    self->mPending = 0;
}

extern u32 gLinkedModeState __asm__("g_710192BC98");  // 0x710192BC98

struct LinkedModeComponent {
    u8 unk00[0x1C0];
    s32 mMode;  // 0x1C0
};

struct ModeFollower : CEntityComponent {
    u8 unk28[0x10];
    u32 mLinked;  // 0x38
};

void SendIfLinkedMode(ModeFollower* self,
                      StateContext* ctx) __asm__("_Z22SendIfLinkedModeFA89B0P21LinkedComponentFA89B0P12StateContext");

// 0x7100FA89B0
void SendIfLinkedMode(ModeFollower* self, StateContext* ctx) {
    EntityBase* e = ((EntityWorld*)ctx)->mEntries[SlotOf(self->mLinked)].mEntity;
    (void)e->GetTypeId();
    if (((LinkedModeComponent*)e)->mMode == 1)
        self->SendState(gLinkedModeState, ctx);  // cold
}
