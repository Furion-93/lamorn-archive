// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "ui/Component.h"

struct Owner : CEntityComponent {
    u8 mPad28[0x10];
    s32 mCount;      // 0x38
    u32* mTargets;   // 0x40
};
void Reach(EntityBase* target, EntityWorld* world, const u32* id, const EntityPlace* place, const u32* from)
    __asm__("Fn_71001F8E70");
// profile: _ZL8FireFromP16CEntityComponentP12StateContextjP10SenderInfo
static inline void FireFrom(CEntityComponent* self, StateContext* ctx, u32 state, SenderInfo* sender) {
    ConnectionArgs args;
    ComponentDef* def = self->mDef;
    if (s64 count = def->numConnections) {
        Connection* conn = def->connections;
        Connection* end = conn + count;
#pragma nounroll
        do {
            if (conn->state == state)  // count 3000
                FireConnection(self, ctx, conn, &args, sender);  // count 500
        } while (++conn != end);  // count 3000
    }
}  // inline ~TRef

void Trigger(Owner* owner, EntityWorld* world, u32 from) __asm__("Fn_71001F8CB4");

// 0x71001F8CB4
void Trigger(Owner* owner, EntityWorld* world, u32 from) {
    if ((owner->mFlags & 0xF8) != 0xD8)
        return;
    const EntityPlace* place = owner->mEntity->mPlace;
    {
        SenderInfo sender;
        sender.sender = from;
        u8* to = sender.ref;
        sender.valid = true;
        memcpy(to, place, 0x30);
        FireFrom(owner, (StateContext*)world, 0x83446C43, &sender);  // inline FireFrom
    }
    if (s64 count = owner->mCount) {
        const u32* id = &owner->mId;
        u32* it = owner->mTargets;
        EntityEntry* entries = world->mEntries;
        asm("" : "+r"(id), "+r"(entries), "+r"(count));
        u32* end = it + count;
#pragma nounroll
        do {
            u32 handle = *it;
            EntityBase* found;
            if (handle != ~0u &&
                (found = entries[SlotOf(handle)].mEntity) &&
                found->mHandle == handle &&
                IsAlive(found) &&
                found->GetTypeId() == 0xF0240D23)
                Reach(found, world, id, place, &from);
        } while (++it != end);
    }
}
