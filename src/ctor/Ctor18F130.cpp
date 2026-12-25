// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018BC204 __asm__("g_71018BC204");
Pair2 Fn_EventPoster_Post(u64, u32, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");

struct Obj18F130 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
};

u64 Fn_710018F130(Obj18F130* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710018F130");

// 0x710018F130
u64 Fn_710018F130(Obj18F130* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)Got_7101822E08;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)(u64)self;
    u64 l9 = (u64)(u64)a1;
    u64 l10 = a2;
    u64 l11 = (u64)(u64)(u8*)self + 0x84;
    u64 l12 = a3;
    u64 l13 = a4;
    u64 l14 = a5;
    u64 l15 = a6;
    u64 l16 = a7;
    for (;;) {  // warm 2
        u32 v1 = At<u32>((void*)l11, 0x0);  // warm 1
        u64 m44;  // warm 1
        u64 m45;  // warm 1
        if ((u32)(v1 + 0x1u) != 0) {  // warm 1
            u32 v2 = At<u32>((void*)l11, 0x4);  // warm 1
            u64 m38;  // warm 1
            u64 m39;  // warm 1
            if ((u32)(v2 + 0x1u) == 0) {  // warm 1
                m38 = l8;  // warm 1
                m39 = l9;  // warm 1
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);  // warm 1
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];  // warm 1
                u64 v3 = At<u64>((void*)t2, 0x0);  // warm 1
                u64 m32;  // warm 1
                u64 m33;  // warm 1
                if (v3 == 0) {  // warm 1
                    m32 = l8;  // warm 1
                    m33 = l9;  // warm 1
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);  // warm 1
                    u64 m26;  // warm 1
                    u64 m27;  // warm 1
                    if (v4 != v2) {  // warm 1
                        m26 = l8;  // warm 1
                        m27 = l9;  // warm 1
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);  // warm 1
                        u32 t3 = (u32)(v5 & 0x6u);  // warm 1
                        u64 m20;  // warm 1
                        u64 m21;  // warm 1
                        if (t3 != 0x2u) {  // warm 1
                            m20 = l8;  // warm 1
                            m21 = l9;  // warm 1
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);  // warm 1
                            u64 v7 = At<u64>((void*)v6, 0x10);  // warm 1
                            Pair2 p0 = ((Pair2 (*)(u64))v7)(v3);  // warm 1
                            u64 r0 = p0.x;  // warm 1
                            u64 y0 = p0.y;  // warm 1
                            u64 m14;  // warm 1
                            u64 m15;  // warm 1
                            if ((u32)r0 != 0x38ACAAF1u) {  // warm 1
                                m14 = r0;  // warm 1
                                m15 = y0;  // warm 1
                            } else {
                                u32 v8 = G_71018BC204;  // warm 1
                                At<u64>(frame, 0x0) = 0x0;  // warm 1
                                At<u64>(frame, 0x8) = v0;  // warm 1
                                for (;;) {  // warm 1
                                    u32 t4 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);  // warm 1
                                    u32 t5 = (u32)(t4 + 0x1u);  // warm 1
                                    u32 t6 = t4;  // warm 1
                                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                                    if (t7 != 0) {  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        break;  // warm 1
                                    }
                                }
                                Pair2 p1 = Fn_EventPoster_Post(v3, (u64)v8, (frame + 0x0));  // warm 1
                                u64 r1 = p1.x;  // warm 1
                                u64 y1 = p1.y;  // warm 1
                                u64 v9 = At<u64>(frame, 0x8);  // warm 1
                                u32 m3;  // warm 1
                                for (;;) {  // warm 1
                                    u32 t8 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);  // warm 1
                                    u32 t9 = (u32)(t8 - 0x1u);  // warm 1
                                    u32 t10 = t8;  // warm 1
                                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                                    if (t11 != 0) {  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        m3 = t9;  // warm 1
                                        break;  // warm 1
                                    }
                                }
                                u64 m8;  // warm 1
                                u64 m9;  // warm 1
                                if ((s32)m3 > (s32)0x0u) {  // warm 1
                                    m8 = r1;  // warm 1
                                    m9 = y1;  // warm 1
                                } else {
                                    u64 v10 = At<u64>(frame, 0x8);  // warm 1
                                    u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                                    u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                                    Pair2 p2 = ((Pair2 (*)(u64))v12)(v10);  // warm 1
                                    u64 r2 = p2.x;  // warm 1
                                    u64 y2 = p2.y;  // warm 1
                                    m8 = r2;  // warm 1
                                    m9 = y2;  // warm 1
                                }
                                m14 = m8;  // warm 1
                                m15 = m9;  // warm 1
                            }
                            m20 = m14;  // warm 1
                            m21 = m15;  // warm 1
                        }
                        m26 = m20;  // warm 1
                        m27 = m21;  // warm 1
                    }
                    m32 = m26;  // warm 1
                    m33 = m27;  // warm 1
                }
                m38 = m32;  // warm 1
                m39 = m33;  // warm 1
            }
            m44 = m38;  // warm 1
            m45 = m39;  // warm 1
        } else {
            m44 = l8;  // warm 1
            m45 = l9;  // warm 1
        }
        if ((u64)(u64)((u8*)l11 + 0x14) != (u64)(u64)((u8*)self + 0x444)) {  // warm 1
            u64 nl8 = m44;  // warm 1
            u64 nl9 = m45;  // warm 1
            u64 nl11 = (u64)(u64)(u8*)l11 + 0x14;  // warm 1
            l8 = nl8;  // warm 1
            l9 = nl9;  // warm 1
            l11 = nl11;  // warm 1
            continue;  // warm 1
        } else {
            break;  // warm 1
        }
    }
    u64 v13 = self->mUnk48;
    u64 m56;
    if (v13 == 0) {
        m56 = v13;
    } else {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x10);
        u64 r3 = ((u64 (*)(u64, void*, u32))v15)(v13, (u8*)self + 0x40, 0x0);
        m56 = r3;
    }
    return m56;
}
