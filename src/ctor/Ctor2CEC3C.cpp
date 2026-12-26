// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B79FA[] __asm__("g_71013B79FA");  // "CCinematicSkip"
extern u8 Vtable_71017B9E80[] __asm__("g_71017B9E80");
extern u8 G_7101882210[] __asm__("g_7101882210");
Result Fn_7100874AD8() __asm__("Fn_7100874AD8");
void Free(u64) __asm__("_Z4FreePv");
u64 ConstructInputSystem(u64, void*) __asm__("_ZN11InputSystemC1ERK9ResHandle");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void ConstructTripleHolder929744(void*, void*) __asm__("_ZN18TripleHolder929744C1ERK17OwnedTriple929744");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2CEC3C {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u16 mUnk2C;  // 0x2C
    u8 mPad2E[0x2];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Fn_71002CEC3C(Obj2CEC3C* self) __asm__("Fn_71002CEC3C");

// 0x71002CEC3C
u64 Fn_71002CEC3C(Obj2CEC3C* self) {
    alignas(8) u8 loc8[0x18];
    new (loc8) Result(MakeString(G_71013B79FA));
    ConstructTripleHolder929744(self, loc8);
    u64 v0 = At<u64>(loc8, 0x8);
    if (v0 != 0) {
        u32 m2;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 == 0) {
                m2 = (u32)(t0 != 1);
                break;
            }
        }
        if (m2 == 0) {
            Free(At<u64>(loc8, 0x8));
        }
    }
    self->mUnk2C = 0;
    self->mUnk20 = 0xFFFFFFFF;
    self->mVtable = Vtable_71017B9E80;
    At<u64>(self, 0x24) = FloatPair(0.0f, 0.1f);
    self->mUnk30 = 0;
    self->mUnk38 = FloatPair(0.0f, 1.0f);
    u64 r3 = AllocTagged(0x10, kAllocTag, 0);
    new (loc8) Result(Fn_7100874AD8());
    u64 r5 = ConstructInputSystem(r3, loc8);
    u64 v2 = At<u64>(loc8, 0x8);
    self->mUnk40 = r3;
    u32 m8;
    for (;;) {
        u32 t4 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = t4 - 1;
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 == 0) {
            m8 = t5;
            break;
        }
    }
    u64 m9;
    if ((s32)m8 <= 0) {
        u64 v3 = At<u64>(loc8, 0x8);
        u64 r6 = ((u64 (*)(u64))VtableEntry(v3, 0x8))(v3);
        m9 = r6;
    } else {
        m9 = r5;
    }
    At<void*>(G_7101882210, 0) = self;
    return m9;
}
