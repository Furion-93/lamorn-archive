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

extern u8 G_710195E23C[] __asm__("g_710195E23C");
u64 Fn_710049E6D4(void*, u64, void*, u64, void*, void*) __asm__("Fn_710049E6D4");
u64 Fn_71008243CC(u64, void*) __asm__("Fn_71008243CC");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init49E618(void*, void*, void*) __asm__("_Z10Init49E618P9Obj49E618PhS1_");
void Fn_Init6DBF38(void*, u64, void*, void*) __asm__("_Z10Init6DBF38P9Obj6DBF38mPhS1_f");
void Fn_Init6DC1C0(void*, u64, u64, void*) __asm__("_Z10Init6DC1C0P9Obj6DC1C0PhS1_m");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Result Fn_OffsetBox5B040C(void*, void*) __asm__("_Z15OffsetBox5B040CPK9Box5B040CPK11Vec3_5B040C");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj49E3F4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x1D4];
    u64 mUnk2A8;  // 0x2A8
};

u64 Fn_710049E3F4(Obj49E3F4* self, u64 a1, u8* a2) __asm__("Fn_710049E3F4");

// 0x710049E3F4
u64 Fn_710049E3F4(Obj49E3F4* self, u64 a1, u8* a2) {
    alignas(4) u8 loc14[0x8C];
    alignas(16) u8 loc0[0x14];
    u32 v0 = At<u32>(a2, 0x8);
    u64 m95;
    if (v0 != 0) {
        m95 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 v2 = self->mUnkD0;
        u64 m89;
        if ((t0 == 0xD8u) ? v2 != 0x0u : 0) {
            u64 v3 = self->mUnk2A8;
            u32 v4 = At<u32>((void*)v3, 0x0);
            u64 m83;
            if (v4 == 0) {
                m83 = (u64)(u64)self;
            } else {
                u64 v5 = self->mUnkB8;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u32 v7 = At<u32>((void*)v6, 0x10);
                u64 m77;
                if ((u32)(v7 + 0x1u) == 0) {
                    m77 = (u64)(u64)self;
                } else {
                    u64 t1 = (u64)((u64)v7 & 0x1FFFFull);
                    u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                    u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                    u64 v8 = At<u64>((void*)t3, 0x0);
                    u64 m70;
                    if (v8 == 0) {
                        m70 = (u64)(u64)self;
                    } else {
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        u64 m63;
                        if (v9 != v7) {
                            m63 = (u64)(u64)self;
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                            u32 t4 = (u32)(v10 & 0x6u);
                            u64 m56;
                            if (t4 != 0x2u) {
                                m56 = (u64)(u64)self;
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x10);
                                u64 r0 = ((u64 (*)(u64))v12)(v8);
                                u64 m48;
                                if ((u32)r0 != 0xE1E1C49Cu) {
                                    m48 = r0;
                                } else {
                                    u64 v13 = self->mUnk20;
                                    At<u8>(loc14, 0x88) = 0x0;
                                    u32 v14 = At<u32>(a2, 0x10);
                                    At<u8>(loc14, 0x78) = 0x0;
                                    u64 r1 = Fn_ResolveParamsDF31EC16(a1, v13);
                                    u64 m40;
                                    if (r1 == 0) {
                                        m40 = r1;
                                    } else {
                                        new ((loc14 + 0x3C)) Result(Fn_NodeMatrixA7714(r1, (u64)v14));
                                        u8 t5 = __atomic_load_n((u8*)(G_710195E23C + 0x1C), __ATOMIC_ACQUIRE);
                                        if ((((u32)t5 >> 0) & 1) == 0) {
                                            u64 r3 = Fn___cxa_guard_acquire(G_710195E23C + 0x1C);
                                            if (!((u32)r3 == 0)) {
                                                At<u64>(G_710195E23C, 0) = 0xBF800000BF000000;
                                                At<u64>(G_710195E23C, 0x8) = 0x3F000000BF000000;
                                                At<u64>(G_710195E23C, 0x10) = 0x3F00000000000000;
                                                Fn___cxa_guard_release(G_710195E23C + 0x1C);
                                            }
                                        }
                                        f32 v15 = At<f32>(loc14, 0x48);
                                        f32 v16 = At<f32>(loc14, 0x58);
                                        At<f32>(loc0, 0x0) = v15;
                                        At<f32>(loc0, 0x4) = v16;
                                        f32 v17 = At<f32>(loc14, 0x68);
                                        At<f32>(loc0, 0x8) = v17;
                                        new ((loc14 + 0x0)) Result(Fn_OffsetBox5B040C(G_710195E23C, (loc0 + 0x0)));
                                        u64 r6 = Fn_71008243CC(v8, (loc14 + 0x0));
                                        u64 m32;
                                        if ((((u32)r6 >> 0) & 1) == 0) {
                                            m32 = r6;
                                        } else {
                                            f32 v18 = At<f32>(loc14, 0x48);
                                            f32 v19 = At<f32>(loc14, 0x58);
                                            At<f32>(loc14, 0x30) = v18;
                                            At<f32>(loc14, 0x34) = v19;
                                            f32 v20 = At<f32>(loc14, 0x68);
                                            At<f32>(loc14, 0x38) = v20;
                                            u64 r7 = Fn_710049E6D4(self, a1, (loc14 + 0x30), v8, (loc14 + 0x7C), (loc14 + 0x6C));
                                            u64 m24;
                                            if ((((u32)r7 >> 0) & 1) == 0) {
                                                m24 = r7;
                                            } else {
                                                new ((loc14 + 0x0)) Result(Fn_Init49E618(self, (loc14 + 0x7C), (loc14 + 0x6C)));
                                                u64 v21 = At<u64>((void*)v8, 0x30);
                                                At<u64>(loc0, 0x0) = 0x0;
                                                At<u64>(loc0, 0x8) = 0x0;
                                                Fn_Init6DBF38(self, a1, (loc0 + 0x0), (u8*)v21 + 0x8);
                                                u64 v22 = At<u64>(loc0, 0x8);
                                                u64 v23 = (u64)(s32)At<u32>(loc0, 0x0);
                                                if (!((u32)v23 == 0)) {
                                                    u64 t6 = (u64)(v23 << 3);
                                                    u64 l0 = t6;
                                                    u64 l1 = v22;
                                                    for (;;) {
                                                        u64 v24 = At<u64>((void*)l1, 0x0);
                                                        Fn_Init6DC1C0(self, a1, v24, (loc14 + 0x0));
                                                        u64 t7 = (u64)(l0 - 0x8ull);
                                                        if (l0 != 0x8ull) {
                                                            u64 nl0 = t7;
                                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 r11 = Fn_Free(v22);
                                                m24 = r11;
                                            }
                                            m32 = m24;
                                        }
                                        m40 = m32;
                                    }
                                    m48 = m40;
                                }
                                m56 = m48;
                            }
                            m63 = m56;
                        }
                        m70 = m63;
                    }
                    m77 = m70;
                }
                m83 = m77;
            }
            m89 = m83;
        } else {
            m89 = (u64)(u64)self;
        }
        m95 = m89;
    }
    return m95;
}
