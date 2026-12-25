// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA59900 {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
};

void Fn_7100A59900(ObjA59900* self, u8* a1, u8* a2, u32 a3, u64 a4) __asm__("Fn_7100A59900");

// 0x7100A59900
void Fn_7100A59900(ObjA59900* self, u8* a1, u8* a2, u32 a3, u64 a4) {
    alignas(16) u8 frame[0x1E0];
    u64 v0 = At<u64>(a2, 0x10);
    At<u32>(frame, 0x128) = 0x69500207;
    At<void*>(frame, 0x170) = (frame + 0x110);
    At<void*>(frame, 0x118) = a2;
    At<void*>(frame, 0x120) = (u8*)a1 + 0x38;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(frame, 0x130) = 0x0;
    At<u8>(frame, 0x190) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x1A0) = 0x0;
    At<u64>(frame, 0x1A8) = 0x0;
    At<void*>(frame, 0x110) = (u8*)v0 + 0x40;
    At<u32>(frame, 0x198) = 0xFFFFFFFF;
    At<u32>(frame, 0x1C0) = 0xFFFFFFFF;
    At<u64>(frame, 0x1B0) = 0x0;
    At<u64>(frame, 0x1B8) = 0x0;
    At<u64>(frame, 0x160) = v1;
    At<u64>(frame, 0x168) = t0;
    u64 m6;
    u64 m8;
    u32 m7;
    if ((u32)v2 == 0) {
        m6 = 0x0;
        m8 = v1;
        m7 = 0x0;
    } else {
        Fn_7100065950((frame + 0x110), (frame + 0x160), t0, (frame + 0x178));
        u64 v3 = At<u64>(frame, 0x110);
        u64 v4 = At<u64>((void*)v3, 0x18);
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x10);
        u32 v6 = (u32)At<u8>(frame, 0x190);
        m6 = v5;
        m8 = v4;
        m7 = v6;
    }
    u64 v7 = At<u64>(frame, 0x160);
    u64 v8 = At<u64>(frame, 0x168);
    u64 t1 = (u64)(m8 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u);
    u64 v9 = At<u64>(frame, 0x170);
    At<u64>(frame, 0x158) = 0x0;
    At<u64>(frame, 0x150) = 0x0;
    At<u64>(frame, 0x148) = 0x0;
    At<u64>(frame, 0x140) = 0x0;
    At<u8>(frame, 0x30) = (u8)m7;
    At<u64>(frame, 0x10) = v9;
    At<u64>(frame, 0x0) = v7;
    At<u64>(frame, 0x8) = v8;
    if (m7 != 0) {
        u64 v10 = At<u64>(frame, 0x178);
        u64 v11 = At<u64>(frame, 0x180);
        At<u64>(frame, 0x18) = v10;
        At<u64>(frame, 0x20) = v11;
        u64 v12 = At<u64>(frame, 0x188);
        At<u64>(frame, 0x28) = v12;
    }
    Fn_memcpy((frame + 0x38), (u64)(u64)(frame + 0x198), 0x2C);
    At<u8>(frame, 0x98) = 0x0;
    At<void*>(frame, 0x78) = (frame + 0x110);
    At<u64>(frame, 0x68) = t1;
    At<u64>(frame, 0x70) = t1;
    At<u32>(frame, 0xA0) = 0xFFFFFFFF;
    Fn_memcpy((frame + 0xA4), (u64)(u64)(frame + 0x13C), 0x24);
    u64 v13 = At<u64>(frame, 0x0);
    u64 v14 = At<u64>(frame, 0x8);
    At<u32>(frame, 0xC8) = 0xFFFFFFFF;
    At<u64>(frame, 0xD0) = 0x0;
    At<u64>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    At<u64>(frame, 0xE8) = 0x0;
    At<u64>(frame, 0xF0) = 0x0;
    At<u64>(frame, 0xF8) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u64>(frame, 0x108) = 0x0;
    u32 m66;
    void* m65;
    if (v13 != v14) {
        u64 v15 = At<u64>((void*)v13, 0x0);
        u64 v16 = At<u64>((void*)v13, 0x8);
        u64 v17 = At<u64>((void*)v13, 0x20);
        At<u64>(frame, 0x1C8) = v15;
        At<u64>(frame, 0x1D0) = v16;
        u64 v18 = At<u64>((void*)v13, 0x10);
        u64 v19 = At<u64>((void*)v13, 0x18);
        At<u64>(frame, 0x1D8) = v18;
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v20 = (u32)At<u8>((void*)v13, 0x28);
        u64 v21 = At<u64>(frame, 0x1C8);
        u64 v22 = At<u64>(frame, 0x1D0);
        At<u64>(frame, 0xD0) = v21;
        At<u64>(frame, 0xD8) = v22;
        u64 v23 = At<u64>(frame, 0x1D8);
        u32 v24 = At<u32>(frame, 0x60);
        At<u64>(frame, 0xE0) = v23;
        u32 v25 = (u32)At<u8>(frame, 0x100);
        u64 m41;
        if (v25 != 0) {
            u64 v26 = At<u64>(frame, 0xE8);  // warm 10
            u64 m28;  // warm 10
            if (v26 == v19) {  // warm 10
                m28 = v17;
            } else {  // warm 10
                ReleaseRefAtWarm1((u8*)frame + 0xF0);
                At<u64>(frame, 0xE8) = v19;
                At<u64>(frame, 0xF0) = v17;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m28 = (u64)(u64)G_7101825338;
            }
            At<u8>(frame, 0xF8) = (u8)v20;  // warm 10
            m41 = m28;  // warm 10
        } else {
            At<u64>(frame, 0xE8) = v19;
            At<u64>(frame, 0xF0) = v17;
            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            At<u8>(frame, 0xF8) = (u8)v20;
            At<u8>(frame, 0x100) = 0x1;
            u64 v31 = (u64)Got_7101822E08;
            m41 = v31;
        }
        u32 v32 = (u32)At<u8>(frame, 0x10C);
        if (!(v32 != 0)) {
            At<u8>(frame, 0x10C) = 0x1;
        }
        At<u32>(frame, 0x108) = v24;
        ReleaseRefWarm1((void*)m41);
        u64 v35 = At<u64>(frame, 0x0);
        u64 v36 = At<u64>(frame, 0x8);
        u32 m62;
        void* m61;
        if (v35 == v36) {
            m62 = 0x1;
            m61 = self;
        } else {
            u32 t22 = (u32)((u32)a4 & 0x1u);
            u32 m59;
            void* m58;
            for (;;) {
                u64 v37 = At<u64>(frame, 0xE8);
                u32 v38 = At<u32>((void*)v37, 0x8);
                if (v38 != (u32)a3) {
                    Fn_7100230F70((frame + 0x0));
                    u64 v39 = At<u64>(frame, 0x0);
                    u64 v40 = At<u64>(frame, 0x8);
                    if ((u8*)v40 != (u8*)v39) {
                        continue;
                    } else {
                        m59 = 0x1;
                        m58 = self;
                        break;
                    }
                } else {
                    u32 v41 = (u32)At<u8>((void*)v37, 0xC);
                    if (v41 == t22) {
                        u32 v42 = At<u32>(frame, 0x108);
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v42);
                        if (!ent0) {
                            self->mUnk30 = 0x0;
                            m59 = 0x0;
                            m58 = self;
                            break;
                        } else {
                            u64 v43 = (u64)ent0;
                            u64 v46 = At<u64>((void*)v43, 0x20);
                            if (v46 == 0) {
                                self->mUnk30 = 0x0;
                                m59 = 0x0;
                                m58 = self;
                                break;
                            } else {
                                u64 v47 = At<u64>((void*)v46, 0x38);
                                self->mUnk30 = 0x1;
                                Fn_memcpy(self, v47, 0x30);
                                m59 = 0x0;
                                m58 = self;
                                break;
                            }
                        }
                    } else {
                        Fn_7100230F70((frame + 0x0));
                        u64 v48 = At<u64>(frame, 0x0);
                        u64 v49 = At<u64>(frame, 0x8);
                        if (v48 != v49) {
                            continue;
                        } else {
                            m59 = 0x1;
                            m58 = self;
                            break;
                        }
                    }
                }
            }
            m62 = m59;
            m61 = m58;
        }
        m66 = m62;
        m65 = m61;
    } else {
        m66 = 0x1;
        m65 = self;
    }
    u32 v50 = (u32)At<u8>(frame, 0x100);
    if (v50 == 0) {
        if (!(m66 == 0)) {
            At<u8>((void*)m65, 0x30) = 0x0;
        }
    } else {
        u64 v51 = At<u64>(frame, 0xF0);
        u32 m73;
        u32 t28 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m73 = t28;
        if ((s32)m73 <= (s32)0x0u) {
            u64 v52 = At<u64>(frame, 0xF0);
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x8);
            ((void (*)(u64))v54)(v52);
            if (m66 != 0) {
                At<u8>((void*)m65, 0x30) = 0x0;
            }
        } else {
            if (!(m66 == 0)) {
                At<u8>((void*)m65, 0x30) = 0x0;
            }
        }
    }
}
