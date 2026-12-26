// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100960698(void*, u64, u64, u64) __asm__("Fn_7100960698");

struct Obj960570 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA60];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
};

u64 Fn_7100960570(Obj960570* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100960570");

// 0x7100960570
u64 Fn_7100960570(Obj960570* self, u64 a1, u64 a2, f32 f0) {
    u64 t0 = (u64)(((u32)((u32)a2 & 1) != 0) ? 0xAB8ull : 0xAA8ull);
    u8* t1 = (u8*)((u64)(((u32)((u32)a2 & 1) != 0) ? (u64)((u64)self + 0xAB8) : (u64)((u64)self + 0xAA8)));
    u8* t2 = (u8*)((u64)(self) + t0);
    u64 v0 = (u64)(s32)At<u32>(t2, 0);
    u64 m19;
    if ((u32)v0 == 0) {
        m19 = (u64)self;
    } else {
        u64 v1 = At<u64>(t1, 0x8);
        u8* t3 = (u8*)((u64)(v1 + (v0 << 2)));
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        u64 l3 = 0;
        for (;;) {
            u64 v2 = (u64)(s32)At<u32>((void*)l2, 0);
            u64 v3 = self->mUnkAA0;
            u8* t4 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu));
            u32 v4 = At<u32>(t4, 0x6C);
            if (v4 == 2) {
                u8* t5 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x8Cu));
                u64 r0 = Fn_7100960698(self, a1, (u64)At<u32>(t5, 0x7C), 1);
                if ((u32)r0 == 0) {
                    if ((u8*)((u64)l2 + 0x4) != t3) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                    if ((((u32)l3 >> 0) & 1) == 0) {
                        m16 = r0;
                        break;
                    }
                    u64 v6 = (u64)(s32)self->mUnkA98;
                    if ((u32)v6 == 0) {
                        m16 = r0;
                        break;
                    }
                    u64 v7 = self->mUnkAA0;
                    u64 t6 = (u64)((u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu);
                    u64 l4 = t6;
                    u64 l5 = (u64)((u64)v7 + 0x74);
                    for (;;) {
                        if (((((u32)At<u8>((void*)l5, 0)) >> 1) & 1) != 0) {
                            u8* v9 = (u8*)self->mUnk30;
                            u32 v10 = (u32)At<u8>(v9, 0x428);
                            u8* t7 = (u8*)((u64)((v10 == 0) ? (u64)((u64)l5 - 0x10) : (u64)((u64)v9 + 0x400)));
                            At<f32>((void*)l5, -0x14) = At<f32>(t7, 0);
                        }
                        u64 t8 = l4 - 0x8Cull;
                        if (l4 == 0x8Cull) {
                            break;
                        }
                        l4 = t8;
                        l5 = (u64)((u64)l5 + 0x8C);
                    }
                    m16 = r0;
                    break;
                }
                At<u32>(t4, 0x6C) = 0;
                if ((u8*)((u64)l2 + 0x4) != t3) {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = 1;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
                u64 v12 = (u64)(s32)self->mUnkA98;
                if ((u32)v12 == 0) {
                    m16 = r0;
                    break;
                }
                u64 v13 = self->mUnkAA0;
                u64 t9 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x8Cu);
                u64 l6 = t9;
                u64 l7 = (u64)((u64)v13 + 0x74);
                for (;;) {
                    if (((((u32)At<u8>((void*)l7, 0)) >> 1) & 1) != 0) {
                        u8* v15 = (u8*)self->mUnk30;
                        u32 v16 = (u32)At<u8>(v15, 0x428);
                        u8* t10 = (u8*)((u64)((v16 == 0) ? (u64)((u64)l7 - 0x10) : (u64)((u64)v15 + 0x400)));
                        At<f32>((void*)l7, -0x14) = At<f32>(t10, 0);
                    }
                    u64 t11 = l6 - 0x8Cull;
                    if (l6 == 0x8Cull) {
                        break;
                    }
                    l6 = t11;
                    l7 = (u64)((u64)l7 + 0x8C);
                }
                m16 = r0;
                break;
            }
            if (v4 == 1) {
                At<u32>(t4, 0x6C) = 0;
                if ((u8*)((u64)l2 + 0x4) != t3) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = 1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
                u64 v18 = (u64)(s32)self->mUnkA98;
                if ((u32)v18 == 0) {
                    m16 = l1;
                    break;
                }
                u64 v19 = self->mUnkAA0;
                u64 t12 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x8Cu);
                f32 l8 = l0;
                u64 l9 = t12;
                u64 l10 = (u64)((u64)v19 + 0x74);
                for (;;) {
                    u32 v20 = (u32)At<u8>((void*)l10, 0);
                    f32 m6;
                    if (((v20 >> 1) & 1) != 0) {
                        u8* v21 = (u8*)self->mUnk30;
                        u32 v22 = (u32)At<u8>(v21, 0x428);
                        u8* t13 = (u8*)((u64)((v22 == 0) ? (u64)((u64)l10 - 0x10) : (u64)((u64)v21 + 0x400)));
                        f32 v23 = At<f32>(t13, 0);
                        At<f32>((void*)l10, -0x14) = v23;
                        m6 = v23;
                    } else {
                        m6 = l8;
                    }
                    u64 t14 = l9 - 0x8Cull;
                    if (l9 == 0x8Cull) {
                        break;
                    }
                    l8 = m6;
                    l9 = t14;
                    l10 = (u64)((u64)l10 + 0x8C);
                }
                m16 = l1;
                break;
            }
            if ((u8*)((u64)l2 + 0x4) != t3) {
                l2 = (u64)((u64)l2 + 0x4);
                continue;
            }
            if ((((u32)l3 >> 0) & 1) == 0) {
                m16 = l1;
                break;
            }
            u64 v24 = (u64)(s32)self->mUnkA98;
            if ((u32)v24 == 0) {
                m16 = l1;
                break;
            }
            u64 v25 = self->mUnkAA0;
            u64 t15 = (u64)((u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x8Cu);
            f32 l11 = l0;
            u64 l12 = t15;
            u64 l13 = (u64)((u64)v25 + 0x74);
            for (;;) {
                u32 v26 = (u32)At<u8>((void*)l13, 0);
                f32 m11;
                if (((v26 >> 1) & 1) != 0) {
                    u8* v27 = (u8*)self->mUnk30;
                    u32 v28 = (u32)At<u8>(v27, 0x428);
                    u8* t16 = (u8*)((u64)((v28 == 0) ? (u64)((u64)l13 - 0x10) : (u64)((u64)v27 + 0x400)));
                    f32 v29 = At<f32>(t16, 0);
                    At<f32>((void*)l13, -0x14) = v29;
                    m11 = v29;
                } else {
                    m11 = l11;
                }
                u64 t17 = l12 - 0x8Cull;
                if (l12 == 0x8Cull) {
                    break;
                }
                l11 = m11;
                l12 = t17;
                l13 = (u64)((u64)l13 + 0x8C);
            }
            m16 = l1;
            break;
        }
        m19 = m16;
    }
    return m19;
}
