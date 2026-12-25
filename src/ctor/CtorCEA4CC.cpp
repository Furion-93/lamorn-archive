// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A473BC[] __asm__("g_7101A473BC");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_IsAnyGlobalFlagSet(u64) __asm__("_Z18IsAnyGlobalFlagSetP11ObjectTable");

struct ObjCEA4CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void InitCEA4CC(ObjCEA4CC* self, u64 a1, u8* a2);

// 0x7100CEA4CC
void InitCEA4CC(ObjCEA4CC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 r0 = Fn_IsAnyGlobalFlagSet(a1);
        u64 v1 = self->mUnk10;
        u32 v2 = At<u32>(G_7101A473BC, 0);
        u64 t1 = (u64)((u64)v2 | 0xEFAF437800000000ull);
        At<void*>(frame, 0x20) = (u8*)v1 + 0x20;
        At<u64>(frame, 0x28) = t1;
        Pair2 p1 = Fn_FindEntry50B01C((frame + 0x20));
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 v3 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x10) = r1;
        At<u64>(frame, 0x18) = y1;
        u64 v4 = At<u64>((void*)v3, 0x18);
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x10);
        u64 t2 = (u64)(v4 + (v5 << 6));
        if (!((u8*)t2 == (u8*)y1)) {
            u64 v6 = (u64)Got_7101822E08;
            u64 l0 = y1;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x20);
                u32 v8 = At<u32>((void*)v7, 0x8);
                if ((((u32)r0 >> 0) & 1) != 0) {
                    u32 t3 = (u32)(v8 - 0x1u);
                    if (t3 <= 0x1u) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v6;
                        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_FireConnection(self, a1, l0, (frame + 0x0), (u8*)a2 + 0x8);
                        u64 v9 = At<u64>(frame, 0x8);
                        u32 m3;
                        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m3 = t9;
                        if ((s32)m3 <= (s32)0x0u) {
                            u64 v10 = At<u64>(frame, 0x8);  // cold
                            u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                            u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                            ((void (*)(u64))v12)(v10);  // cold
                        }
                    }
                } else {
                    if (!(v8 != 0)) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v6;
                        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_FireConnection(self, a1, l0, (frame + 0x0), (u8*)a2 + 0x8);
                        u64 v13 = At<u64>(frame, 0x8);
                        u32 m13;
                        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m13 = t17;
                        if ((s32)m13 <= (s32)0x0u) {
                            u64 v14 = At<u64>(frame, 0x8);  // cold
                            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                            ((void (*)(u64))v16)(v14);  // cold
                        }
                    }
                }
                Fn_FilteredIterator_Next((frame + 0x10));
                u64 v17 = At<u64>(frame, 0x18);
                if ((u8*)v17 != (u8*)t2) {
                    l0 = v17;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
