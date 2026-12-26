// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u64 G_7101822E08 __asm__("g_7101822E08");
void AudioEngine_ReleaseSubMix(u64, u64) __asm__("_ZN11AudioEngine13ReleaseSubMixEj");
void StateOwnerDD7098_StopChild(u64) __asm__("_ZN16StateOwnerDD70989StopChildEv");
u64 Fn_TSharedArray_I5VoiceE(void*, u64) __asm__("_ZN12TSharedArrayI5VoiceE5eraseEP10TSharedPtrIS0_E");
void Voice_Update(u64, f32, f32, f32) __asm__("_ZN5Voice6UpdateEf");

struct ObjDD6018 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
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
        m44 = 1;
    } else {
        u64 v1 = self->mUnk18;
        u64 v2 = G_7101822E08;
        u32 m40;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)self;
        u64 l4 = v1;
        for (;;) {
            u64 v3 = At<u64>(l4, 0);
            if (v3 == 0) {
                u64 r0 = Fn_TSharedArray_I5VoiceE((u8*)self + 0x10, l4);
                u64 v4 = self->mUnk18;
                u64 v5 = self->mUnk18;
                u64 v6 = (u64)(s32)self->mUnk10;
                u8* t0 = (u8*)((u64)(v5 + (v6 << 4)));
                if ((u8*)v4 != t0) {
                    u64 nl3 = r0;
                    u64 nl4 = v4;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m40 = 1;
                    break;
                }
            } else {
                u64 v7 = At<u64>(l4, 0x8);
                ADD_REF_COUNT(v7);
                if (At<u8>(v3, 0x8) == 0) {
                    StateOwnerDD7098_StopChild(v3);
                }
                Voice_Update(v3, 0.25f, JUNK_S(1), JUNK_S(2));
                if (At<u8>(v3, 0x8) != 3) {
                    u32 m6;
                    for (;;) {
                        u32 t5 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = t5 - 1;
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 == 0) {
                            m6 = t6;
                            break;
                        }
                    }
                    if ((s32)m6 <= 0) {
                        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                    }
                    m40 = 0;
                    break;
                } else {
                    u64 v12 = At<u64>(v3, 0x128);
                    if (v12 != 0) {
                        ((void (*)(u64, u64))VtableEntry(v12, 0x28))(v12, self->mUnk00);
                        u64 v16 = At<u64>(v3, 0x128);
                        if (v16 != 0) {
                            At<u64>(v3, 0x128) = 0;
                            ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                        }
                    }
                    AudioEngine_ReleaseSubMix(self->mUnk00, (u64)At<u32>(v3, 0x4));
                    u32 m26;
                    for (;;) {
                        u32 t9 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                        u32 t10 = t9 - 1;
                        u32 t11 = t9;
                        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t12 == 0) {
                            m26 = t10;
                            break;
                        }
                    }
                    if ((s32)m26 <= 0) {
                        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                    }
                    ADD_REF_COUNT(v2);
                    u64 r8 = Fn_TSharedArray_I5VoiceE((u8*)self + 0x10, l4);
                    u64 v23 = self->mUnk18;
                    u32 m37;
                    for (;;) {
                        u32 t17 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = t17 - 1;
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 == 0) {
                            m37 = t18;
                            break;
                        }
                    }
                    u64 m38;
                    if ((s32)m37 > 0) {
                        m38 = r8;
                    } else {
                        u64 r9 = ((u64 (*)(u64))VtableEntry(v2, 0x8))(v2);
                        m38 = r9;
                    }
                    u64 v26 = self->mUnk18;
                    u64 v27 = (u64)(s32)self->mUnk10;
                    u8* t21 = (u8*)((u64)(v26 + (v27 << 4)));
                    if ((u8*)v23 != t21) {
                        u64 nl3 = m38;
                        u64 nl4 = v23;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m40 = 1;
                        break;
                    }
                }
            }
        }
        m44 = m40;
    }
    return m44;
}
