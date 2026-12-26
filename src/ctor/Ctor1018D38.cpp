// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71008D5B74(void*, u64) __asm__("Fn_71008D5B74");
f32 Fn_71008D5BB4(u64, u64) __asm__("Fn_71008D5BB4");
f32 Fn_7100A74368(void*, u64, u64) __asm__("Fn_7100A74368");
f32 Fn_7100A75634(void*, u64) __asm__("Fn_7100A75634");
f32 Fn_7100AE0A98(u64, u64) __asm__("Fn_7100AE0A98");
f32 Fn_7100E8F81C(u64, u64) __asm__("Fn_7100E8F81C");
f32 Init919FC8(void*, u64) __asm__("_Z10Init919FC8P9Obj919FC8m");
f32 ValidateMovieId752BA4(u64) __asm__("_Z21ValidateMovieId752BA4P13AssetId752BA4");

struct Obj1018D38 {
    u8 mPad00[0x1C];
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
                u32 v2 = At<u32>(v1, 0xAC);
                if ((u32)(v2 + 1) != 0) {
                    m19 = f0;
                    m27 = v1;
                    goto tail0;
                } else {
                    u8* v3 = At<u8*>(a2, 0x48);
                    u64 v4 = At<u64>(v3, 0x8);
                    u64 v5 = At<u64>(v3, 0x10);
                    At<u64>(v1, 0) = v4;
                    At<u64>(v1, 0x8) = v5;
                    return ValidateMovieId752BA4(v1);
                }
            } else {
                if (v0 == 0xFEF0A66Du) {
                    return Fn_7100A75634(self, a1);
                } else {
                    if (v0 != 0xDBCB278u) {
                        m19 = f0;
                        m27 = (u64)self;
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
                return Init919FC8(self, a1);
            } else {
                if (v0 == 0xAD251123u) {
                    u64 v7 = self->mUnk80;
                    f32 r4 = Fn_71008D5BB4(v7, a1);
                    m0 = r4;
                    goto tail1;
                } else {
                    if (v0 != 0xD0756B1Fu) {
                        m19 = f0;
                        m27 = (u64)self;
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
                u32 v10 = At<u32>(v9, 0xAC);
                u32 m8;
                if ((u32)(v10 + 1) == 0) {
                    u32 v11 = At<u8>(v9, 0x6C);
                    u32 v12 = At<u8>(v9, 0xB9);
                    m8 = (u32)(v11 != 0 && v12 != 0);
                } else {
                    m8 = (u32)(At<u8>(v9, 0xB9) != 0);
                }
                m9 = (u64)(m8 != 0);
            }
            u64 v14 = self->mUnk48;
            if (v14 == 0) {
                m19 = m0;
                m27 = v14;
                goto tail0;
            } else {
                u32 v15 = self->mUnk1C;
                u32 t2 = ((v15 & 0xF8u) != 0xD8u) ? 0 : (u32)m9;
                u8* v16 = At<u8*>(v14, 0);
                u64 v17 = At<u64>(v16, 0x10);
                return ((f32 (*)(u64, void*, u32, u64))v17)(v14, (u8*)self + 0x40, (u64)t2, v17);
            }
        }
    } else {
        void* m16;
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0x2C9E89EEu) {
                u8* v18 = At<u8*>(a2, 0x48);
                u8* v19 = (u8*)self->mUnk80;
                f32 v20 = At<f32>(v18, 0x8);
                At<f32>(v19, 0x58) = v20;
                m19 = v20;
                m27 = (u64)self;
                goto tail0;
            } else {
                if (v0 == 0x30B31A80u) {
                    return Fn_7100A74368(self, a1, At<u64>(a2, 0x48));
                } else {
                    if (v0 != 0x41434D50u) {
                        m19 = f0;
                        m27 = (u64)self;
                        goto tail0;
                    } else {
                        u32 v22 = self->mUnk1C;
                        u32 t3 = v22 & 0xF8u;
                        u64 v23 = self->mUnk20;
                        u32 t4 = v22 | 8;
                        self->mUnk1C = (u8)t4;
                        u32 m11;
                        if (v23 != (u64)self) {
                            m11 = t4;
                        } else {
                            u32 t5 = v22 | 0x18u;
                            self->mUnk1C = (u8)t5;
                            m11 = t5;
                        }
                        if ((t3 == 0xD8u) != ((m11 & 0xF8u) == 0xD8u)) {
                            m16 = self;
                            goto tail7;
                        } else {
                            m19 = f0;
                            m27 = (u64)self;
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
                        m27 = (u64)self;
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
                        m27 = (u64)self;
                        goto tail0;
                    } else {
                        u32 v24 = self->mUnk1C;
                        u32 t10 = v24 & 0xF8u;
                        self->mUnk1C = (u8)(v24 & 0xFFFFFFF7u);
                        if (!(self->mUnk20 != (u64)self)) {
                            self->mUnk1C = (u8)(v24 & 0xFFFFFFE7u);
                        }
                        if (t10 != 0xD8u) {
                            m19 = f0;
                            m27 = (u64)self;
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
            u8* v26 = At<u8*>(m16, 0);
            u64 v27 = At<u64>(v26, 0x38);
            return ((f32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v27)(m16, a1, a2, v27, a4, a5, a6, a7);
        }
    }
    tail0:;
    {
        return m19;
    }
}
