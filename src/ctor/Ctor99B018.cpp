// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj99B018 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710099B018(Obj99B018* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710099B018");

// 0x710099B018
u64 Fn_710099B018(Obj99B018* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m12;
        u64 m13;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = a1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u8* v0 = At<u8*>(l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = t0 - 1;
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 == 0) {
                    m1 = t1;
                    break;
                }
            }
            u64 m6;
            u64 m7;
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v1, 0x8))(v1);
                m6 = p0.x;
                m7 = p0.y;
            } else {
                m6 = l8;
                m7 = l9;
            }
            if ((u64)((u8*)l11 + 0x10) != (u64)a2) {
                l8 = m6;
                l9 = m7;
                l11 = (u64)l11 + 0x10;
                continue;
            }
            m12 = m6;
            m13 = m7;
            break;
        }
        u64 v4 = self->mUnk08;
        u64 t5 = (s64)((u64)a1 - v4) >> 4;
        u64 v5 = (u64)(s32)self->mUnk00;
        u64 m27;
        if ((v4 + (v5 << 4)) != (u64)a2) {
            u64 l17 = m12;
            u64 l18 = m13;
            u64 l19 = a2;
            u64 l20 = t5;
            for (;;) {  // warm
                u64 v6 = At<u64>(l19, 0);  // cold
                u8* t7 = (u8*)((u64)(v4 + (l20 << 4)));  // cold
                At<u64>(t7, 0) = v6;  // cold
                At<u64>(t7, 0x8) = At<u64>(l19, 0x8);  // cold
                At<u64>(l19, 0) = 0;  // cold
                At<void*>(l19, 0x8) = kEmptyOwner;  // cold
                ADD_REF_COUNT(kEmptyOwner);  // cold
                u8* v8 = At<u8*>(l19, 0x8);  // cold
                u32 m17;  // cold
                for (;;) {  // cold
                    u32 t12 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t13 = t12 - 1;  // cold
                    u32 t14 = t12;  // cold
                    u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t15 == 0) {  // cold
                        m17 = t13;  // cold
                        break;  // cold
                    }
                }
                u64 m18;  // cold
                u64 m19;  // cold
                if ((s32)m17 <= 0) {  // cold
                    u64 v9 = At<u64>(l19, 0x8);  // cold
                    Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                    m18 = p1.x;  // cold
                    m19 = p1.y;  // cold
                } else {
                    m18 = l17;  // cold
                    m19 = l18;  // cold
                }
                u64 v12 = self->mUnk08;  // cold
                u64 v13 = (u64)(s32)self->mUnk00;  // cold
                if ((u64)((u8*)l19 + 0x10) == (v12 + (v13 << 4))) {  // cold
                    break;  // cold
                }
                l17 = m18;  // cold
                l18 = m19;  // cold
                l19 = (u64)l19 + 0x10;  // cold
                l20 = (u64)l20 + 0x1;  // cold
            }
            m27 = (u64)l20 + 0x1;
        } else {
            m27 = t5;
        }
        self->mUnk00 = (u32)m27;
    }
    return a1;
}
