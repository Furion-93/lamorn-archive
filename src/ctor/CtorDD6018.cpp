// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_AudioEngine_ReleaseSubMix(u64, u64) __asm__("_ZN11AudioEngine13ReleaseSubMixEj");
void Fn_StateOwnerDD7098_StopChild(u64) __asm__("_ZN16StateOwnerDD70989StopChildEv");
u64 Fn_TSharedArray_I5VoiceE(void*, u64) __asm__("_ZN12TSharedArrayI5VoiceE5eraseEP10TSharedPtrIS0_E");
void Fn_Voice_Update(u64, f32, f32, f32) __asm__("_ZN5Voice6UpdateEf");

struct ObjDD6018 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Fn_7100DD6018(ObjDD6018* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100DD6018");

// 0x7100DD6018
u32 Fn_7100DD6018(ObjDD6018* self, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk10;
    u32 m44;
    if (v0 == 0) {
        m44 = 0x1;
    } else {
        u64 v1 = self->mUnk18;
        u64 v2 = G_7101822E08;
        u32 m40;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l4, 0x0);
            if (v3 == 0) {
                u64 r0 = Fn_TSharedArray_I5VoiceE((u8*)self + 0x10, l4);
                u64 v4 = self->mUnk18;
                u64 v5 = self->mUnk18;
                u64 v6 = (u64)(s32)self->mUnk10;
                u64 t0 = (u64)(v5 + (v6 << 4));
                if ((u8*)v4 != (u8*)t0) {
                    u64 nl3 = r0;
                    u64 nl4 = v4;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m40 = 0x1;
                    break;
                }
            } else {
                u64 v7 = At<u64>((void*)l4, 0x8);
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v8 = (u32)At<u8>((void*)v3, 0x8);
                if (!(v8 != 0)) {
                    Fn_StateOwnerDD7098_StopChild(v3);
                }
                Fn_Voice_Update(v3, 0.25f, JUNK_S(1), JUNK_S(2));
                u32 v9 = (u32)At<u8>((void*)v3, 0x8);
                if (v9 != 0x3u) {
                    u32 m6;
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 - 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            m6 = t6;
                            break;
                        }
                    }
                    if ((s32)m6 <= (s32)0x0u) {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((void (*)(u64))v11)(v7);
                    }
                    m40 = 0x0;
                    break;
                } else {
                    u64 v12 = At<u64>((void*)v3, 0x128);
                    if (!(v12 == 0)) {
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = self->mUnk00;
                        u64 v15 = At<u64>((void*)v13, 0x28);
                        ((void (*)(u64, u64))v15)(v12, v14);
                        u64 v16 = At<u64>((void*)v3, 0x128);
                        if (!(v16 == 0)) {
                            At<u64>((void*)v3, 0x128) = 0x0;
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x8);
                            ((void (*)(u64))v18)(v16);
                        }
                    }
                    u64 v19 = self->mUnk00;
                    u32 v20 = At<u32>((void*)v3, 0x4);
                    Fn_AudioEngine_ReleaseSubMix(v19, (u64)v20);
                    u32 m26;
                    for (;;) {
                        u32 t9 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t10 = (u32)(t9 - 0x1u);
                        u32 t11 = t9;
                        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t12 != 0) {
                            continue;
                        } else {
                            m26 = t10;
                            break;
                        }
                    }
                    if ((s32)m26 <= (s32)0x0u) {
                        u64 v21 = At<u64>((void*)v7, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        ((void (*)(u64))v22)(v7);
                    }
                    for (;;) {
                        u32 t13 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t14 = (u32)(t13 + 0x1u);
                        u32 t15 = t13;
                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t16 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r8 = Fn_TSharedArray_I5VoiceE((u8*)self + 0x10, l4);
                    u64 v23 = self->mUnk18;
                    u32 m37;
                    for (;;) {
                        u32 t17 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = (u32)(t17 - 0x1u);
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 != 0) {
                            continue;
                        } else {
                            m37 = t18;
                            break;
                        }
                    }
                    u64 m38;
                    if ((s32)m37 > (s32)0x0u) {
                        m38 = r8;
                    } else {
                        u64 v24 = At<u64>((void*)v2, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        u64 r9 = ((u64 (*)(u64))v25)(v2);
                        m38 = r9;
                    }
                    u64 v26 = self->mUnk18;
                    u64 v27 = (u64)(s32)self->mUnk10;
                    u64 t21 = (u64)(v26 + (v27 << 4));
                    if ((u8*)v23 != (u8*)t21) {
                        u64 nl3 = m38;
                        u64 nl4 = v23;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m40 = 0x1;
                        break;
                    }
                }
            }
        }
        m44 = m40;
    }
    return m44;
}
