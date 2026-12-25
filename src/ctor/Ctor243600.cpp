// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: REAL-EQUAL 85/86 % from tools/synth/Ctor243600.py (--no-step-in), breaks of the key compare, the type
// hash and an argument caught.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100085A70(void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100085A70");
u64 Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_RunJobsOf22F6C0(u64) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
void Fn_fn_7100085E58(u64, u32, u64) __asm__("fn_7100085E58");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj243600 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100243600(Obj243600* self, u8* a1, u64 a2, u64 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100243600");

// 0x7100243600
void Fn_7100243600(Obj243600* self, u8* a1, u64 a2, u64 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x200];
    u64 v0 = self->mUnk10;
    At<u32>(frame, 0x138) = 0x2C283DF0;
    At<void*>(frame, 0x190) = (frame + 0x118);
    At<u64>(frame, 0x140) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(frame, 0x150) = 0x0;
    At<u8>(frame, 0x1B0) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0x148) = 0x56ADBAB3;
    At<u32>(frame, 0x1B8) = 0xFFFFFFFF;
    At<void*>(frame, 0x128) = self;
    At<void*>(frame, 0x130) = (u8*)a1 + 0x38;
    At<u32>(frame, 0x1E0) = 0xFFFFFFFF;
    At<void*>(frame, 0x118) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x120) = (u8*)v0 + 0x40;
    At<u64>(frame, 0x180) = v1;
    At<u64>(frame, 0x188) = t0;
    At<u64>(frame, 0x1C0) = 0x0;
    At<u64>(frame, 0x1C8) = 0x0;
    At<u64>(frame, 0x1D0) = 0x0;
    At<u64>(frame, 0x1D8) = 0x0;
    u64 m21;
    u32 m20;
    if ((u32)v2 == 0) {
        m21 = (u64)((u64)v0 + 0x40);
        m20 = 0x0;
    } else {
        Fn_7100085A70((frame + 0x118), (frame + 0x180), t0, (frame + 0x198), f0, f1, f2, f3, f4, f5, f6, f7);
        u64 v3 = At<u64>(frame, 0x120);
        u32 v4 = (u32)At<u8>(frame, 0x1B0);
        m21 = v3;
        m20 = v4;
    }
    u64 v5 = At<u64>((void*)m21, 0x18);
    At<u64>(frame, 0x160) = 0x0;
    u64 v6 = (u64)(s32)At<u32>((void*)m21, 0x10);
    At<u64>(frame, 0x168) = 0x0;
    At<u64>(frame, 0x170) = 0x0;
    u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x30u);
    u64 v7 = At<u64>(frame, 0x180);
    u64 v8 = At<u64>(frame, 0x188);
    At<u64>(frame, 0x178) = 0x0;
    At<u8>(frame, 0x38) = (u8)m20;
    At<u64>(frame, 0x8) = v7;
    At<u64>(frame, 0x10) = v8;
    u64 v9 = At<u64>(frame, 0x190);
    At<u64>(frame, 0x18) = v9;
    if (m20 != 0) {
        u64 v10 = At<u64>(frame, 0x198);
        u64 v11 = At<u64>(frame, 0x1A0);
        At<u64>(frame, 0x20) = v10;
        At<u64>(frame, 0x28) = v11;
        u64 v12 = At<u64>(frame, 0x1A8);
        At<u64>(frame, 0x30) = v12;
    }
    Fn_memcpy((frame + 0x40), (frame + 0x1B8), 0x2C);
    At<u8>(frame, 0xA0) = 0x0;
    At<void*>(frame, 0x80) = (frame + 0x118);
    At<u64>(frame, 0x70) = t1;
    At<u64>(frame, 0x78) = t1;
    At<u32>(frame, 0xA8) = 0xFFFFFFFF;
    Fn_memcpy((frame + 0xAC), (frame + 0x15C), 0x24);
    u64 v13 = At<u64>(frame, 0x8);
    u64 v14 = At<u64>(frame, 0x10);
    At<u32>(frame, 0xD0) = 0xFFFFFFFF;
    At<u64>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0xE0) = 0x0;
    At<u64>(frame, 0xE8) = 0x0;
    At<u64>(frame, 0xF0) = 0x0;
    At<u64>(frame, 0xF8) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u64>(frame, 0x108) = 0x0;
    At<u64>(frame, 0x110) = 0x0;
    if ((u8*)v13 != (u8*)v14) {
        u64 v15 = At<u64>((void*)v13, 0x0);
        u64 v16 = At<u64>((void*)v13, 0x8);
        u64 v17 = At<u64>((void*)v13, 0x20);
        At<u64>(frame, 0x1E8) = v15;
        At<u64>(frame, 0x1F0) = v16;
        u64 v18 = At<u64>((void*)v13, 0x10);
        u64 v19 = At<u64>((void*)v13, 0x18);
        At<u64>(frame, 0x1F8) = v18;
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v20 = (u32)At<u8>((void*)v13, 0x28);
        u64 v21 = At<u64>(frame, 0x1E8);
        u64 v22 = At<u64>(frame, 0x1F0);
        At<u64>(frame, 0xD8) = v21;
        At<u64>(frame, 0xE0) = v22;
        u64 v23 = At<u64>(frame, 0x1F8);
        u32 v24 = At<u32>(frame, 0x68);
        At<u64>(frame, 0xE8) = v23;
        u32 v25 = (u32)At<u8>(frame, 0x108);
        u64 m62;
        if (v25 != 0) {
            u64 v26 = At<u64>(frame, 0xF0);  // warm 1
            u64 m46;  // warm 1
            if (v26 == v19) {  // warm 1
                m46 = v17;
            } else {  // warm 1
                ReleaseRefAtWarm1((u8*)frame + 0xF8);
                At<u64>(frame, 0xF0) = v19;
                At<u64>(frame, 0xF8) = v17;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m46 = (u64)(u64)G_7101825338;
            }
            At<u8>(frame, 0x100) = (u8)v20;  // warm 1
            m62 = m46;  // warm 1
        } else {
            At<u64>(frame, 0xF0) = v19;
            At<u64>(frame, 0xF8) = v17;
            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            At<u8>(frame, 0x100) = (u8)v20;
            At<u8>(frame, 0x108) = 0x1;
            u64 v31 = At<u64>(G_7101822E08, 0);
            m62 = v31;
        }
        u32 v32 = (u32)At<u8>(frame, 0x114);
        if (!(v32 != 0)) {
            At<u8>(frame, 0x114) = 0x1;
        }
        At<u32>(frame, 0x110) = v24;
        ReleaseRefWarm1((void*)m62);
        u64 v35 = At<u64>(frame, 0x8);
        u64 v36 = At<u64>(frame, 0x10);
        if (!(v35 == v36)) {
            for (;;) {
                u64 v37 = At<u64>(frame, 0xF0);
                u32 v38 = At<u32>((void*)v37, 0x8);
                if (!(v38 != (u32)a4)) {
                    u32 v39 = At<u32>(frame, 0x110);
                    EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v39, 0x56ADBAB3u);
                    if (ent0) {
                        u64 v40 = (u64)ent0;
                        u64 v45 = At<u64>((void*)v40, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x98);
                        u64 r6 = ((u64 (*)(u64, void*))v46)(v40, a1);
                        if (!(r6 == 0)) {
                            u64 v47 = At<u64>((void*)r6, 0x0);
                            u8 t26 = __atomic_load_n((u8*)((u8*)v47 + 0x178), __ATOMIC_ACQUIRE);
                            if ((((u32)t26 >> 0) & 1) != 0) {
                                Fn_RunJobsOf22F6C0(v47);
                            }
                            u64 v48 = At<u64>((void*)r6, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x18);
                            u32 v50 = At<u32>((void*)v49, 0x8);
                            if (!(v50 != 0)) {
                                Fn_fn_7100085E58(v48, (u64)(u32)a2, a3);
                            }
                        }
                    }
                }
                Fn_71002439E0((frame + 0x8));
                u64 v51 = At<u64>(frame, 0x8);
                u64 v52 = At<u64>(frame, 0x10);
                if (v51 == v52) {
                    break;
                } else {
                    continue;
                }
            }
        }
    }
    u32 v53 = (u32)At<u8>(frame, 0x108);
    if (!(v53 == 0)) {
        ReleaseRefAtWarm1((u8*)frame + 0xF8);
    }
}
