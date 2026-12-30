// Names are guesses.
#include "types.h"
#include "ui/Component.h"

struct Input {
    u8 mKind;    // 0x00
    u8 mPad01[7];
    u32 mValue;  // 0x08
};
struct Owner : CEntityComponent {
    u8 mPad28[0x58];
    u8 mList[0x3C];   // 0x80
    u32 mWanted;      // 0xBC
    u8 mPadC0[0xC];
    u8 mAmount;       // 0xCC
    u8 mPadCD[7];
    u32 mPhase;       // 0xD4
};
struct Message {
    u64 mKind;
    u64 mValue;
};
static inline void Fill(SenderInfo& sender, u32 id, const Entity* entity) {
    sender.sender = id;
    const EntityPlace* place = entity->mPlace;
    u8* to = sender.ref;
    sender.valid = true;
    memcpy(to, place, sizeof(sender.ref));
}

void Post(Owner* owner, StateContext* ctx, u64 id, const Message* message) __asm__("Fn_71010251DC");
void SendOpen(Owner* owner, StateContext* ctx, SenderInfo* sender) __asm__("Fn_7101025258");
void SendMatch(Owner* owner, StateContext* ctx, SenderInfo* sender) __asm__("Fn_71010252E8");
void HandleList(void* list, StateContext* ctx, u32 id, const Input* input) __asm__("Fn_7101030710");

[[gnu::cold]] void Handle(Owner* owner, StateContext* ctx, const Input* input)
    __asm__("_Z11Init1025418P10Obj1025418mPh");

// 0x7101025418
void Handle(Owner* owner, StateContext* ctx, const Input* input) {
    switch (input->mKind) {
    case 0: {
        owner->mWanted = __builtin_bswap32(input->mValue);
        if (owner->mPhase != 0)
            return;
        SenderInfo sender;
        Entity* entity = owner->mEntity;
        u32 id = owner->mId;
        Fill(sender, id, entity);
        Message message = {0xD07, 0};
        Post(owner, ctx, id, &message);
        SendOpen(owner, ctx, &sender);
        return;
    }
    case 1: {
        u32 value = __builtin_bswap32(input->mValue);
        const u8* wanted = (const u8*)&owner->mWanted;
        if (wanted[0] != (u8)value || (u8)(value >> 16) != wanted[2] || wanted[3] != value >> 24 || owner->mPhase != 0)
            return;
        SenderInfo sender;
        Fill(sender, owner->mId, owner->mEntity);
        SendMatch(owner, ctx, &sender);
        return;
    }
    case 2:
        if (input->mValue >> 24 == 1)
            owner->mAmount = input->mValue & 0x7F;
        break;
    }
    HandleList(owner->mList, ctx, owner->mId, input);
}
