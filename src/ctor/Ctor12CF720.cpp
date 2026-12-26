// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017CC960[] __asm__("g_71017CC960");
extern u8 Vtable_7101815C18[] __asm__("g_7101815C18");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
Result Fn_71010DF818(void*) __asm__("Fn_71010DF818");
void ConstructObj56FAA8(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12CF720 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x88];
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    u8 mPadA8[0xC];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Fn_71012CF720(Obj12CF720* self, u64 a1) __asm__("Fn_71012CF720");

// 0x71012CF720
void Fn_71012CF720(Obj12CF720* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    Fn_7100554B5C(self, a1);
    self->mVtable = Vtable_7101815C18;
    ConstructObj56FAA8((u8*)self + 0x18, 1);
    self->mUnk98 = 0;
    self->mUnkA0 = kEmptyOwner;
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    self->mUnkB4 = 0;
    self->mUnkE8 = 0;
    At<u64>(self, 0xEE) = 0;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk100 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk108 = 0xFFFFFFFF;
    u8* v0 = (u8*)self->mUnk08;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    new ((frame + 0)) Result(Fn_71010DF818(v0 + 0x58));
    u32 v1 = (u32)At<u8>(frame, 0);
    u32 m14;
    u64 m13;
    u64 m12;
    if (v1 == 0) {
        __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
        m14 = 1;  // warm 300
        m13 = 0;  // warm 300
        m12 = (u64)kEmptyOwner;  // warm 300
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        At<u8>(frame, 0) = 0;
        u32 m9;
        u64 m8;
        u64 m7;
        if (v2 == 0) {
            __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
            m9 = 1;  // warm 1
            m8 = 0;  // warm 1
            m7 = (u64)kEmptyOwner;  // warm 1
        } else {
            u64 r3 = AllocTagged(0x18, kAllocTag, 0);
            At<u32>((void*)r3, 0x8) = 1;
            At<void*>((void*)r3, 0) = Vtable_71017CC960;
            At<u64>((void*)r3, 0x10) = v2;
            m9 = 0;
            m8 = v2;
            m7 = r3;
        }
        m14 = m9;
        m13 = m8;
        m12 = m7;
    }
    u32 v3 = (u32)At<u8>(frame, 0);
    u32 m18;
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x8);  // warm 2
        u32 m17;  // warm 2
        if (v4 == 0) {  // warm 2
            m17 = m14;  // warm 2
        } else {
            u8* v5 = At<u8*>((void*)v4, 0);  // warm 3
            At<u32>(frame, 0x2C) = m14;  // warm 3
            ((void (*)(u64))At<u64>(v5, 0x8))(v4);  // warm 3
            m17 = At<u32>(frame, 0x2C);  // warm 3
        }
        m18 = m17;  // warm 4
    } else {
        m18 = m14;
    }
    u32 t12 = (u32)((self->mUnk98 != m13) ? m18 : 0 + 1);
    if (!(((t12 >> 0) & 1) != 0)) {
        u8* v9 = At<u8*>(self, 0xA0);
        u32 m20;
        u32 t14 = __atomic_sub_fetch((u32*)(v9 + 0x8), 1, __ATOMIC_ACQ_REL);
        m20 = t14;
        if ((s32)m20 <= 0) {
            u64 v10 = At<u64>(self, 0xA0);  // warm 5
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);  // warm 5
        }
        self->mUnk98 = m13;
        At<u64>(self, 0xA0) = m12;
        __atomic_add_fetch((u32*)((u8*)m12 + 0x8), 1, __ATOMIC_ACQ_REL);
    }
    u32 m26;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)m12 + 0x8), 1, __ATOMIC_ACQ_REL);
    m26 = t22;
    if ((s32)m26 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)m12, 0), 0x8)))(m12);  // warm 6
    }
}
