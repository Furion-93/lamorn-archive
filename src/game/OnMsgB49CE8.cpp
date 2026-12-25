// A message handler: for a message of kind 4 whose slot names a live entity of type 0x12B1B26, let that
// entity handle it and clear the message's pending flag. Names are guesses.
#include "game/EntityWorld.h"

struct SlotB49CE8 {
    u8 _00[0xC];
    u32 handle;  // 0x0C
    u8 _10[0x18];
};

struct MsgB49CE8 {
    u32 kind;  // 0x00
    u32 _04;
    s32 slot;  // 0x08
    u8 _0C[0x54];
    bool pending;  // 0x60
};

struct OwnerB49CE8 {
    u8 _00[0xB0];
    SlotB49CE8* slots;  // 0xB0

    void OnMsg(EntityWorld* world, MsgB49CE8* msg);  // 0x7100B49CE8
};

void HandleB49D9C(EntityBase* e, EntityWorld* world) __asm__("Fn_7100B49D9C");

// 0x7100B49CE8
void OwnerB49CE8::OnMsg(EntityWorld* world, MsgB49CE8* msg) {
    if (msg->kind != 4)  // hot
        return;
    s32 i = msg->slot;
    u32 handle = slots[i].handle;
    if (handle == 0xFFFFFFFF)
        return;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x12B1B26)
        return;
    HandleB49D9C(e, world);
    msg->pending = false;
}
