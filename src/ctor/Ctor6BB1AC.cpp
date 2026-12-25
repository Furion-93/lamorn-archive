// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D1738[] __asm__("g_71013D1738");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");

struct Obj6BB1AC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
};

void Fn_71006BB1AC(Obj6BB1AC* self, u8* a1) __asm__("Fn_71006BB1AC");

// 0x71006BB1AC
void Fn_71006BB1AC(Obj6BB1AC* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail1;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x91E6BDC4u) {
                    m3 = l0;
                    goto tail1;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 == t3) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m3 - v2);
                u64 t5 = (u64)(v5 + t4);
                m6 = t5;
            }
            m10 = m6;
        }
        tail2:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v7 = At<u64>((void*)t8, 0x0);
        if (v7 == 0) {
            goto tail0;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            goto tail0;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t9 = (u32)(v9 & 0x6u);
        if (t9 != 0x2u) {
            goto tail0;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u32 r0 = ((u32 (*)(u64))v11)(v7);
        if ((u32)r0 != 0x91E6BDC4u) {
            goto tail0;
        }
        u64 v12 = At<u64>((void*)v7, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u32 r1 = ((u32 (*)(u64))v13)(v7);
        if ((u32)r1 != 0x91E6BDC4u) {
            goto tail0;
        }
        u64 v14 = At<u64>((void*)v7, 0x88);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x78);
        f32 r2 = ((f32 (*)(u64, void*))v16)(v14, a1);
        JUNK_X(0);
        f32 t10 = __builtin_fabsf(r2);
        f32 v17 = At<f32>(G_71013BEEAC, 0);
        if (!(t10 < v17)) {
            goto tail0;
        }
        goto tail9;
    }
    tail0:;
    {
        u32 v18 = (u32)self->mUnk1C;
        u32 t11 = (u32)(v18 & 0xF8u);
        if (t11 != 0xD8u) {
        } else {
            u32 v19 = self->mUnk80;
            if ((u32)(v19 + 0x1u) == 0) {
            } else {
                At<u64>(frame, 0x98) = 0x0;
                At<u32>(frame, 0x90) = 0x834166A9;
                u64 v20 = self->mUnk10;
                At<u32>(frame, 0xA0) = 0x89F426F2;
                At<void*>(frame, 0xA8) = (frame + 0x0);
                At<void*>(frame, 0x18) = (frame + 0x70);
                At<void*>(frame, 0x0) = G_71017BDB50;
                u64 v21 = At<u64>((void*)v20, 0x58);
                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x50);
                At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
                At<void*>(frame, 0x78) = (u8*)v20 + 0x40;
                u64 t12 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x30u);
                At<void*>(frame, 0x80) = self;
                At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
                At<u8>(frame, 0x38) = 0x0;
                At<u32>(frame, 0x40) = 0xFFFFFFFF;
                At<u32>(frame, 0x68) = 0xFFFFFFFF;
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x8) = v21;
                At<u64>(frame, 0x10) = t12;
                if ((u32)v22 == 0) {
                } else {
                    Fn_7100085A70((frame + 0x70), (frame + 0x8), t12, (frame + 0x20));
                    u64 v23 = At<u64>(frame, 0x8);
                    u64 v24 = At<u64>(frame, 0x10);
                    if (v23 == v24) {
                    } else {
                        u32 v25 = At<u32>(frame, 0x68);
                        if ((u32)(v25 + 0x1u) == 0) {
                        } else {
                            u32 v26 = self->mUnk80;
                            u64 t13 = (u64)((v26 == v25) ? (u64)(u64)(G_71013D1738 + 0x4) : (u64)(u64)G_71013D1738);
                            u32 v27 = self->mUnk18;
                            u32 v28 = At<u32>((void*)t13, 0x0);
                            u64 v29 = (u64)Got_7101822E08;
                            __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u32>(frame, 0x8) = v27;
                            At<u32>(frame, 0xC) = v25;
                            At<u32>(frame, 0x10) = v27;
                            At<u8>(frame, 0x44) = 0x0;
                            At<u32>(frame, 0x48) = v28;
                            At<u32>(frame, 0x4C) = 0x0;
                            At<u64>(frame, 0x50) = 0x0;
                            At<u64>(frame, 0x58) = v29;
                            __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v30 = self->mUnk20;
                            u64 v31 = At<u64>((void*)v30, 0x90);
                            u64 v32 = At<u64>((void*)v31, 0x3FF0);
                            u64 v33 = At<u64>((void*)v31, 0x3FF8);
                            u64 v34 = At<u64>((void*)v31, 0x4000);
                            u64 t22 = (u64)(v32 + (u64)((s64)v34 >> 1));
                            u64 m41;
                            if ((((u32)v34 >> 0) & 1) == 0) {
                                m41 = v33;
                            } else {
                                u64 v35 = At<u64>((void*)t22, 0x0);
                                u64 t23 = (u64)((u8*)v35) + v33;
                                u64 v36 = At<u64>((void*)t23, 0x0);
                                m41 = v36;
                            }
                            ((u64 (*)(u64, void*))m41)(t22, (frame + 0x8));
                            u64 v37 = At<u64>(frame, 0x58);
                            u32 m44;
                            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m44 = t25;
                            if ((s32)m44 <= (s32)0x0u) {
                                u64 v38 = At<u64>(frame, 0x58);  // warm 1
                                u64 v39 = At<u64>((void*)v38, 0x0);  // warm 1
                                u64 v40 = At<u64>((void*)v39, 0x8);  // warm 1
                                ((u64 (*)(u64))v40)(v38);  // warm 1
                            } else {
                            }
                            u32 m55;
                            u32 t29 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m55 = t29;
                            if ((s32)m55 <= (s32)0x0u) {
                                u64 v41 = At<u64>((void*)v29, 0x0);  // warm 1
                                u64 v42 = At<u64>((void*)v41, 0x8);  // warm 1
                                ((u64 (*)(u64))v42)(v29);  // warm 1
                            } else {
                            }
                            self->mUnk80 = 0xFFFFFFFF;
                        }
                    }
                }
            }
        }
    }
    tail9:;
}
