// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A5F9E[] __asm__("g_71013A5F9E");  // "Electrocuted"
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_71006DB0F0(void*, void*, u64) __asm__("Fn_71006DB0F0") NOCAPTURE;
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjAC2E5C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u16 mUnkC8;  // 0xC8
    u8 mUnkCA;  // 0xCA
};

void Fn_7100AC2E5C(ObjAC2E5C* self, u64 a1) __asm__("Fn_7100AC2E5C");

// 0x7100AC2E5C
void Fn_7100AC2E5C(ObjAC2E5C* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnkA0;
    self->mUnkCA = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkC0 = 0x0;
    u64 m31;
    u64 m30;
    u64 m23;
    u64 m22;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m23 = 0x0;
        m22 = a1;
    } else {
        u64 m15;
        u64 m14;
        u64 m7;
        u64 m6;
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m0;
        if ((u32)r0 != 0xBCA078F7u) {
            m0 = 0x0;
        } else {
            m0 = v1;
        }
        m7 = m0;
        m6 = y0;
        m15 = m7;
        m14 = m6;
        m23 = m15;
        m22 = m14;
    }
    m31 = m23;
    m30 = m22;
    u64 v6 = self->mUnk30;
    u32 v7 = (u32)At<u8>((void*)v6, 0x730);
    u64 m65;
    if (v7 == 0) {
        m65 = m30;
    } else {
        u64 v8 = At<u64>((void*)m31, 0x2E8);
        u64 v9 = At<u64>((void*)v8, 0x0);
        At<void*>(loc8, 0x0) = G_71013A5F9E;
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0xC;
        u64 v10 = At<u64>((void*)v9, 0x8);
        Pair2 p1 = Fn_71006DB0F0((u8*)self + 0xCC, (loc8 + 0x0), v10);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 v11 = At<u64>(loc8, 0x8);
        u64 m59;
        if (v11 != 0) {
            u32 m35;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    m35 = (u32)(t4 != 0x1u);
                    break;
                }
            }
            u64 m53;
            if (m35 != 0) {
                m53 = y1;
            } else {
                u64 v12 = At<u64>(loc8, 0x8);
                u64 m47;
                if (v12 == 0) {
                    m47 = v12;
                } else {
                    u64 v13 = At<u64>(G_710182C348, 0x10);
                    u64 v14 = At<u64>(G_710182C348, 0);
                    u64 t8 = (u64)(v12 - v14);
                    u64 t9 = (u64)(t8 >> 17);
                    u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                    u64 t11 = (u64)((u8*)v13) + t10;
                    u64 v15 = At<u64>((void*)t11, 0x0);
                    u64 v16 = At<u64>(G_710182C348, 0x20);
                    u64 t12 = (u64)((v15 == 0x0ull) ? v16 : v15);
                    u64 m41;
                    if (t12 == 0) {
                        m41 = v12;
                    } else {
                        u64 v17 = At<u64>((void*)t12, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x30);
                        Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(t12, v12);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m41 = y2;
                    }
                    m47 = m41;
                }
                m53 = m47;
            }
            m59 = m53;
        } else {
            m59 = y1;
        }
        m65 = m59;
    }
    u32 v19 = self->mUnkB8;
    if (!((u32)(v19 + 0x1u) == 0)) {
        Fn_FinishAudioSlot((u8*)self + 0xB8);
        self->mUnkB8 = 0xFFFFFFFF;
    }
    u64 v20 = self->mUnk20;
    u32 v21 = self->mUnk18;
    At<u32>(loc8, 0x0) = v21;
    u64 v22 = At<u64>((void*)v20, 0x38);
    At<u8>(loc8, 0x34) = 0x1;
    Floats4f r4 = Fn_memcpy((loc8 + 0x4), v22, 0x30);
    At<u64>(loc8, 0x38) = 0x0;
    At<void*>(loc8, 0x40) = G_7101825338;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 + 0x1u);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v23 = self->mUnk10;
    u64 v24 = (u64)(s32)At<u32>((void*)v23, 0x30);
    if (!((u32)v24 == 0)) {
        u64 v25 = At<u64>((void*)v23, 0x38);
        u64 t17 = (u64)(v24 << 6);
        f32 l0 = r4.f0;
        f32 l1 = r4.f1;
        f32 l2 = r4.f2;
        f32 l3 = r4.f3;
        u64 l4 = 0x0;
        u64 l5 = v25;
        u64 l6 = t17;
        for (;;) {
            u32 v26 = At<u32>((void*)l5, 0x0);
            u64 m79;
            if (v26 != 0x8FC98AA8u) {
                m79 = l4;
            } else {
                Pair2 p5 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m79 = y5;
            }
            u64 t18 = (u64)(l6 - 0x40ull);
            if (l6 != 0x40ull) {
                u64 nl4 = m79;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                u64 nl6 = t18;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v27 = At<u64>(loc8, 0x40);
    u32 m93;
    for (;;) {
        u32 t19 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 - 0x1u);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 != 0) {
            continue;
        } else {
            m93 = t20;
            break;
        }
    }
    if ((s32)m93 <= (s32)0x0u) {
        u64 v28 = At<u64>(loc8, 0x40);
        u64 v29 = At<u64>((void*)v28, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x8);
        ((void (*)(u64))v30)(v28);
    }
}
