// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B5A70[] __asm__("g_71017B5A70");
void Fn_710036DB3C(void*, void*) __asm__("Fn_710036DB3C");
void LoadIds(void*, void*) __asm__("Fn_71003D4A70");
void CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3D4C4C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Init3D4C4C(Obj3D4C4C* self, u8* a1);

// 0x71003D4C4C
void Init3D4C4C(Obj3D4C4C* self, u8* a1) {
    alignas(8) u8 loc0[8];
    alignas(4) u8 loc8[4];
    alignas(4) u8 locC[4];
    self->mVtable = Vtable_71017B5A70;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    At<u32>(loc8, 0) = 0;
    self->mUnk08 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    u32 v0 = At<u8>(a1, 0x29);
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        At<void*>(loc0, 0) = self;  // cold
        CInputStream_Read(a1, loc8, 4, 0);  // cold
        u64 v1 = At<u64>(loc0, 0);  // cold
        m6 = At<u32>(loc8, 0);  // cold
        m4 = v1;  // cold
    } else {
        u8* v3 = At<u8*>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v3) + v4;
        u32 v5 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v5;
        m4 = (u64)self;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 m7 = v7 == 0 ? (u32)__builtin_bswap32(m6) : m6;
    At<u32>(self, 0x8) = m7;
    u32 v8 = At<u8>(a1, 0x29);
    At<u32>(locC, 0) = 0;
    u32 m15;
    u64 m12;
    if (v8 == 0) {
        CInputStream_Read(a1, locC, 4, 0);  // warm 1
        m15 = At<u32>(locC, 0);  // warm 1
        m12 = m4;  // warm 1
    } else {
        u8* v10 = At<u8*>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t2 = (u64)(v10) + v11;
        u32 v12 = At<u32>(t2, 0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m15 = v12;
        m12 = m4;
    }
    u32 v14 = At<u32>(a1, 0x38);
    u32 m16 = v14 == 0 ? (u32)__builtin_bswap32(m15) : m15;
    At<u32>(m12, 0xC) = m16;
    LoadIds((u8*)m12 + 0x10, a1);
    Fn_710036DB3C((u8*)m12 + 0x20, a1);
}
