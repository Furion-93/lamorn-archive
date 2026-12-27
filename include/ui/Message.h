#pragma once
// A message as a component's HandleMessage (vtable slot 6) gets it, and the handlers every component falls
// back to. FireConnection (src/ui/FireConnection.cpp) builds it. The generic message ids are four letters,
// the others hashes (tools/assets/known/msgs_*.tsv). Names are guesses.
#include "memory/Alloc.h"
#include "ui/Component.h"

// the payload object behind a message: one value after the vtable
struct MessageValue {
    void* vtable;
    union {
        f32 f;
        s32 i;
        u32 u;
        bool b;
    };  // 0x08
};

struct Message {
    u32 from;             // 0x00, id of the sending component
    u32 target;           // 0x04, handle of the receiver
    SenderInfo sender;    // 0x08
    s32 id;               // 0x40, a hash or four letters
    u32 state;            // 0x44, the state that fired the connection
    MessageValue* value;  // 0x48
};
static_assert(__builtin_offsetof(Message, id) == 0x40);
static_assert(__builtin_offsetof(Message, value) == 0x48);

// the vtables of a value object and of the shared block that holds it
extern u8 vt_FloatValue[] __asm__("g_71017E05A8");
extern u8 vt_FloatValueBlock[] __asm__("g_71017BE2D8");
extern u8 vt_IntValue[] __asm__("g_71017DF6C8");
extern u8 vt_IntValueBlock[] __asm__("g_71017C3DA0");

// a value object as std::make_shared lays it out: reference count and value in one block
struct MessageValueBlock {
    void* vtable;
    s32 refCount;        // 0x08
    MessageValue value;  // 0x10
};
static_assert(sizeof(MessageValueBlock) == 0x20);

inline MessageValueBlock* NewFloatValue(f32 value) {
    MessageValueBlock* block = (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
    block->refCount = 1;
    block->vtable = vt_FloatValueBlock;
    block->value.vtable = vt_FloatValue;
    block->value.f = value;
    return block;
}

inline MessageValueBlock* NewIntValue(s32 value) {
    MessageValueBlock* block = (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
    block->refCount = 1;
    block->vtable = vt_IntValueBlock;
    block->value.vtable = vt_IntValue;
    block->value.i = value;
    return block;
}

// the arguments of a fired connection with a value; they take over the reference `block` starts with
struct ValueArgs {
    [[gnu::always_inline]] explicit ValueArgs(MessageValueBlock* block)
        : mBlock((RefCounted*)block, TRef<RefCounted>::Adopt()),
          mArgs(&block->value, static_cast<TRef<RefCounted>&&>(mBlock)) {}

    TRef<RefCounted> mBlock;  // the empty object after the move
    ConnectionArgs mArgs;
};

// for messages a component does not handle itself: does nothing
void BaseHandleMessage(CEntityComponent* self, StateContext* ctx, Message* msg) __asm__("Fn_710042FD18");
// 'ACTV' / 'ICTV': the entity was switched on / off; both call the component's OnStateChange (vtable slot 7)
void HandleActivate(CEntityComponent* self, StateContext* ctx, Message* msg) __asm__("fn_7100507A34");
void HandleDeactivate(CEntityComponent* self, StateContext* ctx, Message* msg) __asm__("fn_71005072C4");
// 'ACMP' / 'ICMP': switches this component on / off (flag 8), then OnStateChange if that changed IsActive
void HandleActivateComponent(CEntityComponent* self, StateContext* ctx, Message* msg) __asm__("fn_71003C29A0");
void HandleDeactivateComponent(CEntityComponent* self, StateContext* ctx, Message* msg) __asm__("fn_710055868C");
