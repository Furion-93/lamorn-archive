// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71008D5B74(void*, u64) __asm__("Fn_71008D5B74");
f32 Fn_71008D5BB4(u64, u64) __asm__("Fn_71008D5BB4");
f32 Fn_7100A74368(void*, u64, u64) __asm__("Fn_7100A74368");
f32 Fn_7100A75634(void*, u64) __asm__("Fn_7100A75634");
f32 Fn_7100AE0A98(u64, u64) __asm__("Fn_7100AE0A98");
f32 Fn_7100E8F81C(u64, u64) __asm__("Fn_7100E8F81C");
f32 Fn_Init919FC8(void*, u64) __asm__("_Z10Init919FC8P9Obj919FC8m");
f32 Fn_ValidateMovieId752BA4(u64) __asm__("_Z21ValidateMovieId752BA4P13AssetId752BA4");

struct Obj1018D38 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

f32 Init1018D38(Obj1018D38* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x7101018D38
f32 Init1018D38(Obj1018D38* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u32 v0 = At<u32>(a2, 0x40);
    f32 m19;
    u64 m27;
    if ((s32)v0 <= (s32)0x2C9E89EDu) {
        f32 m0;
        if ((s32)v0 > (s32)0xFEB42692u) {
            if (v0 == 0xFEB42693u) {
                u64 v1 = self->mUnk80;
                u32 v2 = At<u32>((void*)v1, 0xAC);
                if ((u32)(v2 + 0x1u) != 0) {
                    m19 = f0;
                    m27 = v1;
                    goto tail0;
                } else {
                    u64 v3 = At<u64>(a2, 0x48);
                    u64 v4 = At<u64>((void*)v3, 0x8);
                    u64 v5 = At<u64>((void*)v3, 0x10);
                    At<u64>((void*)v1, 0x0) = v4;
                    At<u64>((void*)v1, 0x8) = v5;
                    return Fn_ValidateMovieId752BA4(v1);
                }
            } else {
                if (v0 == 0xFEF0A66Du) {
                    return Fn_7100A75634(self, a1);
                } else {
                    if (v0 != 0xDBCB278u) {
                        m19 = f0;
                        m27 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v6 = self->mUnk80;
                        f32 r2 = Fn_7100E8F81C(v6, a1);
                        m0 = r2;
                        goto tail1;
                    }
                }
            }
        } else {
            if (v0 == 0xA1B812C2u) {
                return Fn_Init919FC8(self, a1);
            } else {
                if (v0 == 0xAD251123u) {
                    u64 v7 = self->mUnk80;
                    f32 r4 = Fn_71008D5BB4(v7, a1);
                    m0 = r4;
                    goto tail1;
                } else {
                    if (v0 != 0xD0756B1Fu) {
                        m19 = f0;
                        m27 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v8 = self->mUnk80;
                        f32 r5 = Fn_7100AE0A98(v8, a1);
                        m0 = r5;
                        goto tail1;
                    }
                }
            }
        }
        tail1:;
        {
            u64 v9 = self->mUnk80;
            u64 m9;
            if (v9 == 0) {
                m9 = v9;
            } else {
                u32 v10 = At<u32>((void*)v9, 0xAC);
                u32 m8;
                if ((u32)(v10 + 0x1u) == 0) {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x6C);
                    u32 v12 = (u32)At<u8>((void*)v9, 0xB9);
                    m8 = (u32)((v11 != 0x0u) ? v12 != 0x0u : 0);
                } else {
                    u32 v13 = (u32)At<u8>((void*)v9, 0xB9);
                    m8 = (u32)(v13 != 0x0u);
                }
                u32 t0 = (u32)((m8 != 0) ? 1 : 0);
                m9 = (u64)t0;
            }
            u64 v14 = self->mUnk48;
            if (v14 == 0) {
                m19 = m0;
                m27 = v14;
                goto tail0;
            } else {
                u32 v15 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v15 & 0xF8u);
                u32 t2 = (u32)((t1 != 0xD8u) ? 0x0u : (u32)m9);
                u64 v16 = At<u64>((void*)v14, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                return ((f32 (*)(u64, void*, u32, u64))v17)(v14, (u8*)self + 0x40, (u64)t2, v17);
            }
        }
    } else {
        void* m16;
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0x2C9E89EEu) {
                u64 v18 = At<u64>(a2, 0x48);
                u64 v19 = self->mUnk80;
                f32 v20 = At<f32>((void*)v18, 0x8);
                At<f32>((void*)v19, 0x58) = v20;
                m19 = v20;
                m27 = (u64)(u64)self;
                goto tail0;
            } else {
                if (v0 == 0x30B31A80u) {
                    u64 v21 = At<u64>(a2, 0x48);
                    return Fn_7100A74368(self, a1, v21);
                } else {
                    if (v0 != 0x41434D50u) {
                        m19 = f0;
                        m27 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u32 v22 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v22 & 0xF8u);
                        u64 v23 = self->mUnk20;
                        u32 t4 = (u32)(v22 | 0x8u);
                        self->mUnk1C = (u8)t4;
                        u32 m11;
                        if (v23 != (u64)(u64)self) {
                            m11 = t4;
                        } else {
                            u32 t5 = (u32)(v22 | 0x18u);
                            self->mUnk1C = (u8)t5;
                            m11 = t5;
                        }
                        u32 t6 = (u32)(m11 & 0xF8u);
                        u32 t7 = (u32)((t3 == 0xD8u) ? 1 : 0);
                        u32 t8 = (u32)((t6 == 0xD8u) ? 1 : 0);
                        if (t7 != t8) {
                            m16 = self;
                            goto tail7;
                        } else {
                            m19 = f0;
                            m27 = (u64)(u64)self;
                            goto tail0;
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x49435455u) {
                if (v0 == 0x49435456u) {
                    m16 = self;
                    goto tail7;
                } else {
                    if (v0 != 0x5844454Cu) {
                        m19 = f0;
                        m27 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        return Fn_71008D5B74(self, a1);
                    }
                }
            } else {
                if (v0 == 0x41435456u) {
                    m16 = self;
                    goto tail7;
                } else {
                    if (v0 != 0x49434D50u) {
                        m19 = f0;
                        m27 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u32 v24 = (u32)self->mUnk1C;
                        u32 t9 = (u32)(v24 & 0xFFFFFFF7u);
                        u32 t10 = (u32)(v24 & 0xF8u);
                        self->mUnk1C = (u8)t9;
                        u64 v25 = self->mUnk20;
                        if (!(v25 != (u64)(u64)self)) {
                            u32 t11 = (u32)(v24 & 0xFFFFFFE7u);
                            self->mUnk1C = (u8)t11;
                        }
                        if (t10 != 0xD8u) {
                            m19 = f0;
                            m27 = (u64)(u64)self;
                            goto tail0;
                        } else {
                            m16 = self;
                            goto tail7;
                        }
                    }
                }
            }
        }
        tail7:;
        {
            u64 v26 = At<u64>((void*)m16, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x38);
            return ((f32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v27)(m16, a1, a2, v27, a4, a5, a6, a7);
        }
    }
    tail0:;
    {
        return m19;
    }
}
