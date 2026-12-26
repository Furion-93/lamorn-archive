// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710181B380[] __asm__("g_710181B380");
u64 Fn_7100655858(void*) __asm__("Fn_7100655858");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
void Ranges79EB20_Init(void*) __asm__("_ZN12Ranges79EB204InitEv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA417B8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0xD0];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
};

u64 Fn_7100A417B8(ObjA417B8* self) __asm__("Fn_7100A417B8");

// 0x7100A417B8
u64 Fn_7100A417B8(ObjA417B8* self) {
    self->mVtable = Vtable_710181B380;
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x24) = At<u64>(kNoRef, 0x8);
    self->mUnk2C = At<u32>(kNoRef, 0x10);
    Ranges79EB20_Init((u8*)self + 0x30);
    u64 v5 = At<u64>(kNoRef, 0);
    u64 v6 = At<u64>(kNoRef, 0x8);
    u32 v7 = At<u32>(kNoRef, 0x10);
    self->mUnk100 = v5;
    self->mUnk108 = v6;
    self->mUnk110 = v7;
    At<u64>(self, 0x114) = v5;
    At<u64>(self, 0x11C) = v6;
    self->mUnk124 = v7;
    self->mUnk128 = v5;
    self->mUnk130 = v6;
    self->mUnk138 = v7;
    u8* early2 = (u8*)self + 0x1E0;
    RawMemset((u8*)self + 0x13C, 0, 0xA0);
    InitIdRefs50D52C(early2);
    return Fn_7100655858((u8*)self + 0x260);
}
