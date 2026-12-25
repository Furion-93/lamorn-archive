// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710072BA88(u64, void*, f32) __asm__("Fn_710072BA88");
u64 Fn_ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct Obj72B900 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init72B900(Obj72B900* self, u64 a1, u64 a2, u64 a3);

// 0x710072B900
u64 Init72B900(Obj72B900* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0xC);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m30;
    if (r0 == 0) {
        m30 = r0;
    } else {
        u64 v2 = self->mUnk08;
        u32 v3 = At<u32>((void*)v2, 0x8);
        u64 r1 = Fn_ResolveTarget(a1, a2, a3, (u64)v3);
        u64 m26;
        if (r1 == 0) {
            m26 = r1;
        } else {
            u64 v4 = At<u64>((void*)r1, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)r1, 0xE8);
            u64 m9;
            if ((u32)v5 == 0) {
                u64 t0 = (u64)(v4 + (v5 << 2));  // cold
                u64 m0;  // cold
                if (v4 == t0) {  // cold
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {  // cold
                    u64 v6 = At<u64>((void*)r1, 0xB0);
                    u64 t1 = (u64)(v4 - v4);
                    u64 t2 = (u64)(v6 + t1);
                    m0 = t2;
                }
                m9 = m0;  // cold
            } else {
                u64 t3 = (u64)(v5 << 2);
                u64 m3;
                u64 l0 = v4;
                u64 l1 = t3;
                for (;;) {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xD0368513u) {
                        u64 t4 = (u64)&((f32*)(v4))[v5];
                        if (l0 == t4) {
                            m3 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v8 = At<u64>((void*)r1, 0xB0);
                            u64 t5 = (u64)(l0 - v4);
                            u64 t6 = (u64)(v8 + t5);
                            m3 = t6;
                            break;
                        }
                    } else {
                        if (l1 != 0x4ull) {
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v9 = At<u32>((void*)m9, 0x0);
            u32 m23;
            if ((u32)(v9 + 0x1u) == 0) {
                m23 = 0x0;  // cold
            } else {
                u64 t8 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v10 = At<u64>((void*)t10, 0x0);
                u32 m21;
                if (v10 == 0) {
                    m21 = 0x0;  // cold
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    u32 m19;
                    if (v11 != v9) {
                        m19 = 0x0;  // cold
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t11 = (u32)(v12 & 0x6u);
                        u32 m17;
                        if (t11 != 0x2u) {
                            m17 = 0x0;  // cold
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r2 = ((u32 (*)(u64))v14)(v10);
                            u32 m15;
                            if ((u32)r2 != 0xD0368513u) {
                                m15 = 0x0;  // cold
                            } else {
                                u64 v15 = At<u64>((void*)v10, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x10);
                                u64 r3 = ((u64 (*)(u64))v16)(v10);
                                u32 m13;
                                if ((u32)r3 != 0xD0368513u) {
                                    m13 = 0x0;  // cold
                                } else {
                                    u64 v17 = At<u64>((void*)r0, 0x38);
                                    u64 v18 = At<u64>((void*)v10, 0xA8);
                                    u64 v19 = At<u64>((void*)v17, 0x3C);
                                    u32 v20 = At<u32>((void*)v17, 0x44);
                                    At<u64>(frame, 0x0) = v19;
                                    At<u32>(frame, 0x8) = v20;
                                    u64 r4 = Fn_710072BA88(v18, (frame + 0x0), 0.0f);
                                    u32 t12 = (u32)(((u32)r4 == 0x0u) ? 1 : 0);
                                    m13 = t12;
                                }
                                m15 = m13;
                            }
                            m17 = m15;
                        }
                        m19 = m17;
                    }
                    m21 = m19;
                }
                m23 = m21;
            }
            m26 = (u64)m23;
        }
        m30 = m26;
    }
    return m30;
}
