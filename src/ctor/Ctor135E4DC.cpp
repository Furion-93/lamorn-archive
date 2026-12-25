// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710066A044(void*, u64) __asm__("Fn_710066A044");
u64 Fn_7100A42738(void*, u64, u64) __asm__("Fn_7100A42738");
u64 Fn_7100B39314(void*, u64) __asm__("Fn_7100B39314");
u64 Fn_7100B53CB4(void*, u64) __asm__("Fn_7100B53CB4");
u64 Fn_7100D29054(void*, u64) __asm__("Fn_7100D29054");
u64 Fn_7100D29214(void*, u64, u64, f32, f32) __asm__("Fn_7100D29214");
u64 Fn_710135E770(void*, u64) __asm__("Fn_710135E770");

struct Obj135E4DC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x270];
    u8 mUnk298;  // 0x298
    u8 mPad299[0x3];
    u8 mUnk29C;  // 0x29C
    u8 mPad29D[0x4];
    u8 mUnk2A1;  // 0x2A1
    u8 mUnk2A2;  // 0x2A2
};

void Init135E4DC(Obj135E4DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1);

// 0x710135E4DC
void Init135E4DC(Obj135E4DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x310C5930u) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xFFFFFFF7u);
                u32 t1 = (u32)(v1 & 0xF8u);
                self->mUnk1C = (u8)t0;
                u64 v2 = self->mUnk20;
                if (!(v2 != (u64)(u64)self)) {
                    u32 t2 = (u32)(v1 & 0xFFFFFFE7u);
                    self->mUnk1C = (u8)t2;
                }
                if (t1 == 0xD8u) {
                    u64 v3 = self->mUnk00;
                    u64 v4 = At<u64>((void*)v3, 0x38);
                    ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
                    return;
                } else {
                    return;
                }
            } else {
                if (v0 == 0x49435456u) {
                    u64 v5 = self->mUnk00;
                    u64 v6 = At<u64>((void*)v5, 0x38);
                    ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
                    return;
                } else {
                    if (v0 != 0x5844454Cu) {
                        return;
                    } else {
                        Fn_7100B39314(self, a1);
                        return;
                    }
                }
            }
        } else {
            if (v0 == 0x310C5931u) {
                u32 v7 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v7 & 0xF8u);
                if (t3 != 0xD8u) {
                    return;
                } else {
                    Fn_7100D29214(self, a1, 0x1, f0, f1);
                    return;
                }
            } else {
                if (v0 == 0x41434D50u) {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v8 & 0xF8u);
                    u64 v9 = self->mUnk20;
                    u32 t5 = (u32)(v8 | 0x8u);
                    self->mUnk1C = (u8)t5;
                    u32 m1;
                    if (v9 != (u64)(u64)self) {
                        m1 = t5;
                    } else {
                        u32 t6 = (u32)(v8 | 0x18u);
                        self->mUnk1C = (u8)t6;
                        m1 = t6;
                    }
                    u32 t7 = (u32)(m1 & 0xF8u);
                    u32 t8 = (u32)((t4 == 0xD8u) ? 1 : 0);
                    u32 t9 = (u32)((t7 == 0xD8u) ? 1 : 0);
                    if (t8 != t9) {
                        u64 v10 = self->mUnk00;
                        u64 v11 = At<u64>((void*)v10, 0x38);
                        ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
                        return;
                    } else {
                        return;
                    }
                } else {
                    if (v0 == 0x41435456u) {
                        u64 v12 = self->mUnk00;
                        u64 v13 = At<u64>((void*)v12, 0x38);
                        ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v13)(self, a1, a2, v13, a4, a5, a6, a7);
                        return;
                    } else {
                        return;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xF9D1500Cu) {
            if (v0 == 0xF9D1500Du) {
                Fn_710066A044(self, a1);
                return;
            } else {
                if (v0 == 0x11D92D38u) {
                    u32 v14 = (u32)self->mUnk1C;
                    u32 t10 = (u32)(v14 & 0xF8u);
                    if (t10 != 0xD8u) {
                        return;
                    } else {
                        u32 v15 = (u32)self->mUnk29C;
                        if (v15 != 0) {
                            return;
                        } else {
                            u32 v16 = (u32)self->mUnk2A1;
                            if (v16 != 0xDu) {
                                return;
                            } else {
                                Fn_7100A42738(self, a1, 0xC);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 != 0x12D4F0C3u) {
                        return;
                    } else {
                        Fn_7100D29054(self, a1);
                        return;
                    }
                }
            }
        } else {
            if (v0 == 0x92EF4FBEu) {
                u32 v17 = (u32)self->mUnk1C;
                u32 t11 = (u32)(v17 & 0xF8u);
                if (t11 != 0xD8u) {
                    return;
                } else {
                    Fn_7100D29214(self, a1, 0xFFFFFFFF, f0, f1);
                    return;
                }
            } else {
                if (v0 == 0x96381E9Cu) {
                    u32 v18 = (u32)self->mUnk1C;
                    u32 t12 = (u32)(v18 & 0xF8u);
                    u64 m4;
                    if (t12 != 0xD8u) {
                        m4 = (u64)(u64)self;
                    } else {
                        u32 v19 = (u32)self->mUnk29C;
                        u64 m3;
                        if (v19 != 0) {
                            m3 = (u64)(u64)self;
                        } else {
                            u32 v20 = (u32)self->mUnk2A1;
                            u64 m2;
                            if (v20 == 0xDu) {
                                m2 = (u64)(u64)self;
                            } else {
                                self->mUnk2A2 = (u8)v20;
                                self->mUnk2A1 = 0xD;
                                u64 r10 = Fn_7100B53CB4(self, a1);
                                self->mUnk298 = 0x0;
                                m2 = r10;
                            }
                            m3 = m2;
                        }
                        m4 = m3;
                    }
                    return;
                } else {
                    if (v0 != 0xDCF6F62Du) {
                        return;
                    } else {
                        Fn_710135E770(self, a1);
                        return;
                    }
                }
            }
        }
    }
}
