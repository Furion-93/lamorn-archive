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

extern u8 G_71013BFBD0[] __asm__("g_71013BFBD0");
u64 Fn_7100B6E474(u64, void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_7100B6E474");
u64 Fn_7100DC220C(u64, u64, void*) __asm__("Fn_7100DC220C");
Result Fn_GrowBoxD5B69C(u64, u64) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");

struct ObjB6E474 {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x1];
    u8 mUnk03;  // 0x03
};

u64 InitB6E474(ObjB6E474* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B6E474
u64 InitB6E474(ObjB6E474* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x18];
    new ((loc8 + 0x0)) Result(Fn_GrowBoxD5B69C(a4, a7));
    u64 r1 = Fn_7100DC220C(a6, a5, (loc8 + 0x0));
    u64 m48;
    if ((u32)r1 == 0) {
        m48 = r1;
    } else {
        u64 m43;
        if ((u32)r1 == 0x1u) {
            u32 v0 = At<u32>(a3, 0x24);
            if (!(v0 == 0)) {
                u32 v1 = (u32)self->mUnk00;
                u32 t0 = (u32)(v0 * v1);
                u64 v2 = At<u64>(a3, 0x30);
                u64 v3 = At<u64>(a1, 0x8);
                u64 t1 = (u64)(v2 + ((u64)(u32)t0 << 2));
                u32 m0;
                u64 l0 = 0x0;
                for (;;) {
                    u64 t2 = (u64)((u8*)t1) + (l0 << 2);
                    u32 v4 = At<u32>((void*)t2, 0x0);
                    u64 t3 = (u64)((u8*)v3) + (l0 << 2);
                    u32 v5 = At<u32>((void*)t3, 0x0);
                    u32 t4 = (u32)(v5 | v4);
                    u64 t5 = (u64)((u8*)v3) + (l0 << 2);
                    At<u32>((void*)t5, 0x0) = t4;
                    u32 v6 = At<u32>(a3, 0x24);
                    if ((u32)(u64)(u64)(u8*)l0 + 0x1 < v6) {
                        l0 = (u64)(u64)(u8*)l0 + 0x1;
                        continue;
                    } else {
                        m0 = v6;
                        break;
                    }
                }
                if (!((u32)r1 != 0x1u)) {
                    if (!(m0 == 0)) {
                        u64 v7 = At<u64>(a2, 0x8);
                        u64 l1 = 0x0;
                        for (;;) {
                            u64 t6 = (u64)((u8*)t1) + (l1 << 2);
                            u32 v8 = At<u32>((void*)t6, 0x0);
                            u64 t7 = (u64)((u8*)v7) + (l1 << 2);
                            u32 v9 = At<u32>((void*)t7, 0x0);
                            u32 t8 = (u32)(v9 | v8);
                            u64 t9 = (u64)((u8*)v7) + (l1 << 2);
                            At<u32>((void*)t9, 0x0) = t8;
                            u32 v10 = At<u32>(a3, 0x24);
                            if ((u32)(u64)(u64)(u8*)l1 + 0x1 < v10) {
                                l1 = (u64)(u64)(u8*)l1 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            m43 = r1;
        } else {
            u32 v11 = (u32)self->mUnk03;
            u64 m38;
            if (v11 == 0) {
                u32 v12 = At<u32>(a3, 0x24);
                if (!(v12 == 0)) {
                    u32 v13 = (u32)self->mUnk00;
                    u32 t10 = (u32)(v12 * v13);
                    u64 v14 = At<u64>(a3, 0x30);
                    u64 v15 = At<u64>(a1, 0x8);
                    u64 t11 = (u64)(v14 + ((u64)(u32)t10 << 2));
                    u32 m18;
                    u64 l2 = 0x0;
                    for (;;) {
                        u64 t12 = (u64)((u8*)t11) + (l2 << 2);
                        u32 v16 = At<u32>((void*)t12, 0x0);
                        u64 t13 = (u64)((u8*)v15) + (l2 << 2);
                        u32 v17 = At<u32>((void*)t13, 0x0);
                        u32 t14 = (u32)(v17 | v16);
                        u64 t15 = (u64)((u8*)v15) + (l2 << 2);
                        At<u32>((void*)t15, 0x0) = t14;
                        u32 v18 = At<u32>(a3, 0x24);
                        if ((u32)(u64)(u64)(u8*)l2 + 0x1 < v18) {
                            l2 = (u64)(u64)(u8*)l2 + 0x1;
                            continue;
                        } else {
                            m18 = v18;
                            break;
                        }
                    }
                    if (!((u32)r1 != 0x1u)) {
                        if (!(m18 == 0)) {
                            u64 v19 = At<u64>(a2, 0x8);
                            u64 l3 = 0x0;
                            for (;;) {
                                u64 t16 = (u64)((u8*)t11) + (l3 << 2);
                                u32 v20 = At<u32>((void*)t16, 0x0);
                                u64 t17 = (u64)((u8*)v19) + (l3 << 2);
                                u32 v21 = At<u32>((void*)t17, 0x0);
                                u32 t18 = (u32)(v21 | v20);
                                u64 t19 = (u64)((u8*)v19) + (l3 << 2);
                                At<u32>((void*)t19, 0x0) = t18;
                                u32 v22 = At<u32>(a3, 0x24);
                                if ((u32)(u64)(u64)(u8*)l3 + 0x1 < v22) {
                                    l3 = (u64)(u64)(u8*)l3 + 0x1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                m38 = r1;
            } else {
                u64 t20 = (u64)(G_71013BFBD0) + ((u64)v11 << 2);
                u32 v23 = At<u32>((void*)t20, 0x0);
                u32 t21 = (u32)(((s32)v23 > (s32)0x1u) ? v23 : 0x0u + 1);
                u64 m35;
                u64 l4 = (u64)(u64)(u8*)self + 0x4;
                u64 l5 = (u64)t21;
                for (;;) {
                    u32 v24 = (u32)At<u16>((void*)l4, 0x0);
                    u64 v25 = At<u64>(a3, 0x60);
                    u64 v26 = At<u64>(a3, 0x40);
                    u64 t22 = (u64)(v25 + (u64)(u64)(u32)v24 * (u64)(u64)(u32)0x18u);
                    u64 v27 = At<u64>(a3, 0x50);
                    u64 t23 = (u64)((u8*)v26) + ((u64)v24 << 2);
                    u32 v28 = At<u32>((void*)t23, 0x0);
                    u64 t24 = (u64)(v27 + (u64)v28);
                    u64 r2 = Fn_7100B6E474(t24, a1, a2, a3, t22, a5, a6, a7);
                    u64 t25 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                        u64 nl5 = t25;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m35 = r2;
                        break;
                    }
                }
                m38 = m35;
            }
            m43 = m38;
        }
        m48 = m43;
    }
    return m48;
}
