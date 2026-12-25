// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710069C418(void*, void*) __asm__("Fn_710069C418");
u64 Fn_71009D130C(void*, void*) __asm__("Fn_71009D130C");
u64 Fn_7101255798(u64, void*, void*) __asm__("Fn_7101255798");
u64 Fn_710135A038(void*, void*) __asm__("Fn_710135A038");
u64 Fn_Owner47D338_Find(u64, void*) __asm__("_ZN11Owner47D3384FindEPKj");

struct Obj1359DB8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init1359DB8(Obj1359DB8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101359DB8
u64 Init1359DB8(Obj1359DB8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xFFFFFFF7u);
                u32 t1 = (u32)(v1 & 0xF8u);
                self->mUnk1C = (u8)t0;
                u64 v2 = self->mUnk20;
                if (!((u8*)v2 != (u8*)self)) {
                    u32 t2 = (u32)(v1 & 0xFFFFFFE7u);
                    self->mUnk1C = (u8)t2;
                }
                if (t1 == 0xD8u) {
                    u64 v3 = self->mUnk00;
                    u64 v4 = At<u64>((void*)v3, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
                } else {
                    return (u64)(u64)self;
                }
            } else {
                if (v0 == 0x49435456u) {
                    u64 v5 = self->mUnk00;
                    u64 v6 = At<u64>((void*)v5, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
                } else {
                    return (u64)(u64)self;
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                u32 v7 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v7 & 0xF8u);
                u64 v8 = self->mUnk20;
                u32 t4 = (u32)(v7 | 0x8u);
                self->mUnk1C = (u8)t4;
                u32 m1;
                if ((u8*)v8 != (u8*)self) {
                    m1 = t4;
                } else {
                    u32 t5 = (u32)(v7 | 0x18u);
                    self->mUnk1C = (u8)t5;
                    m1 = t5;
                }
                u32 t6 = (u32)(m1 & 0xF8u);
                u32 t7 = (u32)((t3 == 0xD8u) ? 1 : 0);
                u32 t8 = (u32)((t6 == 0xD8u) ? 1 : 0);
                if (t7 != t8) {
                    u64 v9 = self->mUnk00;
                    u64 v10 = At<u64>((void*)v9, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);
                } else {
                    return (u64)(u64)self;
                }
            } else {
                if (v0 == 0x41435456u) {
                    u64 v11 = self->mUnk00;
                    u64 v12 = At<u64>((void*)v11, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);
                } else {
                    return (u64)(u64)self;
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xEBB4F6B1u) {
            if (v0 == 0xEBB4F6B2u) {
                u32 v13 = (u32)self->mUnk1C;
                u32 t9 = (u32)(v13 & 0xF8u);
                if (t9 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u64 t10 = (u64)(a1) + 0x6F0270ull;
                    u64 v14 = At<u64>((void*)t10, 0x0);
                    u32 v15 = At<u32>((void*)v14, 0x6C);
                    if ((u32)(v15 + 0x1u) == 0) {
                        return (u64)(u64)self;
                    } else {
                        u64 t11 = (u64)((u64)v15 & 0x1FFFFull);
                        u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
                        u64 t13 = (u64)(t12) + 0x570160ull;
                        u64 v16 = At<u64>((void*)t13, 0x0);
                        if (v16 == 0) {
                            return (u64)(u64)self;
                        } else {
                            u32 v17 = At<u32>((void*)v16, 0x18);
                            if (v17 != v15) {
                                return (u64)(u64)self;
                            } else {
                                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                u32 t14 = (u32)(v18 & 0x6u);
                                if (t14 != 0x2u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v19 = At<u64>((void*)v16, 0x0);
                                    u64 v20 = At<u64>((void*)v19, 0x10);
                                    u64 r4 = ((u64 (*)(u64))v20)(v16);
                                    if ((u32)r4 != 0xE5A0D665u) {
                                        return r4;
                                    } else {
                                        u64 v21 = At<u64>(a1, 0x10);
                                        u64 v22 = At<u64>((void*)v21, 0x8);
                                        u64 t15 = (u64)(v22) + 0x81C20ull;
                                        u64 v23 = At<u64>((void*)t15, 0x0);
                                        if (v23 == 0) {
                                            return v23;
                                        } else {
                                            u64 v24 = self->mUnk30;
                                            u64 r5 = Fn_Owner47D338_Find(v23, (u8*)v24 + 0x8);
                                            u32 t16 = (u32)((u32)r5 & 0xFFFFFFFEu);
                                            if (t16 != 0x2u) {
                                                return r5;
                                            } else {
                                                return Fn_7101255798(v16, a1, (u8*)v24 + 0x8);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0x3514F9B2u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_710069C418(self, a1);
                }
            }
        } else {
            if (v0 == 0x9FCF2443u) {
                return Fn_71009D130C(self, a1);
            } else {
                if (v0 != 0xEB2523D2u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_710135A038(self, a1);
                }
            }
        }
    }
}
