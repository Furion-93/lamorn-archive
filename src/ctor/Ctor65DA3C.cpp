// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_71019D3D68 __asm__("g_71019D3D68");
void Fn_710065DC64(u64, u64, void*, u64) __asm__("Fn_710065DC64") NOCAPTURE;
u64 Fn_710065E240(u64, u64, u64, u64, u64) __asm__("Fn_710065E240");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn_b5_Dtor65E148(void*) __asm__("_ZN2b510Dtor65E148D1Ev") NOCAPTURE;

struct Obj65DA3C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init65DA3C(Obj65DA3C* self, u8* a1);

// 0x710065DA3C
u64 Init65DA3C(Obj65DA3C* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = G_71019D3D68;
    u64 m39;
    if (v0 == 0) {
        m39 = r0;
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)((u8*)v2) + 0x81C20ull;
        u64 v3 = At<u64>((void*)t0, 0x0);
        u64 m32;
        if (v3 == 0) {
            m32 = r0;
        } else {
            u64 v4 = self->mUnk30;
            u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x18);
            u64 m25;
            if ((u32)v5 == 0) {
                m25 = r0;
            } else {
                u64 v6 = At<u64>((void*)v4, 0x20);
                u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0xA8u);
                u64 m19;
                u64 l0 = v6;
                for (;;) {
                    u64 v7 = G_71019D3D68;
                    u64 v8 = At<u64>((void*)l0, 0x48);
                    u64 v9 = At<u64>((void*)l0, 0x50);
                    At<u64>(frame, 0x98) = 0x0;
                    At<u64>(frame, 0xA0) = 0x0;
                    u64 r1 = Fn_710065E240(v7, v8, v9, 0x0, 0x0);
                    if (!(r1 == 0)) {
                        u64 v10 = (u64)(s32)At<u32>((void*)r1, 0x0);
                        if (!((u32)v10 == 0)) {
                            u64 v11 = At<u64>((void*)r1, 0x8);
                            u64 t2 = (u64)((u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0xA8u);
                            u64 v12 = At<u64>((void*)l0, 0x58);
                            u64 l1 = (u64)((u64)v11 + 0x10);
                            u64 l2 = t2;
                            for (;;) {
                                u64 v13 = At<u64>((void*)l1, -0x10);
                                if (v13 == v12) {
                                    u64 v14 = At<u64>((void*)l1, -0x8);
                                    u64 v15 = At<u64>((void*)l0, 0x60);
                                    if (!(v14 != v15)) {
                                        u64 v16 = At<u64>((void*)l1, 0x0);
                                        u64 v17 = At<u64>((void*)l1, 0x8);
                                        At<u64>(frame, 0x98) = v16;
                                        At<u64>(frame, 0xA0) = v17;
                                    }
                                }
                                u64 t3 = (u64)(l2 - 0xA8ull);
                                if (l2 != 0xA8ull) {
                                    u64 nl1 = (u64)((u64)l1 + 0xA8);
                                    u64 nl2 = t3;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    u64 v18 = At<u64>((void*)l0, 0x18);
                    u64 v19 = At<u64>((void*)l0, 0x20);
                    f32 v20 = At<f32>((void*)l0, 0x94);
                    At<u64>(frame, 0x0) = v18;
                    At<u64>(frame, 0x8) = v19;
                    u64 v21 = At<u64>((void*)l0, 0x28);
                    f32 v22 = At<f32>((void*)l0, 0x84);
                    f32 v23 = At<f32>((void*)l0, 0x88);
                    u32 v24 = (u32)At<u8>((void*)l0, 0x98);
                    At<u64>(frame, 0x10) = v21;
                    f32 v25 = At<f32>((void*)l0, 0x8C);
                    f32 v26 = At<f32>((void*)l0, 0x90);
                    u32 v27 = (u32)At<u8>((void*)l0, 0x99);
                    u32 v28 = (u32)At<u8>((void*)l0, 0x9A);
                    u32 v29 = (u32)At<u8>((void*)l0, 0x9B);
                    u32 v30 = (u32)At<u8>((void*)l0, 0x9C);
                    u32 v31 = (u32)At<u8>((void*)l0, 0x9D);
                    u32 v32 = (u32)At<u8>((void*)l0, 0x9E);
                    u32 v33 = (u32)At<u8>((void*)l0, 0x9F);
                    u32 v34 = (u32)At<u8>((void*)l0, 0xA0);
                    u64 m8;
                    if (v19 != 0) {
                        u32 m6;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 + 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                m6 = t7;
                                break;
                            }
                        }
                        m8 = (u64)m6;
                    } else {
                        m8 = r1;
                    }
                    u64 v35 = At<u64>((void*)l0, 0x30);
                    u64 v36 = At<u64>((void*)l0, 0x38);
                    At<u64>(frame, 0x18) = v35;
                    At<u64>(frame, 0x20) = v36;
                    u64 v37 = At<u64>((void*)l0, 0x40);
                    At<u64>(frame, 0x28) = v37;
                    if (v36 != 0) {
                        u64 l3 = m8;
                        for (;;) {
                            u32 t8 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t9 = (u32)(t8 + 0x1u);
                            u32 t10 = t8;
                            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t11 != 0) {
                                l3 = (u64)t11;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v38 = At<u64>((void*)l0, 0x48);
                    u64 v39 = At<u64>((void*)l0, 0x50);
                    At<u8>(frame, 0x64) = (u8)v24;
                    At<u8>(frame, 0x65) = (u8)v27;
                    At<f32>(frame, 0x60) = v22;
                    At<u8>(frame, 0x66) = (u8)v28;
                    At<u8>(frame, 0x67) = (u8)v29;
                    At<u64>(frame, 0x30) = v38;
                    At<u64>(frame, 0x38) = v39;
                    u64 v40 = At<u64>(frame, 0x98);
                    u64 v41 = At<u64>(frame, 0xA0);
                    At<u64>(frame, 0x40) = v40;
                    At<u64>(frame, 0x48) = v41;
                    u64 v42 = At<u64>((void*)l0, 0x68);
                    u64 v43 = At<u64>((void*)l0, 0x70);
                    At<f32>(frame, 0x74) = v26;
                    At<f32>(frame, 0x78) = v25;
                    At<f32>(frame, 0x7C) = v20;
                    At<u8>(frame, 0x80) = (u8)v32;
                    At<u8>(frame, 0x68) = (u8)v30;
                    At<f32>(frame, 0x6C) = v23;
                    At<u8>(frame, 0x70) = (u8)v31;
                    At<u64>(frame, 0x50) = v42;
                    At<u64>(frame, 0x58) = v43;
                    u64 v44 = At<u64>((void*)l0, 0x78);
                    u32 v45 = At<u32>((void*)l0, 0x80);
                    At<u8>(frame, 0x90) = (u8)v33;
                    u32 v46 = (u32)At<u8>((void*)l0, 0x9A);
                    At<u32>(frame, 0x8C) = v45;
                    u32 t12 = (u32)((v46 == 0x0u) ? 1 : 0);
                    At<u64>(frame, 0x84) = v44;
                    At<u8>(frame, 0x91) = (u8)v34;
                    Fn_710065DC64(v3, l0, (frame + 0x0), (u64)t12);
                    u64 r3 = Fn_b5_Dtor65E148((frame + 0x0));
                    if ((u64)((u64)l0 + 0xA8) != t1) {
                        l0 = (u64)((u64)l0 + 0xA8);
                        continue;
                    } else {
                        m19 = r3;
                        break;
                    }
                }
                m25 = m19;
            }
            m32 = m25;
        }
        m39 = m32;
    }
    return m39;
}
