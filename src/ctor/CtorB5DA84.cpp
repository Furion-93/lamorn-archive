// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100B5DC30(void*) __asm__("Fn_7100B5DC30");
Pair2 Fn_ReleaseCountedOwner(u64) __asm__("_Z19ReleaseCountedOwnerP18CountedOwner52EE94");

struct ObjB5DA84 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

Pair2 InitB5DA84(ObjB5DA84* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B5DA84
Pair2 InitB5DA84(ObjB5DA84* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t3 = (u64)(s32)v1;
    u32 t4 = (u32)((u32)t3 + 0x1u);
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
    if (t4 > v2) {
        Pair2 p0 = Fn_7100B5DC30(self);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = r0;
        m9 = y0;
        m10 = 0x0;
        m11 = 0x0;
        m12 = 0x0;
        m13 = 0x0;
        m14 = 0x0;
        m15 = 0x0;
    } else {
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)(u64)self;
        m9 = a1;
        m10 = (u64)(u64)a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    u64 t5 = (u64)(~t2);
    u64 t6 = (u64)(t5 + t3);
    u64 m95;
    u64 m96;
    if ((s64)(u64)(t5 + t3) >= 0) {
        u64 v3 = (u64)Got_7101822E08;
        u64 m72;
        u64 m73;
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m9;
        u64 l6 = m10;
        u64 l7 = t6;
        u64 l8 = m11;
        u64 l9 = m12;
        u64 l10 = m13;
        u64 l11 = m14;
        u64 l12 = m15;
        for (;;) {
            u64 v4 = self->mUnk08;
            u64 t7 = (u64)(l7 + t2);
            u64 t8 = (u64)(v4 + t7 * 0x28ull);
            u32 v5 = At<u32>((void*)t8, 0x0);
            At<u32>((void*)t8, 0x28) = v5;
            u64 v6 = At<u64>((void*)t8, 0x8);
            u64 v7 = At<u64>((void*)t8, 0x10);
            At<u64>((void*)t8, 0x8) = 0x0;
            At<u64>((void*)t8, 0x10) = 0x0;
            At<u64>((void*)t8, 0x30) = v6;
            At<u64>((void*)t8, 0x38) = v7;
            u64 v8 = At<u64>((void*)t8, 0x18);
            At<u64>((void*)t8, 0x18) = v3;
            At<u64>((void*)t8, 0x40) = v8;
            u64 t9 = (u64)(t7 + 0x1ull);
            for (;;) {
                u32 t10 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t11 = (u32)(t10 + 0x1u);
                u32 t12 = t10;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 t14 = (u64)(t7 + (t7 << 2));
            u64 t15 = (u64)(v4 + t9 * 0x28ull);
            u64 t16 = (u64)(v4 + (t14 << 3));
            u32 v9 = At<u32>((void*)t16, 0x20);
            At<u32>((void*)t15, 0x20) = v9;
            u64 v10 = self->mUnk08;
            u64 t17 = (u64)(v10 + (t14 << 3));
            u64 v11 = At<u64>((void*)t17, 0x18);
            u32 m20;
            for (;;) {
                u32 t18 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t19 = (u32)(t18 - 0x1u);
                u32 t20 = t18;
                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t21 != 0) {
                    continue;
                } else {
                    m20 = t19;
                    break;
                }
            }
            f32 m26;
            f32 m27;
            f32 m28;
            f32 m29;
            u64 m31;
            u64 m35;
            u64 m36;
            u64 m37;
            u64 m38;
            u64 m39;
            u64 m40;
            if ((s32)m20 <= (s32)0x0u) {
                u64 v12 = At<u64>((void*)t17, 0x18);
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v14)(v12);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m26 = 0.0f;
                m27 = 0.0f;
                m28 = 0.0f;
                m29 = 0.0f;
                m31 = y1;
                m35 = 0x0;
                m36 = 0x0;
                m37 = 0x0;
                m38 = 0x0;
                m39 = 0x0;
                m40 = 0x0;
            } else {
                m26 = l0;
                m27 = l1;
                m28 = l2;
                m29 = l3;
                m31 = l5;
                m35 = l6;
                m36 = l8;
                m37 = l9;
                m38 = l10;
                m39 = l11;
                m40 = l12;
            }
            u64 t22 = (u64)(v10 + t7 * 0x28ull);
            u64 v15 = At<u64>((void*)t22, 0x8);
            f32 m47;
            f32 m48;
            f32 m49;
            f32 m50;
            u64 m51;
            u64 m52;
            u64 m56;
            u64 m57;
            u64 m58;
            u64 m59;
            u64 m60;
            u64 m61;
            if (v15 == 0) {
                m47 = m26;
                m48 = m27;
                m49 = m28;
                m50 = m29;
                m51 = v15;
                m52 = m31;
                m56 = m35;
                m57 = m36;
                m58 = m37;
                m59 = m38;
                m60 = m39;
                m61 = m40;
            } else {
                Pair2 p2 = Fn_ReleaseCountedOwner(v15);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                At<u64>((void*)t22, 0x8) = 0x0;
                m47 = 0.0f;
                m48 = 0.0f;
                m49 = 0.0f;
                m50 = 0.0f;
                m51 = r2;
                m52 = y2;
                m56 = 0x0;
                m57 = 0x0;
                m58 = 0x0;
                m59 = 0x0;
                m60 = 0x0;
                m61 = 0x0;
            }
            if ((s64)l7 <= (s64)0x0ull) {
                m72 = m51;
                m73 = m52;
                break;
            } else {
                f32 nl0 = m47;
                f32 nl1 = m48;
                f32 nl2 = m49;
                f32 nl3 = m50;
                u64 nl4 = m51;
                u64 nl5 = m52;
                u64 nl6 = m56;
                u64 nl7 = (u64)(u64)(u8*)l7 - 0x1;
                u64 nl8 = m57;
                u64 nl9 = m58;
                u64 nl10 = m59;
                u64 nl11 = m60;
                u64 nl12 = m61;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
        m95 = m72;
        m96 = m73;
    } else {
        m95 = m8;
        m96 = m9;
    }
    u64 v16 = self->mUnk08;
    u64 t23 = (u64)(v16 + t2 * 0x28ull);
    u32 v17 = At<u32>(a2, 0x0);
    At<u32>((void*)t23, 0x0) = v17;
    u64 v18 = At<u64>(a2, 0x8);
    At<u64>(a2, 0x8) = 0x0;
    At<u64>((void*)t23, 0x8) = v18;
    u64 v19 = At<u64>(a2, 0x10);
    At<u64>((void*)t23, 0x10) = v19;
    u64 v20 = At<u64>(a2, 0x18);
    u64 v21 = (u64)Got_7101822E08;
    At<u64>((void*)t23, 0x18) = v20;
    At<u64>(a2, 0x10) = 0x0;
    At<u64>(a2, 0x18) = v21;
    for (;;) {
        u32 t24 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
        u32 t25 = (u32)(t24 + 0x1u);
        u32 t26 = t24;
        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t27 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 t28 = (u64)(v16 + t2 * 0x28ull);
    u32 v22 = At<u32>(a2, 0x20);
    At<u32>((void*)t28, 0x20) = v22;
    u32 v23 = self->mUnk00;
    u32 t29 = (u32)(v23 + 0x1u);
    self->mUnk00 = t29;
    return Pair2{m95, m96};
}
