// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/SendStateFrom.h"

struct Owner : CEntityComponent {
    u8 mPad28[8];
    u8* mSource;  // 0x30
};
CEntityComponent* FindComponent(StateContext* ctx, void* key) __asm__("Fn_7100360960");
void SendStateWithArgs(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender,
                       ConnectionArgs* args);

void SendActivity(Owner* owner, StateContext* ctx) __asm__("_Z10InitCECEF0P9ObjCECEF0m");

// 0x7100CECEF0
void SendActivity(Owner* owner, StateContext* ctx) {
    if ((owner->mFlags & 0xF8) != 0xD8)
        return;
    CEntityComponent* found = FindComponent(ctx, owner->mSource + 8);
    if (found == nullptr) {
        owner->SendState(0x21BF4C84, ctx);  // warm 1
        return;  // warm 1
    }
    bool active = (found->mFlags & 0xF8) == 0xD8;
    const Entity* entity = found->mEntity;
    SenderInfo sender;
    ConnectionArgs args(&gEmptyKeyedObject);
    u32 id = ((CEntityComponent*)entity)->mId;
    const EntityPlace* place = entity->mPlace;
    u64 state = active ? 0xE74F6599 : 0x21BF4C84;
    sender.sender = id;
    u8* to = sender.ref;
    sender.valid = true;
    memcpy(to, place, 0x30);
    SendStateWithArgs(owner, StateId{(u32)state}, ctx, &sender, &args);
}  // inline ~TRef
