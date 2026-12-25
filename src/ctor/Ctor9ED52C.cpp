// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1594[] __asm__("g_71013D1594");
u64 Fn_7100864E90(u64, void*) __asm__("Fn_7100864E90");
u64 Fn_710091B2BC(u64, u64) __asm__("Fn_710091B2BC");
u64 Fn_71009ED69C(u64, void*) __asm__("Fn_71009ED69C");
void Fn_71009ED700(void*, void*) __asm__("Fn_71009ED700");
u64 Fn_71009ED778(void*, u64) __asm__("Fn_71009ED778");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 Fn_ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
u64 Fn_SoundVoiceHeap_Reserve(u64, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct Obj9ED52C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 Init9ED52C(Obj9ED52C* self, u64 a1);

// 0x71009ED52C
u64 Init9ED52C(Obj9ED52C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 m27;
    if ((s32)v1 >= (s32)0x1u) {
        u32 v2 = self->mUnk18;
        u64 r1 = Fn_ResolveTargetDF31EC16(a1, (u64)v2);
        u64 m24;
        if (r1 == 0) {
            m24 = r1;
        } else {
            u64 v3 = self->mUnk30;
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x18);
            u64 r2 = Fn_71009ED778((u8*)self + 0x38, v4);
            u64 v5 = self->mUnk30;
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 m21;
            if ((s32)v6 < (s32)0x1u) {
                m21 = r2;
            } else {
                u64 m17;
                u64 l0 = 0x0;
                for (;;) {  // warm
                    At<u64>(frame, 0x0) = 0x0;  // warm
                    At<u64>(frame, 0x8) = 0x0;  // warm
                    Fn_71009ED700((u8*)self + 0x38, (frame + 0x0));  // warm
                    u64 v7 = At<u64>(frame, 0x8);  // warm
                    u64 r4 = Fn_Free(v7);  // warm
                    u64 v8 = self->mUnk30;  // warm
                    u64 v9 = At<u64>((void*)v8, 0x20);  // warm
                    u64 t0 = (u64)(v9 + (l0 << 5));  // warm
                    u32 v10 = At<u32>((void*)t0, 0x10);  // warm
                    u64 m15;  // warm
                    u64 m13;  // warm
                    if ((s32)v10 < (s32)0x1u) {  // warm
                        m15 = v8;  // warm
                        m13 = r4;  // warm
                    } else {
                        u64 v11 = self->mUnk40;  // warm
                        u64 t1 = (u64)&((Stride<16>*)(v11))[l0];  // warm
                        u64 r5 = Fn_SoundVoiceHeap_Reserve(t1, (u64)v10);  // warm
                        u64 v12 = self->mUnk30;  // warm
                        u64 v13 = At<u64>((void*)v12, 0x20);  // warm
                        u64 t2 = (u64)(v13 + (l0 << 5));  // warm
                        u32 v14 = At<u32>((void*)t2, 0x10);  // warm
                        u64 m11;  // warm
                        u64 m8;  // warm
                        if ((s32)v14 < (s32)0x1u) {  // warm
                            m11 = v12;  // warm
                            m8 = r5;  // warm
                        } else {
                            u64 m6;  // warm
                            u64 m2;  // warm
                            u64 l1 = 0x0;  // warm
                            u64 l2 = 0x0;  // warm
                            u64 l3 = v13;  // warm
                            for (;;) {  // warm
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x130;  // warm
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;  // warm
                                u64 t3 = (u64)(l3 + (l0 << 5));  // warm
                                u64 v15 = self->mUnk40;  // warm
                                u64 v16 = At<u64>((void*)t3, 0x18);  // warm
                                u64 t4 = (u64)&((Stride<16>*)(v15))[l0];  // warm
                                u64 t5 = (u64)(v16 + l1);  // warm
                                u64 v17 = At<u64>((void*)t5, 0x10);  // warm
                                u64 m0;  // warm
                                if (v17 == 0) {  // warm
                                    u64 r6 = Fn_7100864E90(t4, G_71013D1594);  // warm
                                    m0 = r6;  // warm
                                } else {
                                    u64 r7 = Fn_710091B2BC(r1, t5);  // warm
                                    At<u32>(frame, 0x0) = (u32)r7;  // warm
                                    u64 r8 = Fn_71009ED69C(t4, (frame + 0x0));  // warm
                                    m0 = r8;  // warm
                                }
                                u64 v18 = self->mUnk30;  // warm
                                u64 v19 = At<u64>((void*)v18, 0x20);  // warm
                                u64 t6 = (u64)(v19 + (l0 << 5));  // warm
                                u64 v20 = (u64)(s32)At<u32>((void*)t6, 0x10);  // warm
                                if ((s64)(u64)(u64)((u8*)l2 + 0x1) < (s64)v20) {  // warm
                                    u64 nl3 = v19;  // warm
                                    l1 = nl1;  // warm
                                    l2 = nl2;  // warm
                                    l3 = nl3;  // warm
                                    continue;  // warm
                                } else {
                                    m6 = v18;  // warm
                                    m2 = m0;  // warm
                                    break;  // warm
                                }
                            }
                            m11 = m6;  // warm
                            m8 = m2;  // warm
                        }
                        m15 = m11;  // warm
                        m13 = m8;  // warm
                    }
                    u64 v21 = (u64)(s32)At<u32>((void*)m15, 0x18);  // warm
                    if ((s64)(u64)(u64)((u8*)l0 + 0x1) < (s64)v21) {  // warm
                        l0 = (u64)(u64)(u8*)l0 + 0x1;  // cold
                        continue;  // cold
                    } else {
                        m17 = m13;  // warm
                        break;  // warm
                    }
                }
                m21 = m17;
            }
            m24 = m21;
        }
        m27 = m24;
    } else {
        m27 = r0;
    }
    return m27;
}
