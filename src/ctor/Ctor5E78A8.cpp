// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "ui/Message.h"
#include "ui/ScriptEvents.h"
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"

struct Owner : CEntityComponent {
    u8 mPad28[0x82];
    bool mActive;   // 0xAA
    bool mStarted;  // 0xAB
};
struct EventArgs {
    void* target;
    TRef<RefCounted> owner;
};
extern u32 gStateHit __asm__("g_7101942E08");
extern u32 gStateStarted __asm__("g_7101942E14");
extern u32 gStateValue __asm__("g_7101942E1C");
void InitFloatValue(MessageValue* value) __asm__("Fn_71007C6730");
bool HasEntry(CEntityComponent* self, u32 id) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");
void Hit(Owner* owner, StateContext* ctx, const void* place, SenderInfo* sender, f32 value) __asm__("Fn_71005E7D50");
void OnHit(Owner* owner, StateContext* ctx, const void* place, f32 value, f32 time)
    __asm__("_Z10Init5E78A8P9Obj5E78A8mmff");

// 0x71005E78A8
void OnHit(Owner* owner, StateContext* ctx, const void* place, f32 value, f32 time) {
    SenderInfo sender;
    sender.sender = ((CEntityComponent*)owner->mEntity)->mId;
    u8* to = sender.ref;
    sender.valid = true;
    memcpy(to, place, 0x30);
    if (owner->mActive) {
        if (!owner->mStarted) {
            owner->mStarted = true;  // cold
            SendStateFrom(owner, StateId{gStateStarted}, ctx, &sender);  // cold
        }
        Hit(owner, ctx, place, &sender, time);
        return;
    }
    SendStateFrom(owner, StateId{gStateHit}, ctx, &sender);  // count 500
    if (HasEntry(owner, gStateValue)) {  // count 500
        MessageValue number;
        InitFloatValue(&number);
        u32 state = gStateValue;
        number.f = value;
        MessageValueBlock* block = AllocFor<MessageValueBlock>();
        block->mRefCount = 1;
        block->mVtable = vt_FloatValueBlock;
        block->mObj.vtable = vt_FloatValue;
        block->mObj.f = number.f;
        TRef<RefCounted> ref((RefCounted*)block, TRef<RefCounted>::Adopt());
        EventArgs args = {&block->mObj, static_cast<TRef<RefCounted>&&>(ref)};
        SendStateArgs(owner, StateId{state}, ctx, (ConnectionArgs*)&args);
    }  // inline ~EventArgs ~TRef
}
