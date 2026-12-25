// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
u64 Fn_7100A624E8(u64, u64, u64, void*) __asm__("Fn_7100A624E8");
u64 Fn_7100A626F0(void*, u64, void*, u64) __asm__("Fn_7100A626F0");
u64 Fn_7100A62A90(void*, u64, void*) __asm__("Fn_7100A62A90");
u64 Fn_InitA62864(void*, u64) __asm__("_Z10InitA62864P9ObjA62864m");

struct ObjA622F8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA68];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x58];
    u64 mUnkB10;  // 0xB10
    u8 mPadB18[0x574];
    u32 mUnk108C;  // 0x108C
};

u64 Fn_7100A622F8(ObjA622F8* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100A622F8");

// 0x7100A622F8
u64 Fn_7100A622F8(ObjA622F8* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(a2, 0x0);
    u32 v2 = At<u32>((void*)v0, 0xC0);
    if (v1 == v2) {
        return Fn_7100A626F0(self, a1, a2, 0x1);  // cold
    } else {
        u32 v3 = At<u32>((void*)v0, 0xD4);
        if (v1 == v3) {
            return Fn_7100A626F0(self, a1, a2, 0x1);  // cold
        } else {
            u32 v4 = At<u32>((void*)v0, 0xAC);
            if (v1 == v4) {
                return Fn_7100A626F0(self, a1, a2, 0x1);  // cold
            } else {
                u32 v5 = At<u32>((void*)v0, 0x84);
                if (v1 == v5) {
                    return Fn_InitA62864(self, a1);  // cold
                } else {
                    u32 v6 = At<u32>((void*)v0, 0x48);
                    if (v1 == v6) {
                        u32 v7 = self->mUnk108C;  // cold
                        if (v7 == 0) {  // cold
                            u32 v8 = self->mUnkAA8;  // cold
                            if (!(v8 == 0)) {  // cold
                                self->mUnk108C = v8;  // cold
                                if (!((s32)v8 < (s32)0x1u)) {  // cold
                                    f32 t0 = (f32)(s32)v8;  // cold
                                    f32 t1 = 360.0f / t0;  // cold
                                    f32 v9 = G_71013BEF24;  // cold
                                    f32 t2 = t1 * v9;  // cold
                                    f32 l0 = 0.0f;  // cold
                                    u64 l1 = 0x0;  // cold
                                    u64 l2 = 0x0;  // cold
                                    for (;;) {  // cold
                                        u64 v10 = self->mUnkB10;  // cold
                                        u64 t3 = (u64)(v10 + l1);  // cold
                                        At<u32>((void*)t3, 0x0) = (u32)l2;  // cold
                                        At<f32>((void*)t3, 0x4) = l0;  // cold
                                        At<u32>((void*)t3, 0x8) = 0x42340000;  // cold
                                        f32 t4 = t2 + l0;  // cold
                                        u64 v11 = (u64)(s32)self->mUnk108C;  // cold
                                        if ((s64)(u64)((u64)l2 + 0x1) < (s64)v11) {  // cold
                                            f32 nl0 = t4;  // cold
                                            u64 nl1 = (u64)((u64)l1 + 0xC);  // cold
                                            u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                                            l0 = nl0;  // cold
                                            l1 = nl1;  // cold
                                            l2 = nl2;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        return Fn_7100A62A90(self, a1, a2);  // cold
                    } else {
                        u32 v12 = At<u32>((void*)v0, 0x70);
                        if (v1 == v12) {
                            u32 v13 = self->mUnk108C;  // cold
                            if (v13 == 0) {  // cold
                                u32 v14 = self->mUnkAA8;  // cold
                                if (!(v14 == 0)) {  // cold
                                    self->mUnk108C = v14;  // cold
                                    if (!((s32)v14 < (s32)0x1u)) {  // cold
                                        f32 t5 = (f32)(s32)v14;  // cold
                                        f32 t6 = 360.0f / t5;  // cold
                                        f32 v15 = G_71013BEF24;  // cold
                                        f32 t7 = t6 * v15;  // cold
                                        f32 l3 = 0.0f;  // cold
                                        u64 l4 = 0x0;  // cold
                                        u64 l5 = 0x0;  // cold
                                        for (;;) {  // cold
                                            u64 v16 = self->mUnkB10;  // cold
                                            u64 t8 = (u64)(v16 + l4);  // cold
                                            At<u32>((void*)t8, 0x0) = (u32)l5;  // cold
                                            At<f32>((void*)t8, 0x4) = l3;  // cold
                                            At<u32>((void*)t8, 0x8) = 0x42340000;  // cold
                                            f32 t9 = t7 + l3;  // cold
                                            u64 v17 = (u64)(s32)self->mUnk108C;  // cold
                                            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v17) {  // cold
                                                f32 nl3 = t9;  // cold
                                                u64 nl4 = (u64)((u64)l4 + 0xC);  // cold
                                                u64 nl5 = (u64)((u64)l5 + 0x1);  // cold
                                                l3 = nl3;  // cold
                                                l4 = nl4;  // cold
                                                l5 = nl5;  // cold
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            return Fn_7100A62A90(self, a1, a2);  // cold
                        } else {
                            u32 v18 = At<u32>((void*)v0, 0x98);
                            if (v1 == v18) {
                                u32 v19 = self->mUnk108C;  // cold
                                if (v19 == 0) {  // cold
                                    u32 v20 = self->mUnkAA8;  // cold
                                    if (!(v20 == 0)) {  // cold
                                        self->mUnk108C = v20;  // cold
                                        if (!((s32)v20 < (s32)0x1u)) {  // cold
                                            f32 t10 = (f32)(s32)v20;  // cold
                                            f32 t11 = 360.0f / t10;  // cold
                                            f32 v21 = G_71013BEF24;  // cold
                                            f32 t12 = t11 * v21;  // cold
                                            f32 l6 = 0.0f;  // cold
                                            u64 l7 = 0x0;  // cold
                                            u64 l8 = 0x0;  // cold
                                            for (;;) {  // cold
                                                u64 v22 = self->mUnkB10;  // cold
                                                u64 t13 = (u64)(v22 + l7);  // cold
                                                At<u32>((void*)t13, 0x0) = (u32)l8;  // cold
                                                At<f32>((void*)t13, 0x4) = l6;  // cold
                                                At<u32>((void*)t13, 0x8) = 0x42340000;  // cold
                                                f32 t14 = t12 + l6;  // cold
                                                u64 v23 = (u64)(s32)self->mUnk108C;  // cold
                                                if ((s64)(u64)((u64)l8 + 0x1) < (s64)v23) {  // cold
                                                    f32 nl6 = t14;  // cold
                                                    u64 nl7 = (u64)((u64)l7 + 0xC);  // cold
                                                    u64 nl8 = (u64)((u64)l8 + 0x1);  // cold
                                                    l6 = nl6;  // cold
                                                    l7 = nl7;  // cold
                                                    l8 = nl8;  // cold
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                return Fn_7100A62A90(self, a1, a2);  // cold
                            } else {
                                u32 v24 = At<u32>((void*)v0, 0x5C);
                                u64 m74;
                                if (v1 != v24) {
                                    m74 = (u64)(u64)self;
                                } else {
                                    u64 v25 = (u64)(s32)self->mUnkAA8;
                                    u64 m68;
                                    if ((u32)v25 == 0) {
                                        m68 = (u64)(u64)self;
                                    } else {
                                        u64 v26 = self->mUnkAB0;
                                        u64 t15 = (u64)(v25 << 2);
                                        u64 m61;
                                        f32 l9 = f0;
                                        u64 l10 = (u64)(u64)self;
                                        u64 l11 = t15;
                                        u64 l12 = v26;
                                        for (;;) {
                                            u64 v27 = (u64)(s32)At<u32>((void*)l12, 0x0);
                                            u64 v28 = self->mUnkAA0;
                                            u64 t16 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x8Cu);
                                            u32 v29 = At<u32>((void*)t16, 0x7C);
                                            u64 r7 = Fn_7100837AD0(a1, (u64)v29);
                                            u64 m55;
                                            if (r7 == 0) {
                                                m55 = r7;
                                            } else {
                                                At<u32>(loc4, 0x0) = 0xFFFFFFFF;
                                                At<u64>(loc4, 0x4) = 0x4234000000000000;
                                                u64 r8 = Fn_7100A624E8(r7, a1, 0x5, (loc4 + 0x0));
                                                m55 = r8;
                                            }
                                            u64 t17 = (u64)(l11 - 0x4ull);
                                            if (l11 != 0x4ull) {
                                                u64 nl10 = m55;
                                                u64 nl11 = t17;
                                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                m61 = m55;
                                                break;
                                            }
                                        }
                                        m68 = m61;
                                    }
                                    m74 = m68;
                                }
                                return m74;
                            }
                        }
                    }
                }
            }
        }
    }
}
