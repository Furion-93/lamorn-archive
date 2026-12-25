// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710013FA18(u64, u64) __asm__("Fn_710013FA18");
Pair2 Fn_7100140190(void*, u64) __asm__("Fn_7100140190");

struct Obj13F7E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x158];
    u64 mUnk180;  // 0x180
};

u64 Init13F7E8(Obj13F7E8* self, u64 a1);

// 0x710013F7E8
u64 Init13F7E8(Obj13F7E8* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x647EFCCAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;  // warm 1
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;  // warm 1
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;  // warm 1
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;  // warm 1
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0x647EFCCAu) {
                        return r0;  // warm 1
                    } else {
                        Pair2 p1 = Fn_7100140190(self, a1);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        if (r1 != 0) {
                            u64 v12 = self->mUnk180;  // warm 1
                            u64 t12 = (u64)(y1 << 32);  // warm 1
                            u64 t13 = (u64)(v12 + (u64)((s64)t12 >> 28));  // warm 1
                            u64 v13 = At<u64>((void*)v7, 0x58);  // warm 1
                            u64 v14 = At<u64>((void*)t13, 0x0);  // warm 1
                            if (!(v13 == v14)) {  // warm 1
                                u64 v15 = At<u64>((void*)v7, 0x60);
                                u32 m16;
                                u32 t15 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m16 = t15;
                                if ((s32)m16 <= (s32)0x0u) {
                                    u64 v16 = At<u64>((void*)v7, 0x60);  // warm 1
                                    u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                                    u64 v18 = At<u64>((void*)v17, 0x8);  // warm 1
                                    ((void (*)(u64))v18)(v16);  // warm 1
                                }
                                u64 v19 = At<u64>((void*)t13, 0x0);
                                At<u64>((void*)v7, 0x58) = v19;
                                u64 v20 = At<u64>((void*)t13, 0x8);
                                At<u64>((void*)v7, 0x60) = v20;
                                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                        } else {
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v21 = At<u64>((void*)v7, 0x58);
                            if (v21 != 0) {
                                u64 v22 = At<u64>((void*)v7, 0x60);  // warm 1
                                u32 m28;  // warm 1
                                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                m28 = t27;  // warm 1
                                if ((s32)m28 <= (s32)0x0u) {  // warm 1
                                    u64 v23 = At<u64>((void*)v7, 0x60);  // warm 1
                                    u64 v24 = At<u64>((void*)v23, 0x0);  // warm 1
                                    u64 v25 = At<u64>((void*)v24, 0x8);  // warm 1
                                    ((void (*)(u64))v25)(v23);  // warm 1
                                }
                                At<u64>((void*)v7, 0x58) = 0x0;  // warm 1
                                At<void*>((void*)v7, 0x60) = G_7101825338;  // warm 1
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            }
                            ReleaseRefWarm1(G_7101825338);
                        }
                        return Fn_710013FA18(v7, a1);
                    }
                }
            }
        }
    }
}
