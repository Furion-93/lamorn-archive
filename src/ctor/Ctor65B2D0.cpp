// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 _ZN16CDamageComponent15InstantKillSelfEP12StateContext(u64, void*) __asm__("_ZN16CDamageComponent15InstantKillSelfEP12StateContext");
u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(u64, u64) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct Obj65B2D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_710065B2D0(Obj65B2D0* self, u8* a1, u8* a2) __asm__("Fn_710065B2D0");

// 0x710065B2D0
u64 Fn_710065B2D0(Obj65B2D0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1D);
    u64 m52;
    if (v1 != 0) {
        u64 v2 = At<u64>(a2, 0x20);
        At<void*>(frame, 0x0) = (u8*)a1 + 0x38;
        u64 v3 = At<u64>((void*)v2, 0x38);
        u64 r0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x6);
        u64 v4 = (u64)(s32)At<u32>((void*)r0, 0x0);
        u64 m46;
        if ((u32)v4 == 0) {
            m46 = r0;
        } else {
            u64 v5 = At<u64>((void*)r0, 0x8);
            u64 t0 = (u64)(v5 + (v4 << 4));
            u64 t1 = (u64)(v4 << 4);
            u64 m39;
            u64 l0 = v5;
            u64 l1 = t1;
            for (;;) {
                u64 v6 = At<u64>((void*)l0, 0x0);
                if (v6 == 0) {
                    u64 t2 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m39 = r0;
                        break;
                    }
                } else {
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    if (v7 != 0) {
                        At<void*>(frame, 0x8) = (u8*)v6 + 0x10;
                        u64 m28;
                        u64 l2 = l0;
                        u64 l3 = v7;
                        for (;;) {
                            u64 t3 = (u64)((u64)(u64)((u8*)l3 + 0x40));
                            if (!((l3 != 0x0ull)))  // cold
                                t3 = (u64)((u64)(At<u64>(frame, 0x8)));  // cold
                            u64 v9 = At<u64>((void*)t3, 0x0);
                            u32 m4;
                            u64 m3;
                            u64 m5;
                            if (v9 == 0) {
                                u32 m1;
                                u64 m0;
                                u64 m2;
                                u64 l4 = l2;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l4 + 0x10) == t0) {
                                        m1 = 0x1;
                                        m0 = t0;
                                        m2 = 0x0;
                                        break;
                                    } else {
                                        u64 v10 = At<u64>((void*)l4, 0x10);
                                        if (v10 == 0) {
                                            l4 = (u64)(u64)(u8*)l4 + 0x10;
                                            continue;
                                        } else {
                                            u64 v11 = At<u64>((void*)v10, 0x10);
                                            if (v11 == 0) {
                                                l4 = (u64)(u64)(u8*)l4 + 0x10;
                                                continue;
                                            } else {
                                                At<void*>(frame, 0x8) = (u8*)v10 + 0x10;
                                                m1 = 0x0;
                                                m0 = (u64)(u64)(u8*)l4 + 0x10;
                                                m2 = v11;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m4 = m1;
                                m3 = m0;
                                m5 = m2;
                            } else {
                                m4 = 0x0;
                                m3 = l2;
                                m5 = v9;
                            }
                            u64 v12 = At<u64>((void*)l3, 0x20);
                            u64 v13 = self->mUnk08;
                            u64 v14 = At<u64>(frame, 0x0);
                            u64 r1 = _Z8GetMarksPK11EntityTablePK10EntityInfo(v14, v12);
                            u64 r2 = Fn_710068F7F4((u8*)v13 + 0x8, r1);
                            u64 m22;
                            if ((((u32)r2 >> 0) & 1) == 0) {
                                m22 = r2;
                            } else {
                                u64 v15 = At<u64>((void*)v12, 0x38);
                                f32 v16 = At<f32>((void*)v3, 0x3C);
                                f32 v17 = At<f32>((void*)v3, 0x40);
                                f32 v18 = At<f32>((void*)v15, 0x3C);
                                f32 v19 = At<f32>((void*)v15, 0x40);
                                f32 t4 = v19 - v17;
                                f32 v20 = At<f32>((void*)v3, 0x44);
                                f32 t5 = v18 - v16;
                                f32 v21 = At<f32>((void*)v15, 0x44);
                                u64 v22 = self->mUnk08;
                                f32 t6 = t4 * t4;
                                f32 v23 = At<f32>((void*)v22, 0x14);
                                f32 t7 = v21 - v20;
                                f32 t8 = __builtin_elementwise_fma(t5, t5, t6);
                                f32 t9 = __builtin_elementwise_fma(t7, t7, t8);
                                f32 v24 = At<f32>((void*)l3, 0x328);
                                f32 t10 = v23 + v24;
                                f32 t11 = t10 * t10;
                                u64 m16;
                                if (!(t9 <= t11)) {
                                    m16 = r2;
                                } else {
                                    u64 r3 = Fn_FindEntity67D918(v12, a1);
                                    u64 m10;
                                    if (r3 == 0) {
                                        m10 = r3;
                                    } else {
                                        u64 r4 = _ZN16CDamageComponent15InstantKillSelfEP12StateContext(r3, a1);
                                        m10 = r4;
                                    }
                                    m16 = m10;
                                }
                                m22 = m16;
                            }
                            if (m4 == 0) {
                                u64 nl2 = m3;
                                u64 nl3 = m5;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m28 = m22;
                                break;
                            }
                        }
                        m39 = m28;
                        break;
                    } else {
                        u64 t12 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t12;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m39 = r0;
                            break;
                        }
                    }
                }
            }
            m46 = m39;
        }
        m52 = m46;
    } else {
        m52 = (u64)(u64)self;
    }
    return m52;
}
