// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFBD0[] __asm__("g_71013BFBD0");
u64 Fn_7100B6E474(u64, void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_7100B6E474");
u64 Fn_7100DC220C(u64, u64, void*) __asm__("Fn_7100DC220C");
Result GrowBoxD5B69C(u64, u64) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");

struct ObjB6E474 {
    u16 mUnk00;  // 0x00
    u8 mPad02[0x1];
    u8 mUnk03;  // 0x03
};

u64 InitB6E474(ObjB6E474* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B6E474
u64 InitB6E474(ObjB6E474* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x18];
    new (loc8) Result(GrowBoxD5B69C(a4, a7));
    u64 r1 = Fn_7100DC220C(a6, a5, loc8);
    u64 m48;
    if ((u32)r1 == 0) {
        m48 = r1;
    } else {
        u64 m43;
        if ((u32)r1 == 1) {
            u32 v0 = At<u32>(a3, 0x24);
            if (v0 != 0) {
                u32 v1 = self->mUnk00;
                u32 t0 = v0 * v1;
                u64 v2 = At<u64>(a3, 0x30);
                u8* v3 = At<u8*>(a1, 0x8);
                u8* t1 = (u8*)((u64)(v2 + ((u64)(u32)t0 << 2)));
                u32 m0;
                u64 l0 = 0;
                for (;;) {
                    u8* t2 = (u8*)((u64)(t1) + (l0 << 2));
                    u32 v4 = At<u32>(t2, 0);
                    u8* t3 = (u8*)((u64)(v3) + (l0 << 2));
                    u32 t4 = At<u32>(t3, 0) | v4;
                    u8* t5 = (u8*)((u64)(v3) + (l0 << 2));
                    At<u32>(t5, 0) = t4;
                    u32 v6 = At<u32>(a3, 0x24);
                    if ((u32)(u64)l0 + 0x1 < v6) {
                        l0 = (u64)l0 + 0x1;
                        continue;
                    } else {
                        m0 = v6;
                        break;
                    }
                }
                if ((u32)r1 == 1) {
                    if (m0 != 0) {
                        u8* v7 = At<u8*>(a2, 0x8);
                        u64 l1 = 0;
                        for (;;) {
                            u8* t6 = (u8*)((u64)(t1) + (l1 << 2));
                            u32 v8 = At<u32>(t6, 0);
                            u8* t7 = (u8*)((u64)(v7) + (l1 << 2));
                            u32 t8 = At<u32>(t7, 0) | v8;
                            u8* t9 = (u8*)((u64)(v7) + (l1 << 2));
                            At<u32>(t9, 0) = t8;
                            if ((u32)(u64)l1 + 0x1 < At<u32>(a3, 0x24)) {
                                l1 = (u64)l1 + 0x1;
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
            u32 v11 = self->mUnk03;
            u64 m38;
            if (v11 == 0) {
                u32 v12 = At<u32>(a3, 0x24);
                if (v12 != 0) {
                    u32 v13 = self->mUnk00;
                    u32 t10 = v12 * v13;
                    u64 v14 = At<u64>(a3, 0x30);
                    u8* v15 = At<u8*>(a1, 0x8);
                    u8* t11 = (u8*)((u64)(v14 + ((u64)(u32)t10 << 2)));
                    u32 m18;
                    u64 l2 = 0;
                    for (;;) {
                        u8* t12 = (u8*)((u64)(t11) + (l2 << 2));
                        u32 v16 = At<u32>(t12, 0);
                        u8* t13 = (u8*)((u64)(v15) + (l2 << 2));
                        u32 t14 = At<u32>(t13, 0) | v16;
                        u8* t15 = (u8*)((u64)(v15) + (l2 << 2));
                        At<u32>(t15, 0) = t14;
                        u32 v18 = At<u32>(a3, 0x24);
                        if ((u32)(u64)l2 + 0x1 < v18) {
                            l2 = (u64)l2 + 0x1;
                            continue;
                        } else {
                            m18 = v18;
                            break;
                        }
                    }
                    if ((u32)r1 == 1) {
                        if (m18 != 0) {
                            u8* v19 = At<u8*>(a2, 0x8);
                            u64 l3 = 0;
                            for (;;) {
                                u8* t16 = (u8*)((u64)(t11) + (l3 << 2));
                                u32 v20 = At<u32>(t16, 0);
                                u8* t17 = (u8*)((u64)(v19) + (l3 << 2));
                                u32 t18 = At<u32>(t17, 0) | v20;
                                u8* t19 = (u8*)((u64)(v19) + (l3 << 2));
                                At<u32>(t19, 0) = t18;
                                if ((u32)(u64)l3 + 0x1 < At<u32>(a3, 0x24)) {
                                    l3 = (u64)l3 + 0x1;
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
                u8* t20 = (u8*)((u64)(G_71013BFBD0) + ((u64)v11 << 2));
                u32 v23 = At<u32>(t20, 0);
                u32 t21 = (u32)(((s32)v23 > (s32)1) ? v23 : 0 + 1);
                u64 m35;
                u64 l4 = (u64)self + 0x4;
                u64 l5 = (u64)t21;
                for (;;) {
                    u32 v24 = At<u16>(l4, 0);
                    u64 v25 = At<u64>(a3, 0x60);
                    u8* v26 = At<u8*>(a3, 0x40);
                    u64 t22 = v25 + (u64)(u32)v24 * (u64)(u32)0x18u;
                    u64 v27 = At<u64>(a3, 0x50);
                    u8* t23 = (u8*)((u64)(v26) + ((u64)v24 << 2));
                    u64 r2 = Fn_7100B6E474(v27 + (u64)At<u32>(t23, 0), a1, a2, a3, t22, a5, a6, a7);
                    u64 t25 = l5 - 1;
                    if (l5 == 1) {
                        m35 = r2;
                        break;
                    }
                    l4 = (u64)l4 + 0x2;
                    l5 = t25;
                }
                m38 = m35;
            }
            m43 = m38;
        }
        m48 = m43;
    }
    return m48;
}
