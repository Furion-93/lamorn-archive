// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 Fn_7100775180(void*) __asm__("Fn_7100775180");

struct Obj77503C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_77503C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_710077503C(Obj77503C* self, u64 a1, Arg2_77503C* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
                  f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710077503C");

// 0x710077503C
u64 Fn_710077503C(Obj77503C* self, u64 a1, Arg2_77503C* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1,
                  f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk08;
    u64 t1 = (s64)((u64)a1 - v0) >> 4;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m9;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    if (((u32)t2 + 1) > v2) {
        Pair2 p0 = Fn_7100775180(self);
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = p0.x;
        m9 = p0.y;
        m10 = 0;
        m11 = 0;
        m12 = 0;
        m13 = 0;
        m14 = 0;
        m15 = 0;
    } else {
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)self;
        m9 = a1;
        m10 = (u64)a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    u64 t4 = ~t1;
    u64 t5 = t4 + t2;
    if (!((s64)(u64)(t4 + t2) < 0)) {
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m9;
        u64 l6 = m10;
        u64 l7 = m11;
        u64 l8 = m12;
        u64 l9 = m13;
        u64 l10 = m14;
        u64 l11 = m15;
        u64 l12 = t5;
        for (;;) {
            u64 t6 = l12 + t1;
            u8* t7 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t6]);
            u64 v4 = At<u64>(t7, 0);
            u64 v5 = At<u64>(t7, 0x8);
            At<u64>(t7, 0) = 0;
            At<void*>(t7, 0x8) = kEmptyOwner;
            At<u64>(t7, 0x10) = v4;
            At<u64>(t7, 0x18) = v5;
            ADD_REF_COUNT(kEmptyOwner);
            u8* t12 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t6]);
            u8* v7 = At<u8*>(t12, 0x8);
            u32 m20;
            for (;;) {
                u32 t13 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = t13 - 1;
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 == 0) {
                    m20 = t14;
                    break;
                }
            }
            u64 m42;
            f32 m26;
            f32 m27;
            f32 m28;
            f32 m29;
            u64 m30;
            u64 m31;
            u64 m36;
            u64 m37;
            u64 m38;
            u64 m39;
            u64 m40;
            u64 m41;
            if ((s32)m20 <= 0) {
                u64 v8 = At<u64>(t12, 0x8);
                At<u64>(frame, 0x8) = l12;
                Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v8, 0x8))(v8);
                m42 = At<u64>(frame, 0x8);
                m26 = 0.0f;
                m27 = 0.0f;
                m28 = 0.0f;
                m29 = 0.0f;
                m30 = p1.x;
                m31 = p1.y;
                m36 = 0;
                m37 = 0;
                m38 = 0;
                m39 = 0;
                m40 = 0;
                m41 = 0;
            } else {
                m42 = l12;
                m26 = l0;
                m27 = l1;
                m28 = l2;
                m29 = l3;
                m30 = l4;
                m31 = l5;
                m36 = l6;
                m37 = l7;
                m38 = l8;
                m39 = l9;
                m40 = l10;
                m41 = l11;
            }
            if ((s64)m42 > (s64)0) {
                l0 = m26;
                l1 = m27;
                l2 = m28;
                l3 = m29;
                l4 = m30;
                l5 = m31;
                l6 = m36;
                l7 = m37;
                l8 = m38;
                l9 = m39;
                l10 = m40;
                l11 = m41;
                l12 = (u64)m42 - 1;
                continue;
            }
            break;
        }
    }
    u8* t17 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t1]);
    At<u64>(t17, 0) = a2->mUnk00;
    u64 v15 = (u64)Got_7101822E08;
    At<u64>(t17, 0x8) = a2->mUnk08;
    a2->mUnk00 = 0;
    a2->mUnk08 = v15;
    ADD_REF_COUNT(v15);
    u32 v16 = self->mUnk00;
    self->mUnk00 = v16 + 1;
    u64 t23 = (u64)&((Stride<16>*)(self->mUnk08))[t1];
    return t23;
}
