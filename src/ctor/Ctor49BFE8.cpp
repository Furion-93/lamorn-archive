// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71001B1EF0(u64, u64, u64) __asm__("Fn_71001B1EF0");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj49BFE8 {
    u8 mPad0[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x27];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x87];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
};

u32 Fn_710049BFE8(Obj49BFE8* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_710049BFE8");

// 0x710049BFE8
u32 Fn_710049BFE8(Obj49BFE8* self, u8* a1, u8* a2, u64 a3, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk40;
    u32 m162;
    if (v0 == 0) {
        goto tail0;  // cold
    }
    {
        u64 v1 = self->mUnkC8;
        u64 v2 = self->mUnk110;
        u64 t0 = (u64)(v1 | v2);
        if (t0 == 0) {
            goto tail0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0x8);
            if (!(v3 == 0)) {
                u64 v4 = self->mUnk38;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = 0x0;
                u64 l3 = 0x0;
                for (;;) {
                    u64 v5 = At<u64>(a1, 0x0);
                    u64 t1 = (u64)(v5 + l2);
                    u64 v6 = At<u64>((void*)v4, 0x20);
                    u64 v7 = (u64)(s32)At<u32>((void*)v4, 0x18);
                    u64 t2 = (u64)(v6 + (v7 << 4));
                    u64 r0 = Fn_71001B1EF0(v6, t2, t1);
                    u64 v8 = At<u64>((void*)v4, 0x20);
                    u64 v9 = (u64)(s32)At<u32>((void*)v4, 0x18);
                    u64 t3 = (u64)(v8 + (v9 << 4));
                    u64 v10 = At<u64>((void*)v4, 0x30);
                    u64 t4 = (u64)(r0 - v8);
                    u8* t5 = (u8*)v10 + t4;
                    u64 v11 = At<u64>(a2, 0x0);
                    u64 t6 = (u64)((t3 == r0) ? 0x0ull : t5);
                    u64 t7 = (u64)((t6 == 0x0ull) ? (u64)((u64)v4 + 0x40) : t6);
                    u64 v12 = At<u64>((void*)t7, 0x0);
                    u64 v13 = At<u64>((void*)t7, 0x8);
                    u64 t8 = (u64)(v11 + l2);
                    At<u64>((void*)t8, 0x0) = v12;
                    At<u64>((void*)t8, 0x8) = v13;
                    u64 v14 = At<u64>(a1, 0x8);
                    if ((u64)((u64)l3 + 0x1) < v14) {
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            goto tail1;
        }
        tail1:;
        {
        }
        m162 = 0x1;
        goto tail3;
    }
    tail0:;
    {
        u32 m138;
        if ((((u32)a3 >> 0) & 1) == 0) {
            m138 = 0x0;
        } else {
            u32 v15 = (u32)self->mUnk10;
            u32 m114;
            if (v15 == 0) {
                m114 = 0x0;
            } else {
                Fn_AssetRef_C1ERKS_((loc8 + 0x0), self);
                u64 r2 = Fn_AssetRef_Get((loc8 + 0x0));
                u64 v16 = At<u64>((void*)r2, 0x8);
                At<u64>(loc8, 0x10) = v16;
                u64 v17 = At<u64>(a1, 0x8);
                if (!(v17 == 0)) {
                    u64 l4 = 0x0;
                    u64 l5 = 0x0;
                    for (;;) {
                        u64 v18 = At<u64>(a1, 0x0);
                        u64 t9 = (u64)(v18 + l4);
                        u64 v19 = At<u64>((void*)v16, 0x140);
                        u64 v20 = (u64)(s32)At<u32>((void*)v16, 0x138);
                        u64 t10 = (u64)(v19 + (v20 << 4));
                        u64 r3 = Fn_71001B1EF0(v19, t10, t9);
                        u64 v21 = At<u64>((void*)v16, 0x140);
                        u64 v22 = (u64)(s32)At<u32>((void*)v16, 0x138);
                        u64 t11 = (u64)(v21 + (v22 << 4));
                        u64 v23 = At<u64>((void*)v16, 0x150);
                        f32 m78;
                        f32 m79;
                        f32 m80;
                        f32 m81;
                        if ((t11 != r3) ? v23 != 0x0ull : 0) {
                            u64 t12 = (u64)(r3 - v21);
                            u64 t13 = (u64)(v23 + t12);
                            f32 v24 = At<f32>((void*)t13, 0x0);
                            f32 v25 = At<f32>((void*)t13, 0x4);
                            f32 v26 = At<f32>((void*)t13, 0x8);
                            f32 v27 = At<f32>((void*)t13, 0xC);
                            m78 = v24;
                            m79 = v25;
                            m80 = v26;
                            m81 = v27;
                        } else {
                            m78 = 0.0f;
                            m79 = 0.0f;
                            m80 = -1.0f;
                            m81 = 0.0f;
                        }
                        u64 v28 = At<u64>(a2, 0x0);
                        u64 t14 = (u64)(v28 + l4);
                        At<f32>((void*)t14, 0x0) = m78;
                        At<f32>((void*)t14, 0x4) = m79;
                        At<f32>((void*)t14, 0x8) = m80;
                        At<f32>((void*)t14, 0xC) = m81;
                        u64 v29 = At<u64>(a1, 0x8);
                        if ((u64)((u64)l5 + 0x1) < v29) {
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_7100019F00((loc8 + 0x0));
                m114 = 0x1;
            }
            m138 = m114;
        }
        m162 = m138;
    }
    tail3:;
    return m162;
}
