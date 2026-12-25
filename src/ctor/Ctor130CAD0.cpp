// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100AF3D54(u64, void*) __asm__("Fn_7100AF3D54");
u64 Fn_710130D23C(void*, u64, u64, void*) __asm__("Fn_710130D23C");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj130CAD0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_710130CAD0(Obj130CAD0* self, u8* a1, u8* a2) __asm__("Fn_710130CAD0");

// 0x710130CAD0
u64 Fn_710130CAD0(Obj130CAD0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m43;
    if (v1 == 0) {
        m43 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk20;
        u32 v3 = At<u32>((void*)v2, 0x18);
        u64 r0 = Fn_ResolveTargetDF31EC16(a1, (u64)v3);
        f32 m28;
        f32 m30;
        f32 m29;
        if (r0 == 0) {
            m28 = 0.0f;
            m30 = 0.0f;
            m29 = 0.0f;
        } else {
            u64 v4 = At<u64>(a2, 0x0);
            f32 m25;
            f32 m27;
            f32 m26;
            if (v4 == 0) {
                m25 = 0.0f;
                m27 = 0.0f;
                m26 = 0.0f;
            } else {
                u32 v5 = At<u32>((void*)v4, 0x8);
                f32 m22;
                f32 m24;
                f32 m23;
                if (v5 != 0x5AA162C2u) {
                    m22 = 0.0f;
                    m24 = 0.0f;
                    m23 = 0.0f;
                } else {
                    u32 v6 = At<u32>((void*)v4, 0xC);
                    u32 m18;
                    if (v6 == 0x1u) {
                        u64 v7 = At<u64>((void*)r0, 0x8);
                        u64 v8 = At<u64>((void*)v7, 0x18);
                        u64 v9 = At<u64>((void*)v8, 0x18);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        u32 v11 = (u32)At<u16>((void*)v10, 0x0);
                        u32 m4;
                        if ((u64)v11 == 0) {
                            m4 = 0xFFFFFFFF;
                        } else {
                            u32 m0;
                            u64 l0 = 0x0;
                            for (;;) {
                                u64 t1 = (u64)&((f32*)(v10 + 0x8))[l0];
                                u32 v12 = At<u32>((void*)t1, 0x0);
                                if (v12 == 0x5147C70Au) {
                                    u64 t2 = (u64)(l0 << 32);
                                    u64 t3 = (u64)(v9 + (u64)((s64)t2 >> 30));
                                    u32 v13 = At<u32>((void*)t3, 0x10);
                                    m0 = v13;
                                    break;
                                } else {
                                    if ((u64)v11 != (u64)((u64)l0 + 0x1)) {
                                        l0 = (u64)((u64)l0 + 0x1);
                                        continue;
                                    } else {
                                        m0 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m4 = m0;
                        }
                        m18 = m4;
                    } else {
                        u32 m14;
                        if (v6 != 0) {
                            m14 = 0xFFFFFFFF;
                        } else {
                            u64 v14 = At<u64>((void*)r0, 0x8);
                            u64 v15 = At<u64>((void*)v14, 0x18);
                            u64 v16 = At<u64>((void*)v15, 0x18);
                            u64 v17 = At<u64>((void*)v16, 0x8);
                            u32 v18 = (u32)At<u16>((void*)v17, 0x0);
                            u32 m11;
                            if ((u64)v18 == 0) {
                                m11 = 0xFFFFFFFF;
                            } else {
                                u32 m7;
                                u64 l1 = 0x0;
                                for (;;) {
                                    u64 t4 = (u64)&((f32*)(v17 + 0x8))[l1];
                                    u32 v19 = At<u32>((void*)t4, 0x0);
                                    if (v19 == 0xDD513D75u) {
                                        u64 t5 = (u64)(l1 << 32);
                                        u64 t6 = (u64)(v16 + (u64)((s64)t5 >> 30));
                                        u32 v20 = At<u32>((void*)t6, 0x10);
                                        m7 = v20;
                                        break;
                                    } else {
                                        if ((u64)v18 != (u64)((u64)l1 + 0x1)) {
                                            l1 = (u64)((u64)l1 + 0x1);
                                            continue;
                                        } else {
                                            m7 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m11 = m7;
                            }
                            m14 = m11;
                        }
                        m18 = m14;
                    }
                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)m18));
                    f32 v21 = At<f32>(frame, 0xC);
                    f32 v22 = At<f32>(frame, 0x1C);
                    f32 v23 = At<f32>(frame, 0x2C);
                    m22 = v21;
                    m24 = v22;
                    m23 = v23;
                }
                m25 = m22;
                m27 = m24;
                m26 = m23;
            }
            m28 = m25;
            m30 = m27;
            m29 = m26;
        }
        u64 r2 = Fn_7100AF3D54(v1, a1);
        u64 m40;
        if (r2 == 0) {
            m40 = r2;
        } else {
            u64 v24 = At<u64>((void*)r2, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x10);
            u64 r3 = ((u64 (*)(u64))v25)(r2);
            u64 m38;
            if ((u32)r3 != 0xDE31AF6Cu) {
                m38 = r3;
            } else {
                u64 v26 = self->mUnk20;
                void* m32;
                if (v26 != 0) {
                    m32 = (u8*)v26 + 0x18;  // cold
                } else {
                    m32 = G_71013CE3C0;
                }
                u32 v27 = At<u32>((void*)m32, 0x0);
                u32 v28 = At<u32>((void*)r2, 0xB8);
                At<f32>(frame, 0x0) = m28;
                At<f32>(frame, 0x4) = m30;
                At<f32>(frame, 0x8) = m29;
                Fn_710130D23C(a1, (u64)v27, (u64)v28, (frame + 0x0));
                u64 v29 = self->mUnk20;
                void* m33;
                if (v29 != 0) {
                    m33 = (u8*)v29 + 0x18;  // cold
                } else {
                    m33 = G_71013CE3C0;
                }
                u32 v30 = At<u32>((void*)m33, 0x0);
                u32 v31 = At<u32>((void*)r2, 0xC4);
                At<f32>(frame, 0x0) = m28;
                At<f32>(frame, 0x4) = m30;
                At<f32>(frame, 0x8) = m29;
                u64 r5 = Fn_710130D23C(a1, (u64)v30, (u64)v31, (frame + 0x0));
                m38 = r5;
            }
            m40 = m38;
        }
        m43 = m40;
    }
    return m43;
}
