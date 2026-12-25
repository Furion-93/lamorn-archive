// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100557390(u64, void*) __asm__("Fn_7100557390");
u64 Fn_MotionOwner534408_ResetTargetMotion(u64, void*) __asm__("_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");
u64 Fn_SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");

struct Obj64FEF4 {
    u8 mPad0[0x54];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x4];
    u32 mUnk5C;  // 0x5C
};

u64 Fn_710064FEF4(Obj64FEF4* self, u8* a1) __asm__("Fn_710064FEF4");

// 0x710064FEF4
u64 Fn_710064FEF4(Obj64FEF4* self, u8* a1) {
    alignas(8) u8 loc18[0x38];
    u32 v0 = self->mUnk54;
    u64 m121;
    if ((u32)(v0 + 0x1u) == 0) {
        m121 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m115;
        if (v1 == 0) {
            m115 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m109;
            if (v2 != v0) {
                m109 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m103;
                if (t3 != 0x2u) {
                    m103 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m96;
                    if ((u32)r0 != 0xA60A6693u) {
                        m96 = r0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0xD8);
                        if (!(v6 == 0x5u)) {
                            At<u32>((void*)v1, 0xD8) = 0x5;
                            At<u32>((void*)v1, 0xDC) = v6;
                            At<u32>((void*)v1, 0x100) = 0xFFFFFFFF;
                            Fn_7100557390(v1, a1);
                        }
                        u32 v7 = At<u32>((void*)v1, 0xC8);
                        At<u32>((void*)v1, 0x108) = 0x0;
                        u64 m34;
                        if ((u32)(v7 + 0x1u) == 0) {
                            m34 = 0x0;  // cold
                        } else {
                            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v8 = At<u64>((void*)t6, 0x0);
                            u64 m27;
                            if (v8 == 0) {
                                m27 = 0x0;  // cold
                            } else {
                                u32 v9 = At<u32>((void*)v8, 0x18);
                                u64 m20;
                                if (v9 != v7) {
                                    m20 = 0x0;  // cold
                                } else {
                                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                    u32 t7 = (u32)(v10 & 0x6u);
                                    u64 m13;
                                    if (t7 != 0x2u) {
                                        m13 = 0x0;  // cold
                                    } else {
                                        u64 v11 = At<u64>((void*)v8, 0x0);
                                        u64 v12 = At<u64>((void*)v11, 0x10);
                                        u64 r2 = ((u64 (*)(u64))v12)(v8);
                                        u64 m6;
                                        if ((u32)r2 != 0x21C57D2Bu) {
                                            m6 = 0x0;  // cold
                                        } else {
                                            m6 = v8;
                                        }
                                        m13 = m6;
                                    }
                                    m20 = m13;
                                }
                                m27 = m20;
                            }
                            m34 = m27;
                        }
                        u64 v13 = At<u64>(a1, 0x6F02B8);
                        if (!(v13 == 0)) {
                            u32 v14 = At<u32>((void*)m34, 0x140);
                            if (!((u32)(v14 + 0x1u) == 0)) {
                                u64 t8 = (u64)((u64)v14 & 0x7FFull);
                                u64 t9 = (u64)&((u64*)(v13))[t8];
                                u64 v15 = At<u64>((void*)t9, 0x10);
                                if (!(v15 == 0)) {
                                    u32 v16 = At<u32>((void*)v15, 0x0);
                                    if (!(v16 != v14)) {
                                        f32 v17 = At<f32>((void*)v15, 0xE4);
                                        f32 t10 = __builtin_fabsf(v17);
                                        f32 v18 = At<f32>(G_71013BEE0C, 0);
                                        if (t10 < v18) {
                                            f32 v19 = At<f32>((void*)v15, 0xE8);  // cold
                                            f32 t11 = __builtin_fabsf(v19);  // cold
                                            if (!(t11 < v18)) {  // cold
                                                u64 v20 = At<u64>((void*)v15, 0x18);  // cold
                                                At<u64>((void*)v15, 0xE4) = 0x0;  // cold
                                                At<u32>((void*)v15, 0xEC) = 0x0;  // cold
                                                u64 t12 = (u64)(v20 | 0x4000ull);  // cold
                                                At<u64>((void*)v15, 0x18) = t12;  // cold
                                            } else {
                                                f32 v21 = At<f32>((void*)v15, 0xEC);  // cold
                                                f32 t13 = __builtin_fabsf(v21);  // cold
                                                if (!(t13 < v18)) {  // cold
                                                    u64 v22 = At<u64>((void*)v15, 0x18);  // cold
                                                    At<u64>((void*)v15, 0xE4) = 0x0;  // cold
                                                    At<u32>((void*)v15, 0xEC) = 0x0;  // cold
                                                    u64 t14 = (u64)(v22 | 0x4000ull);  // cold
                                                    At<u64>((void*)v15, 0x18) = t14;  // cold
                                                }
                                            }
                                        } else {
                                            u64 v23 = At<u64>((void*)v15, 0x18);
                                            At<u64>((void*)v15, 0xE4) = 0x0;
                                            At<u32>((void*)v15, 0xEC) = 0x0;
                                            u64 t15 = (u64)(v23 | 0x4000ull);
                                            At<u64>((void*)v15, 0x18) = t15;
                                        }
                                    }
                                }
                            }
                        }
                        u64 r3 = Fn_MotionOwner534408_ResetTargetMotion(v1, a1);
                        u32 v24 = self->mUnk5C;
                        u64 m89;
                        if ((u32)(v24 + 0x1u) == 0) {
                            m89 = r3;
                        } else {
                            u64 t16 = (u64)((u64)v24 & 0x1FFFFull);
                            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                            u64 v25 = At<u64>((void*)t18, 0x0);
                            u64 m83;
                            if (v25 == 0) {
                                m83 = r3;
                            } else {
                                u32 v26 = At<u32>((void*)v25, 0x18);
                                u64 m77;
                                if (v26 != v24) {
                                    m77 = r3;
                                } else {
                                    u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                    u32 t19 = (u32)(v27 & 0x6u);
                                    u64 m71;
                                    if (t19 != 0x2u) {
                                        m71 = r3;
                                    } else {
                                        u64 v28 = At<u64>((void*)v25, 0x0);
                                        u64 v29 = At<u64>((void*)v28, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v29)(v25);
                                        u64 m65;
                                        if ((u32)r4 != 0x21C57D2Bu) {
                                            m65 = r4;
                                        } else {
                                            u64 v30 = At<u64>(a1, 0x6F02B8);
                                            u64 m60;
                                            if (v30 == 0) {
                                                Fn_710017316C(a1);  // cold
                                                u64 v31 = At<u64>(a1, 0x6F02B8);  // cold
                                                m60 = v31;  // cold
                                            } else {
                                                m60 = v30;
                                            }
                                            At<u64>(loc18, 0x0) = m60;
                                            u64 r6 = Fn_SetSlot4D15E0(v25, (loc18 + 0x0), a1, 0x4, 0x0);
                                            m65 = r6;
                                        }
                                        m71 = m65;
                                    }
                                    m77 = m71;
                                }
                                m83 = m77;
                            }
                            m89 = m83;
                        }
                        m96 = m89;
                    }
                    m103 = m96;
                }
                m109 = m103;
            }
            m115 = m109;
        }
        m121 = m115;
    }
    return m121;
}
