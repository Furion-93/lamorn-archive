// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710041D920(void*) __asm__("Fn_710041D920") NOCAPTURE;
u64 Fn_71009877B0(u64, u64) __asm__("Fn_71009877B0");
u64 Fn_7100F253D0(u64) __asm__("Fn_7100F253D0");
u64 Fn_FindEntity5835A0(u64, u64) __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct ObjF6BB8C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x670];
    u32 mUnk6FC;  // 0x6FC
    u8 mUnk700;  // 0x700
};

void Fn_7100F6BB8C(ObjF6BB8C* self, u64 a1) __asm__("Fn_7100F6BB8C");

// 0x7100F6BB8C
void Fn_7100F6BB8C(ObjF6BB8C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    self->mUnk700 = 0x0;
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity5835A0(v0, a1);
    if (!(r0 == 0)) {
        u64 r1 = Fn_71009877B0(r0, a1);
        if (!(r1 == 0)) {
            u64 r2 = Fn_7100F253D0(r1);
            if (!(r2 == 0)) {
                u64 v1 = At<u64>((void*)r2, 0x158);
                if (!(v1 == 0)) {
                    u32 v2 = self->mUnk88;
                    u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
                    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                    u64 v3 = At<u64>((void*)t2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    ((void (*)(u64))v5)(v3);
                    u64 v6 = At<u64>((void*)v3, 0x2E8);
                    u64 v7 = At<u64>((void*)r2, 0x148);
                    u64 v8 = At<u64>((void*)r2, 0x150);
                    At<u64>(frame, 0x0) = v7;
                    At<u64>(frame, 0x8) = v8;
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)r2, 0x158);
                    u64 v11 = At<u64>((void*)v9, 0x8);
                    At<u64>(frame, 0x10) = v10;
                    u64 m3;
                    if (v8 == 0) {
                        m3 = v10;
                    } else {
                        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v12 = At<u64>((void*)r2, 0x158);
                        m3 = v12;
                    }
                    u32 m7;
                    if ((s32)(u32)m3 < (s32)0x1u) {
                        m7 = 0x811C9DC5;
                    } else {
                        u64 v13 = At<u64>((void*)r2, 0x148);
                        u32 m4;
                        u64 l0 = 0x811C9DC5;
                        u64 l1 = v13;
                        u64 l2 = m3;
                        for (;;) {
                            u32 v14 = (u32)At<u8>((void*)l1, 0x0);
                            u32 t7 = (u32)((u32)l2 - 0x1u);
                            u32 t8 = (u32)((u32)l0 ^ v14);
                            u32 t9 = (u32)(t8 * 0x1000193u);
                            if ((u32)l2 != 0x1u) {
                                u64 nl0 = (u64)t9;
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                u64 nl2 = (u64)t7;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m4 = t9;
                                break;
                            }
                        }
                        m7 = m4;
                    }
                    u64 v15 = At<u64>((void*)v11, 0x8);
                    At<u32>(frame, 0x18) = m7;
                    u64 r4 = Fn_FindIdInSlot(v15, (u64)m7);
                    self->mUnk6FC = (u32)r4;
                    u64 t10 = (u64)(r4 >> 32);
                    self->mUnk700 = (u8)(u32)t10;
                    Fn_710041D920((frame + 0x0));
                }
            }
        }
    }
}
