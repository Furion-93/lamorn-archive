// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_7100236114(u64, void*, void*) __asm__("Fn_7100236114");
u64 Fn_710023619C(u64, void*, void*) __asm__("Fn_710023619C");
u64 Fn_7100236228(u64, u64) __asm__("Fn_7100236228");
u64 Fn_710023638C(u64, u64) __asm__("Fn_710023638C");

struct Obj235F9C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

u64 Init235F9C(Obj235F9C* self, u64 a1, f32 f0);

// 0x7100235F9C
u64 Init235F9C(Obj235F9C* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x428];
    u64 v0 = self->mUnk08;
    At<u32>(loc8, 0x10) = 0x40;
    At<u32>(loc8, 0x218) = 0x40;
    At<u64>(loc8, 0x420) = 0;
    At<void*>(loc8, 0) = (loc8 + 0x18);
    At<u64>(loc8, 0x8) = 0x40;
    u64 m20;
    if (v0 == 0) {
        m20 = (u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk28;
        u64 m4;
        if ((u32)v1 == 0) {
            m4 = v0;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = self->mUnk30;
            u64 l3 = v1 << 3;
            for (;;) {
                u64 v4 = (u64)VtableEntry(l2, 0);
                u8 t1 = __atomic_load_n((u8*)((u8*)v4 + 0x178), __ATOMIC_ACQUIRE);
                u64 m0;
                if ((((u32)t1 >> 0) & 1) != 0) {
                    u64 r0 = Fn_710022F6C0(v4);  // cold
                    m0 = r0;  // cold
                } else {
                    m0 = v4;
                }
                u64 t2 = l3 - 8;
                if (l3 == 8) {
                    break;
                }
                l1 = m0;
                l2 = (u64)l2 + 0x8;
                l3 = t2;
            }
            m4 = self->mUnk08;
        }
        u64 r1 = Fn_7100236114(At<u64>(m4, 0), loc8, loc8 + 0x420);
        u64 v7 = (u64)(s32)At<u32>(loc8, 0x218);
        u64 v8 = self->mUnk08;
        At<void*>(loc8, 0) = (loc8 + 0x220);
        At<u64>(loc8, 0x8) = v7;
        u64 m14;
        if (v8 == 0) {
            m14 = r1;
        } else {
            u64 v9 = (u64)(s32)self->mUnk28;
            u64 m9;
            if ((u32)v9 == 0) {
                m9 = v8;
            } else {
                u64 l4 = self->mUnk30;
                u64 l5 = v9 << 3;
                for (;;) {
                    u64 v12 = (u64)VtableEntry(l4, 0);
                    u8 t4 = __atomic_load_n((u8*)((u8*)v12 + 0x178), __ATOMIC_ACQUIRE);
                    if ((((u32)t4 >> 0) & 1) != 0) {
                        Fn_710022F6C0(v12);  // cold
                    }
                    u64 t5 = l5 - 8;
                    if (l5 == 8) {
                        break;
                    }
                    l4 = (u64)l4 + 0x8;
                    l5 = t5;
                }
                m9 = self->mUnk08;
            }
            u64 r3 = Fn_710023619C(At<u64>(m9, 0), loc8, loc8 + 0x424);
            m14 = r3;
        }
        m20 = m14;
    }
    u32 v15 = At<u32>(loc8, 0x420);
    u64 m33;
    if (v15 == 0) {
        m33 = m20;
    } else {
        u64 m26;
        u64 l6 = m20;
        u64 l7 = 0;
        for (;;) {
            u8* t6 = (u8*)((u64)(loc8 + 0x18) + (l7 << 3));
            u64 r4 = Fn_7100236228(At<u64>(t6, 0), a1);
            if ((u64)((u64)l7 + 0x1) < (u64)At<u32>(loc8, 0x420)) {
                l6 = r4;
                l7 = (u64)l7 + 0x1;
                continue;
            } else {
                m26 = r4;
                break;
            }
        }
        m33 = m26;
    }
    u32 v18 = At<u32>(loc8, 0x424);
    u64 m47;
    if (v18 != 0) {
        u64 m40;  // cold
        u64 l8 = m33;  // cold
        u64 l9 = 0;  // cold
        for (;;) {  // cold
            u8* t7 = (u8*)((u64)(loc8 + 0x220) + (l9 << 3));  // cold
            u64 r5 = Fn_710023638C(At<u64>(t7, 0), a1);  // cold
            if ((u64)((u64)l9 + 0x1) >= (u64)At<u32>(loc8, 0x424)) {  // cold
                m40 = r5;  // cold
                break;
            } else {
                l8 = r5;  // cold
                l9 = (u64)l9 + 0x1;  // cold
                continue;
            }
        }
        m47 = m40;  // cold
    } else {
        m47 = m33;
    }
    return m47;
}
