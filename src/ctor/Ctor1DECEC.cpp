// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101783B50[] __asm__("g_7101783B50");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182C830 __asm__("g_710182C830");
u64 Fn_71000C1350(u64, u64, u64, u64, u64) __asm__("Fn_71000C1350");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_JobBase_C2Eiii(u64, s32, s32, s32) __asm__("_ZN7JobBaseC2Eiii");
void Fn_JobBase_D2Ev(u64) __asm__("_ZN7JobBaseD2Ev");

struct Obj1DECEC {
    u8 mPad0[0x420];
    u32 mUnk420;  // 0x420
    u8 mPad424[0x2C];
    u64 mUnk450;  // 0x450
};

void Fn_71001DECEC(Obj1DECEC* self, u64 a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_71001DECEC");

// 0x71001DECEC
void Fn_71001DECEC(Obj1DECEC* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk420;
    u64 t0 = (u64)((u64)((u64)self + 0x360) + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x60u);
    u32 v1 = At<u32>((void*)t0, 0x0);
    u32 v2 = At<u32>((void*)t0, 0x10);
    u32 v3 = At<u32>((void*)t0, 0x30);
    u32 t1 = (u32)(v2 | v1);
    u32 v4 = At<u32>((void*)t0, 0x20);
    u32 t2 = (u32)(v4 | v3);
    u32 t3 = (u32)(t1 | t2);
    u32 v5 = At<u32>((void*)t0, 0x40);
    u32 v6 = At<u32>((void*)t0, 0x50);
    u32 t4 = (u32)(v5 | v6);
    u32 t5 = (u32)(t3 | t4);
    if (t5 != 0) {
        u64 v7 = self->mUnk450;  // cold
        if (v7 == 0) {  // cold
            At<void*>(frame, 0x8) = (u8*)self + 0x360;  // warm 1
            u64 r0 = Fn_AllocTagged(0x50, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);  // warm 1
            Fn_JobBase_C2Eiii(r0, 0x2, 0x0, 0x0);  // warm 1
            u64 v8 = At<u64>(frame, 0x8);  // warm 1
            At<void*>((void*)r0, 0x0) = G_7101783B50;  // warm 1
            At<u64>((void*)r0, 0x40) = 0x0;  // warm 1
            At<u64>((void*)r0, 0x48) = 0x0;  // warm 1
            u64 v9 = self->mUnk450;  // warm 1
            u64 m22;  // warm 1
            if (v9 == r0) {  // warm 1
                m22 = v8;  // warm 1
            } else {  // warm 1
                self->mUnk450 = r0;  // warm 1
                u64 m14;  // warm 1
                if (v9 == 0) {  // warm 1
                    m14 = v8;  // warm 1
                } else {  // warm 1
                    Fn_JobBase_D2Ev(v9);  // warm 1
                    u64 v10 = At<u64>(frame, 0x8);  // warm 1
                    u64 v11 = G_710182C358;  // warm 1
                    u64 v12 = G_710182C348;  // warm 1
                    u64 t6 = (u64)(v9 - v12);  // warm 1
                    u64 t7 = (u64)(t6 >> 17);  // warm 1
                    u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t9 = (u64)((u8*)v11) + t8;  // warm 1
                    u64 v13 = At<u64>((void*)t9, 0x0);  // warm 1
                    u64 v14 = G_710182C368;  // warm 1
                    u64 t10 = (u64)((v13 == 0x0ull) ? v14 : v13);  // warm 1
                    u64 m6;  // warm 1
                    if (t10 == 0) {  // warm 1
                        m6 = v10;  // warm 1
                    } else {  // warm 1
                        u64 v15 = At<u64>((void*)t10, 0x0);  // warm 1
                        u64 v16 = At<u64>((void*)v15, 0x30);  // warm 1
                        ((void (*)(u64, u64))v16)(t10, v9);  // warm 1
                        u64 v17 = At<u64>(frame, 0x8);  // warm 1
                        m6 = v17;  // warm 1
                    }
                    m14 = m6;  // warm 1
                }
                m22 = m14;  // warm 1
            }
            u64 v18 = self->mUnk450;  // warm 1
            u32 v19 = At<u32>((void*)v18, 0x18);  // warm 1
            (__atomic_store_n((u32*)((u8*)v18 + 0x10), v19, __ATOMIC_RELEASE), 0u);  // warm 1
            (__atomic_store_n((u32*)((u8*)v18 + 0x14), 0x0, __ATOMIC_RELEASE), 0u);  // warm 1
            (__atomic_store_n((u8*)((u8*)v18 + 0x38), 0x0, __ATOMIC_RELEASE), 0u);  // warm 1
            (__atomic_store_n((u8*)((u8*)v18 + 0x39), 0x0, __ATOMIC_RELEASE), 0u);  // warm 1
            u64 v20 = self->mUnk450;  // warm 1
            At<void*>((void*)v20, 0x40) = (u8*)self + 0x1E0;  // warm 1
            u32 v21 = self->mUnk420;  // warm 1
            u64 t15 = (u64)(m22 + (u64)(u64)(u32)v21 * (u64)(u64)(u32)0x60u);  // warm 1
            u64 v22 = self->mUnk450;  // warm 1
            At<u64>((void*)v22, 0x48) = t15;  // warm 1
            u64 v23 = G_710182C830;  // warm 1
            u64 v24 = self->mUnk450;  // warm 1
            u64 v25 = At<u64>((void*)v23, 0x160);  // warm 1
            Fn_71000C1350(v25, v24, JUNK_X(2), JUNK_X(3), JUNK_X(4));  // warm 1
            u32 v26 = self->mUnk420;  // warm 1
            u32 t16 = (u32)(v26 ^ 0x1u);  // warm 1
            self->mUnk420 = t16;  // warm 1
        } else {  // cold
            u8 t17 = __atomic_load_n((u8*)((u8*)v7 + 0x38), __ATOMIC_ACQUIRE);  // warm 10
            if (!((((u32)t17 >> 0) & 1) == 0)) {  // warm 10
                u64 v27 = self->mUnk450;
                u32 v28 = At<u32>((void*)v27, 0x18);
                (__atomic_store_n((u32*)((u8*)v27 + 0x10), v28, __ATOMIC_RELEASE), 0u);
                (__atomic_store_n((u32*)((u8*)v27 + 0x14), 0x0, __ATOMIC_RELEASE), 0u);
                (__atomic_store_n((u8*)((u8*)v27 + 0x38), 0x0, __ATOMIC_RELEASE), 0u);
                (__atomic_store_n((u8*)((u8*)v27 + 0x39), 0x0, __ATOMIC_RELEASE), 0u);
                u64 v29 = self->mUnk450;
                At<void*>((void*)v29, 0x40) = (u8*)self + 0x1E0;
                u32 v30 = self->mUnk420;
                u64 t22 = (u64)((u64)((u64)self + 0x360) + (u64)(u64)(u32)v30 * (u64)(u64)(u32)0x60u);
                u64 v31 = self->mUnk450;
                At<u64>((void*)v31, 0x48) = t22;
                u64 v32 = G_710182C830;
                u64 v33 = self->mUnk450;
                u64 v34 = At<u64>((void*)v32, 0x160);
                Fn_71000C1350(v34, v33, a2, a3, a4);
                u32 v35 = self->mUnk420;
                u32 t23 = (u32)(v35 ^ 0x1u);
                self->mUnk420 = t23;
            }
        }
    }
}
