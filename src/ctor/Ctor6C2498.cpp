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

extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
Result Fn_71006C2728(u64, void*, void*, void*) __asm__("Fn_71006C2728");
void Fn_71006C3C68(void*, void*, u64, u32) __asm__("Fn_71006C3C68");
u64 Fn_71006C3CCC(void*, void*) __asm__("Fn_71006C3CCC");
u64 Fn_HandleOwner3F578C_Resolve(u64, void*) __asm__("_ZN17HandleOwner3F578C7ResolveEP11EntityWorld");
u64 Fn_ReserveHeapPodElems5DA3D8(u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");

struct Obj6C2498 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
};

u64 Fn_71006C2498(Obj6C2498* self, u8* a1) __asm__("Fn_71006C2498");

// 0x71006C2498
u64 Fn_71006C2498(Obj6C2498* self, u8* a1) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0xB4];
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_HandleOwner3F578C_Resolve(v0, a1);
    u64 m157;
    if (r0 == 0) {
        m157 = r0;
    } else {
        u64 v1 = self->mUnk30;
        u64 v2 = (u64)(s32)self->mUnk38;
        u32 v3 = At<u32>((void*)v1, 0x18);
        u32 m5;
        if ((u32)v2 == 0) {
            m5 = v3;
        } else {
            u64 v4 = self->mUnk40;
            u64 t1 = (u64)(v2 + (v2 << 1));
            u64 t2 = (u64)(t1 << 3);
            u32 m1;
            u64 l0 = (u64)(u64)(u8*)v4 + 0x10;
            u64 l1 = (u64)v3;
            u64 l2 = t2;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                u64 t3 = (u64)(l2 - 0x18ull);
                u32 v6 = At<u32>((void*)v5, 0x0);
                u32 t4 = (u32)(v6 + (u32)l1);
                if (l2 != 0x18ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                    u64 nl1 = (u64)t4;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = t4;
                    break;
                }
            }
            m5 = m1;
        }
        u64 r1 = Fn_ReserveHeapPodElems5DA3D8((u64)(u64)(u8*)self + 0x48, (u64)m5);
        u64 v7 = self->mUnk30;
        u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x18);
        u64 m44;
        if ((u32)v8 != 0) {
            u64 v9 = At<u64>((void*)v7, 0x20);
            u64 t5 = (u64)((u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x68u);
            u64 m35;
            u64 l3 = t5;
            u64 l4 = v9;
            for (;;) {
                u32 v10 = self->mUnk18;
                Fn_71006C3C68((loc1C + 0x14), G_71013CB294, l4, (u64)v10);
                new ((loc1C + 0x0)) Result(Fn_71006C2728(r0, a1, (loc1C + 0x14), self));
                u32 v11 = At<u32>(loc1C, 0x0);
                u32 v12 = At<u32>(G_71013CB294, 0);
                u64 m11;
                if (v11 == v12) {
                    m11 = 0x0;
                } else {
                    u64 r4 = Fn_71006C3CCC((u8*)self + 0x48, (loc1C + 0x0));
                    m11 = r4;
                }
                u32 v13 = (u32)At<u8>(loc1C, 0x2C);
                u64 m27;
                if (v13 != 0) {
                    u64 v14 = At<u64>(loc1C, 0x34);
                    u64 m19;
                    if (v14 == 0) {
                        m19 = v14;
                    } else {
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x8);
                        u64 r5 = ((u64 (*)(u64))v16)(v14);
                        m19 = r5;
                    }
                    m27 = m19;
                } else {
                    m27 = m11;
                }
                u64 t6 = (u64)(l3 - 0x68ull);
                if (l3 == 0x68ull) {
                    m35 = m27;
                    break;
                } else {
                    u64 nl3 = t6;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x68;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m44 = m35;
        } else {
            m44 = r1;
        }
        u64 v17 = (u64)(s32)self->mUnk38;
        At<void*>(loc0, 0x0) = (u8*)self + 0x48;
        u64 m141;
        if ((u32)v17 == 0) {
            m141 = m44;
        } else {
            u64 v18 = self->mUnk40;
            u64 t7 = (u64)(v18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x18u);
            At<u64>(loc0, 0x8) = t7;
            At<void*>(loc0, 0x10) = (loc1C + 0x2C);
            u64 m128;
            u64 l5 = m44;
            u64 l6 = v18;
            for (;;) {
                u64 v19 = At<u64>((void*)l6, 0x10);
                u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x0);
                u64 m115;
                if ((u32)v20 == 0) {
                    m115 = l5;
                } else {
                    u64 v21 = At<u64>((void*)v19, 0x8);
                    u64 t8 = (u64)((u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x68u);
                    u64 m103;
                    u64 l7 = l5;
                    u64 l8 = (u64)(u64)(u8*)v21 + 0x48;
                    u64 l9 = t8;
                    for (;;) {
                        u64 v22 = At<u64>(G_71013CB294, 0);
                        u64 v23 = At<u64>(G_71013CB29C, 0);
                        u32 v24 = self->mUnk18;
                        At<u64>(loc1C, 0x14) = v22;
                        At<u64>(loc1C, 0x1C) = v23;
                        u32 v25 = At<u32>(G_71013CB2A4, 0);
                        At<u32>(loc1C, 0x24) = v25;
                        At<u32>(loc1C, 0x28) = v24;
                        u64 v26 = At<u64>((void*)l8, 0x0);
                        if (v26 != 0) {
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x28);
                            u64 v29 = At<u64>(loc0, 0x10);
                            new ((void*)v29) Result(((Result (*)(u64, u64))v28)(v26, l8));
                        } else {
                            At<u8>(loc1C, 0x2C) = 0x0;
                            At<u64>(loc1C, 0x34) = 0x0;
                        }
                        At<u32>(loc1C, 0x3C) = 0x0;
                        At<u16>(loc1C, 0x40) = 0x0;
                        At<u64>(loc1C, 0x44) = 0x0;
                        At<void*>(loc1C, 0x4C) = (u8*)l8 - 0x48;
                        new ((loc1C + 0x0)) Result(Fn_71006C2728(r0, a1, (loc1C + 0x14), self));
                        u32 v30 = At<u32>(loc1C, 0x0);
                        u32 v31 = At<u32>(G_71013CB294, 0);
                        u64 m72;
                        if (v30 == v31) {
                            m72 = 0x0;
                        } else {
                            u32 v32 = self->mUnk48;
                            u32 v33 = self->mUnk4C;
                            u32 m66;
                            u64 m63;
                            if ((s32)v32 >= (s32)v33) {
                                u64 v34 = At<u64>(loc0, 0x0);
                                u32 t9 = (u32)(v33 << 1);
                                u32 t10 = (u32)((v33 == 0x0u) ? 0x4u : t9);
                                u64 t11 = (u64)(s32)t10;
                                u64 r8 = Fn_ReserveHeapPodElems5DA3D8(v34, t11);
                                u32 v35 = At<u32>((void*)v34, 0x0);
                                m66 = v35;
                                m63 = r8;
                            } else {
                                m66 = v32;
                                m63 = 0x0;
                            }
                            u64 v36 = self->mUnk50;
                            u32 t12 = (u32)(m66 + 0x1u);
                            self->mUnk48 = t12;
                            u64 v37 = At<u64>(loc1C, 0x8);
                            u64 t13 = (u64)(v36 + (u64)(s64)(s32)m66 * (u64)(s64)(s32)0x14u);
                            u64 v38 = At<u64>(loc1C, 0x0);
                            u32 v39 = At<u32>(loc1C, 0x10);
                            At<u32>((void*)t13, 0x10) = v39;
                            At<u64>((void*)t13, 0x0) = v38;
                            At<u64>((void*)t13, 0x8) = v37;
                            m72 = m63;
                        }
                        u32 v40 = (u32)At<u8>(loc1C, 0x2C);
                        u64 m93;
                        if (v40 != 0) {
                            u64 v41 = At<u64>(loc1C, 0x34);
                            u64 m83;
                            if (v41 == 0) {
                                m83 = v41;
                            } else {
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x8);
                                u64 r9 = ((u64 (*)(u64))v43)(v41);
                                m83 = r9;
                            }
                            m93 = m83;
                        } else {
                            m93 = m72;
                        }
                        u64 t14 = (u64)(l9 - 0x68ull);
                        if (l9 != 0x68ull) {
                            u64 nl7 = m93;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x68;
                            u64 nl9 = t14;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m103 = m93;
                            break;
                        }
                    }
                    m115 = m103;
                }
                u64 v44 = At<u64>(loc0, 0x8);
                if ((u64)(u64)((u8*)l6 + 0x18) != v44) {
                    u64 nl5 = m115;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m128 = m115;
                    break;
                }
            }
            m141 = m128;
        }
        m157 = m141;
    }
    return m157;
}
