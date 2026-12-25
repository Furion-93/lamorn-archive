// Resolves a typed reference (a pointer to one of several objects told apart by the type id at +8) to
// a value and a 20-byte id: enum references go through the enum table of the owner's target
// (TargetEnumA620DC), the value read as a float; plain ones carry the value themselves. -1 when the
// reference is empty or the enum value is unknown. Names are guesses.
#include "util/DefaultId20.h"

struct EntityWorld;
struct OwnerA620DC;
struct OptionalU32 {
    u32 value;
    u8 has;  // bool in TargetEnumA620DC.cpp; the original tests the whole byte here
};
OptionalU32 TargetEnumA620DC(OwnerA620DC* o, EntityWorld* world, u32 value);  // 0x7100A620DC

struct TypedRefObj {
    void* vtable;
    u32 typeId;  // 0x08
};
struct EnumIdRef {
    void* vtable;
    u32 typeId;       // 0x08
    DefaultId20 mId;  // 0x0C
    u32 mEnum;        // 0x20
};
struct ValueIdRef {
    void* vtable;
    u32 typeId;       // 0x08
    s32 mValue;       // 0x0C
    DefaultId20 mId;  // 0x10
};
struct IdRef {
    void* vtable;
    u32 typeId;       // 0x08
    DefaultId20 mId;  // 0x0C
};
struct EnumRef {
    void* vtable;
    u32 typeId;  // 0x08
    u32 mEnum;   // 0x0C
};
struct ValueRef {
    void* vtable;
    u32 typeId;  // 0x08
    s32 mValue;  // 0x0C
};

void* CastEnumIdRef(void** ref) __asm__("Fn_7100A6208C");    // type 0x8DAC8AE3
void* CastValueIdRef(void** ref) __asm__("Fn_7100A620B4");   // type 0xFA644C6B
void* CastEnumRef(void** ref) __asm__("Fn_7100461EA8");      // type 0x33EA5CB6
void* CastValueRef(void** ref) __asm__("Fn_71002F9444");     // type 0x06754815
void* CastEnumRefB(void** ref) __asm__("Fn_71005E3A5C");     // type 0x5C709BE0

struct ValueId {
    s32 mValue;       // 0x00
    DefaultId20 mId;  // 0x04
};

ValueId ResolveValueIdA61F04(OwnerA620DC* o, EntityWorld* world, void** ref);  // 0x7100A61F04

// m: the original schedules the fmov of the enum value before the two id loads on the hot path. With
// the id-only reference (0x61C42463) all cold its id copy is right but its body lands after the enum
// lookup; `count 3` on the id line fixes the layout and moves the fmov.
// 0x7100A61F04
ValueId ResolveValueIdA61F04(OwnerA620DC* o, EntityWorld* world, void** ref) {
    DefaultId20 id = kDefaultId20;
    s32 value;
    OptionalU32 r;
    EnumRef* d;
    if (EnumIdRef* a = (EnumIdRef*)CastEnumIdRef(ref)) {
        r = TargetEnumA620DC(o, world, a->mEnum);
        if (!r.has) {
            value = -1;  // cold
        } else {
            value = (s32)__builtin_bit_cast(f32, r.value);
            id = a->mId;
        }
    } else if (ValueIdRef* b = (ValueIdRef*)CastValueIdRef(ref)) {
        value = b->mValue;  // cold
        id = b->mId;  // cold
    } else if (IdRef* c = (IdRef*)*ref; c && c->typeId == 0x61C42463) {  // cold
        id = c->mId;  // count 3
        value = -2;  // cold
    } else if ((d = (EnumRef*)CastEnumRef(ref))) {  // cold
    lookup:
        r = TargetEnumA620DC(o, world, d->mEnum);  // cold
        if (!r.has)
            value = -1;  // cold
        else
            value = (s32)__builtin_bit_cast(f32, r.value);
    } else if (ValueRef* f = (ValueRef*)*ref; f && f->typeId == 0x5AA162C2) {  // cold
        value = f->mValue;  // cold
    } else if (ValueRef* g = (ValueRef*)CastValueRef(ref)) {  // cold
        value = g->mValue;  // cold
    } else if ((d = (EnumRef*)CastEnumRefB(ref))) {  // cold
        goto lookup;
    } else {
        value = -1;  // cold
    }
    return {value, id};
}
