// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AudioEngine_AttachPools(void*, s32) __asm__("_ZN11AudioEngine11AttachPoolsEi");
void AudioEngine_DetachPools(void*, s32) __asm__("_ZN11AudioEngine11DetachPoolsEi");
u64 RequestUpdateAudioRenderer(u64, u64,
                               void*) __asm__("_ZN2nn5audio26RequestUpdateAudioRendererENS0_19AudioRendererHandleEPKNS0_19AudioRendererConfigE");
u64 GetMemoryPoolState(u64) __asm__("_ZN2nn5audio18GetMemoryPoolStateEPKNS0_14MemoryPoolTypeE");
u64 WaitLightEvent(u64) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDCA7E0 {
    u8 mPad00[0x100];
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
        u64 r0 = WaitLightEvent(v0);
        m8 = r0;
    }
    u32 t0 = __atomic_load_n(&At<u32>(self, 0x378), __ATOMIC_ACQUIRE);
    if (t0 != 0) {
        u64 l0 = m8;
        for (;;) {  // warm
            u32 t1 = (__atomic_store_n((u8*)((u8*)self + 0x343), 1, __ATOMIC_RELEASE), 0u);  // warm 10
            LockMutex((u8*)self + 0x298);  // warm 10
            u32 t2 = (self->mUnk342 == 0) ? 0x20u : 0 + 1;  // warm 10
            u64 r2 = AudioEngine_AttachPools(self, (u64)t2);  // warm 10
            u32 t3 = t2 - (u32)r2;  // warm 10
            if (!((s32)t2 <= (s32)(u32)r2)) {  // warm 10
                AudioEngine_DetachPools(self, (u64)t3);  // warm 10
            }
            u64 r4 = RequestUpdateAudioRenderer(self->mUnk100, self->mUnk108, (u8*)self + 0x88);  // warm 10
            u32 v4 = self->mUnk328;  // warm 10
            u64 m47;  // warm 10
            if (v4 == 0) {  // warm 10
                m47 = r4;  // warm 10
            } else {
                u64 v5 = self->mUnk330;  // warm 10
                u64 m35;  // warm 10
                u64 l1 = v5;  // warm 10
                for (;;) {  // warm 10
                    u64 r5 = GetMemoryPoolState(At<u64>(l1, 0));  // warm 10
                    u64 m33;  // warm 10
                    u64 m34;  // warm 10
                    u64 m32;  // warm 10
                    if ((u32)r5 != 1) {  // warm 10
                        u64 v7 = self->mUnk330;  // warm 10
                        u32 v8 = self->mUnk328;  // warm 10
                        m33 = v7;  // warm 10
                        m34 = (u64)v8;  // warm 10
                        m32 = (u64)((u64)l1 + 0x8);  // warm 10
                    } else {
                        u8* v9 = At<u8*>(l1, 0);  // warm 10
                        u32 t4 = (__atomic_store_n((u8*)(v9 + 0x8), 3, __ATOMIC_RELEASE), 0u);  // warm 10
                        u64 v10 = self->mUnk330;  // warm 10
                        u64 v11 = (u64)(s32)self->mUnk328;  // warm 10
                        u64 t5 = (u64)&((u64*)(v10))[v11];  // warm 10
                        u64 t7 = (s64)(l1 - v10) >> 3;  // warm 10
                        u64 m28;  // warm 10
                        u64 m27;  // warm 10
                        if (t5 == (u64)((u64)l1 + 0x8)) {  // warm 10
                            m28 = t7;  // warm 10
                            m27 = v10;  // warm 10
                        } else {
                            u64 m22;  // warm 10
                            u64 l2 = (u64)l1 + 0x8;  // warm 10
                            u64 l3 = t7;  // warm 10
                            for (;;) {  // warm 10
                                u64 v12 = At<u64>(l2, 0);  // warm 10
                                u8* t8 = (u8*)((u64)&((u64*)(v10))[l3]);  // warm 10
                                At<u64>(t8, 0) = v12;  // warm 10
                                u64 v13 = self->mUnk330;  // warm 10
                                u64 v14 = (u64)(s32)self->mUnk328;  // warm 10
                                u64 t9 = (u64)&((u64*)(v13))[v14];  // warm 10
                                if ((u64)l2 + 0x8 != t9) {  // warm 10
                                    l2 = (u64)l2 + 0x8;  // warm 10
                                    l3 = (u64)l3 + 0x1;  // warm 10
                                    continue;  // warm 10
                                }
                                m22 = v13;  // warm 10
                                break;  // warm 10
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
                    if (m32 == t10) {  // warm 10
                        m35 = r5;  // warm 10
                        break;  // warm 10
                    }
                    l1 = m32;  // warm 10
                }
                m47 = m35;  // warm 10
            }
            if (self->mUnk2E8 != 0) {  // warm 10
                u64 l4 = m47;  // warm 10
                u64 l5 = self->mUnk2F0;  // warm 10
                for (;;) {  // warm 10
                    u64 r6 = GetMemoryPoolState(At<u64>(l5, 0));  // warm 10
                    u64 m66;  // warm 10
                    u64 m67;  // warm 10
                    u64 m65;  // warm 10
                    if ((u32)r6 != 3) {  // warm 10
                        u64 v18 = self->mUnk2F0;  // warm 10
                        u32 v19 = self->mUnk2E8;  // warm 10
                        m66 = v18;  // warm 10
                        m67 = (u64)v19;  // warm 10
                        m65 = (u64)((u64)l5 + 0x8);  // warm 10
                    } else {
                        u8* v20 = At<u8*>(l5, 0);  // warm 10
                        u32 t11 = (__atomic_store_n((u8*)(v20 + 0x8), 1, __ATOMIC_RELEASE), 0u);  // warm 10
                        u64 v21 = self->mUnk2F0;  // warm 10
                        u64 v22 = (u64)(s32)self->mUnk2E8;  // warm 10
                        u64 t12 = (u64)&((u64*)(v21))[v22];  // warm 10
                        u64 t14 = (s64)(l5 - v21) >> 3;  // warm 10
                        u64 m61;  // warm 10
                        u64 m60;  // warm 10
                        if (t12 == (u64)((u64)l5 + 0x8)) {  // warm 10
                            m61 = t14;  // warm 10
                            m60 = v21;  // warm 10
                        } else {
                            u64 m55;  // warm 10
                            u64 l6 = (u64)l5 + 0x8;  // warm 10
                            u64 l7 = t14;  // warm 10
                            for (;;) {  // warm 10
                                u64 v23 = At<u64>(l6, 0);  // warm 10
                                u8* t15 = (u8*)((u64)&((u64*)(v21))[l7]);  // warm 10
                                At<u64>(t15, 0) = v23;  // warm 10
                                u64 v24 = self->mUnk2F0;  // warm 10
                                u64 v25 = (u64)(s32)self->mUnk2E8;  // warm 10
                                u64 t16 = (u64)&((u64*)(v24))[v25];  // warm 10
                                if ((u64)l6 + 0x8 != t16) {  // warm 10
                                    l6 = (u64)l6 + 0x8;  // warm 10
                                    l7 = (u64)l7 + 0x1;  // warm 10
                                    continue;  // warm 10
                                }
                                m55 = v24;  // warm 10
                                break;  // warm 10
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
                    if (m65 == t17) {  // warm 10
                        break;  // warm 10
                    }
                    l4 = r6;  // warm 10
                    l5 = m65;  // warm 10
                }
            }
            UnlockMutex((u8*)self + 0x298);  // warm 10
            u32 t18 = (__atomic_store_n((u8*)((u8*)self + 0x343), 0, __ATOMIC_RELEASE), 0u);  // warm 10
            u64 v26 = self->mUnk388;  // warm 10
            u64 m96;  // warm 10
            if (v26 == 0) {  // warm 10
                m96 = v26;  // warm 10
            } else {
                u64 r8 = WaitLightEvent(v26);  // warm 10
                m96 = r8;  // warm 10
            }
            u32 t19 = __atomic_load_n(&At<u32>(self, 0x378), __ATOMIC_ACQUIRE);  // warm 10
            if (t19 == 0) {  // warm 10
                break;  // warm 10
            }
            l0 = m96;  // warm 10
        }
    }
    return 0;
}
