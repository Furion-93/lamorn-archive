// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AudioEngine_AttachPools(void*, s32) __asm__("_ZN11AudioEngine11AttachPoolsEi");
void Fn_AudioEngine_DetachPools(void*, s32) __asm__("_ZN11AudioEngine11DetachPoolsEi");
u64 Fn_nn_audio(u64, u64, void*) __asm__("_ZN2nn5audio26RequestUpdateAudioRendererENS0_19AudioRendererHandleEPKNS0_19AudioRendererConfigE");
u64 Fn_nn_audio_5(u64) __asm__("_ZN2nn5audio18GetMemoryPoolStateEPKNS0_14MemoryPoolTypeE");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_6(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDCA7E0 {
    u8 mPad0[0x100];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x1D8];
    u32 mUnk2E8;  // 0x2E8
    u8 mPad2EC[0x4];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x30];
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x4];
    u64 mUnk330;  // 0x330
    u8 mPad338[0xA];
    u8 mUnk342;  // 0x342
    u8 mPad343[0x45];
    u64 mUnk388;  // 0x388
};

u32 InitDCA7E0(ObjDCA7E0* self);

// 0x7100DCA7E0
u32 InitDCA7E0(ObjDCA7E0* self) {
    u64 v0 = self->mUnk388;
    u64 m8;
    if (v0 == 0) {
        m8 = v0;
    } else {
        u64 r0 = Fn_nn_os(v0);
        m8 = r0;
    }
    u32 t0 = __atomic_load_n((u32*)((u8*)self + 0x378), __ATOMIC_ACQUIRE);
    if (!(t0 == 0)) {
        u64 l0 = m8;
        for (;;) {  // warm
            u32 t1 = (__atomic_store_n((u8*)((u8*)self + 0x343), 0x1, __ATOMIC_RELEASE), 0u);  // warm 10
            Fn_nn_os_1((u8*)self + 0x298);  // warm 10
            u32 v1 = (u32)self->mUnk342;  // warm 10
            u32 t2 = (u32)((v1 == 0x0u) ? 0x20u : 0x0u + 1);  // warm 10
            u64 r2 = Fn_AudioEngine_AttachPools(self, (u64)t2);  // warm 10
            u32 t3 = (u32)(t2 - (u32)r2);  // warm 10
            if (!((s32)t2 <= (s32)(u32)r2)) {  // warm 10
                Fn_AudioEngine_DetachPools(self, (u64)t3);  // warm 10
            }
            u64 v2 = self->mUnk100;  // warm 10
            u64 v3 = self->mUnk108;  // warm 10
            u64 r4 = Fn_nn_audio(v2, v3, (u8*)self + 0x88);  // warm 10
            u32 v4 = self->mUnk328;  // warm 10
            u64 m47;  // warm 10
            if (v4 == 0) {  // warm 10
                m47 = r4;  // warm 10
            } else {
                u64 v5 = self->mUnk330;  // warm 10
                u64 m35;  // warm 10
                u64 l1 = v5;  // warm 10
                for (;;) {  // warm 10
                    u64 v6 = At<u64>((void*)l1, 0x0);  // warm 10
                    u64 r5 = Fn_nn_audio_5(v6);  // warm 10
                    u64 m33;  // warm 10
                    u64 m34;  // warm 10
                    u64 m32;  // warm 10
                    if ((u32)r5 != 0x1u) {  // warm 10
                        u64 v7 = self->mUnk330;  // warm 10
                        u32 v8 = self->mUnk328;  // warm 10
                        m33 = v7;  // warm 10
                        m34 = (u64)v8;  // warm 10
                        m32 = (u64)((u64)l1 + 0x8);  // warm 10
                    } else {
                        u64 v9 = At<u64>((void*)l1, 0x0);  // warm 10
                        u32 t4 = (__atomic_store_n((u8*)((u8*)v9 + 0x8), 0x3, __ATOMIC_RELEASE), 0u);  // warm 10
                        u64 v10 = self->mUnk330;  // warm 10
                        u64 v11 = (u64)(s32)self->mUnk328;  // warm 10
                        u64 t5 = (u64)&((u64*)(v10))[v11];  // warm 10
                        u64 t6 = (u64)(l1 - v10);  // warm 10
                        u64 t7 = (u64)((s64)t6 >> 3);  // warm 10
                        u64 m28;  // warm 10
                        u64 m27;  // warm 10
                        if (t5 == (u64)((u64)l1 + 0x8)) {  // warm 10
                            m28 = t7;  // warm 10
                            m27 = v10;  // warm 10
                        } else {
                            u64 m22;  // warm 10
                            u64 l2 = (u64)((u64)l1 + 0x8);  // warm 10
                            u64 l3 = t7;  // warm 10
                            for (;;) {  // warm 10
                                u64 v12 = At<u64>((void*)l2, 0x0);  // warm 10
                                u64 t8 = (u64)&((u64*)(v10))[l3];  // warm 10
                                At<u64>((void*)t8, 0x0) = v12;  // warm 10
                                u64 v13 = self->mUnk330;  // warm 10
                                u64 v14 = (u64)(s32)self->mUnk328;  // warm 10
                                u64 t9 = (u64)&((u64*)(v13))[v14];  // warm 10
                                if ((u64)((u64)l2 + 0x8) != t9) {  // warm 10
                                    u64 nl2 = (u64)((u64)l2 + 0x8);  // warm 10
                                    u64 nl3 = (u64)((u64)l3 + 0x1);  // warm 10
                                    l2 = nl2;  // warm 10
                                    l3 = nl3;  // warm 10
                                    continue;  // warm 10
                                } else {
                                    m22 = v13;  // warm 10
                                    break;  // warm 10
                                }
                            }
                            m28 = (u64)((u64)l3 + 0x1);  // warm 10
                            m27 = m22;  // warm 10
                        }
                        self->mUnk328 = (u32)m28;  // warm 10
                        m33 = m27;  // warm 10
                        m34 = m28;  // warm 10
                        m32 = l1;  // warm 10
                    }
                    u64 t10 = (u64)&((u64*)(m33))[(u64)(s32)(u32)m34];  // warm 10
                    if (m32 != t10) {  // warm 10
                        l1 = m32;  // warm 10
                        continue;  // warm 10
                    } else {
                        m35 = r5;  // warm 10
                        break;  // warm 10
                    }
                }
                m47 = m35;  // warm 10
            }
            u32 v15 = self->mUnk2E8;  // warm 10
            if (!(v15 == 0)) {  // warm 10
                u64 v16 = self->mUnk2F0;  // warm 10
                u64 l4 = m47;  // warm 10
                u64 l5 = v16;  // warm 10
                for (;;) {  // warm 10
                    u64 v17 = At<u64>((void*)l5, 0x0);  // warm 10
                    u64 r6 = Fn_nn_audio_5(v17);  // warm 10
                    u64 m66;  // warm 10
                    u64 m67;  // warm 10
                    u64 m65;  // warm 10
                    if ((u32)r6 != 0x3u) {  // warm 10
                        u64 v18 = self->mUnk2F0;  // warm 10
                        u32 v19 = self->mUnk2E8;  // warm 10
                        m66 = v18;  // warm 10
                        m67 = (u64)v19;  // warm 10
                        m65 = (u64)((u64)l5 + 0x8);  // warm 10
                    } else {
                        u64 v20 = At<u64>((void*)l5, 0x0);  // warm 10
                        u32 t11 = (__atomic_store_n((u8*)((u8*)v20 + 0x8), 0x1, __ATOMIC_RELEASE), 0u);  // warm 10
                        u64 v21 = self->mUnk2F0;  // warm 10
                        u64 v22 = (u64)(s32)self->mUnk2E8;  // warm 10
                        u64 t12 = (u64)&((u64*)(v21))[v22];  // warm 10
                        u64 t13 = (u64)(l5 - v21);  // warm 10
                        u64 t14 = (u64)((s64)t13 >> 3);  // warm 10
                        u64 m61;  // warm 10
                        u64 m60;  // warm 10
                        if (t12 == (u64)((u64)l5 + 0x8)) {  // warm 10
                            m61 = t14;  // warm 10
                            m60 = v21;  // warm 10
                        } else {
                            u64 m55;  // warm 10
                            u64 l6 = (u64)((u64)l5 + 0x8);  // warm 10
                            u64 l7 = t14;  // warm 10
                            for (;;) {  // warm 10
                                u64 v23 = At<u64>((void*)l6, 0x0);  // warm 10
                                u64 t15 = (u64)&((u64*)(v21))[l7];  // warm 10
                                At<u64>((void*)t15, 0x0) = v23;  // warm 10
                                u64 v24 = self->mUnk2F0;  // warm 10
                                u64 v25 = (u64)(s32)self->mUnk2E8;  // warm 10
                                u64 t16 = (u64)&((u64*)(v24))[v25];  // warm 10
                                if ((u64)((u64)l6 + 0x8) != t16) {  // warm 10
                                    u64 nl6 = (u64)((u64)l6 + 0x8);  // warm 10
                                    u64 nl7 = (u64)((u64)l7 + 0x1);  // warm 10
                                    l6 = nl6;  // warm 10
                                    l7 = nl7;  // warm 10
                                    continue;  // warm 10
                                } else {
                                    m55 = v24;  // warm 10
                                    break;  // warm 10
                                }
                            }
                            m61 = (u64)((u64)l7 + 0x1);  // warm 10
                            m60 = m55;  // warm 10
                        }
                        self->mUnk2E8 = (u32)m61;  // warm 10
                        m66 = m60;  // warm 10
                        m67 = m61;  // warm 10
                        m65 = l5;  // warm 10
                    }
                    u64 t17 = (u64)&((u64*)(m66))[(u64)(s32)(u32)m67];  // warm 10
                    if (m65 != t17) {  // warm 10
                        u64 nl4 = r6;  // warm 10
                        u64 nl5 = m65;  // warm 10
                        l4 = nl4;  // warm 10
                        l5 = nl5;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
            }
            Fn_nn_os_6((u8*)self + 0x298);  // warm 10
            u32 t18 = (__atomic_store_n((u8*)((u8*)self + 0x343), 0x0, __ATOMIC_RELEASE), 0u);  // warm 10
            u64 v26 = self->mUnk388;  // warm 10
            u64 m96;  // warm 10
            if (v26 == 0) {  // warm 10
                m96 = v26;  // warm 10
            } else {
                u64 r8 = Fn_nn_os(v26);  // warm 10
                m96 = r8;  // warm 10
            }
            u32 t19 = __atomic_load_n((u32*)((u8*)self + 0x378), __ATOMIC_ACQUIRE);  // warm 10
            if (t19 != 0) {  // warm 10
                l0 = m96;  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
    }
    return 0x0;
}
