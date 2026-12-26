// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_710058EBA0(void*, void*, u64) __asm__("Fn_710058EBA0");
u64 Init58ECD8(void*, void*, f32) __asm__("_Z10Init58ECD8P9Obj58ECD8mf");

struct ObjCD2D8C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
};

u64 Fn_7100CD2D8C(ObjCD2D8C* self, u8* a1, f32 f0) __asm__("Fn_7100CD2D8C");

// 0x7100CD2D8C
u64 Fn_7100CD2D8C(ObjCD2D8C* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk94;
    f32 m32;
    u64 m33;
    if ((u32)(v0 + 1) == 0) {
        m32 = 0.0f;
        m33 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        f32 m25;
        u64 m26;
        if (v1 == 0) {
            m25 = 0.0f;
            m26 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            f32 m18;
            u64 m19;
            if (v2 != v0) {
                m18 = 0.0f;
                m19 = (u64)self;
            } else {
                u32 v3 = At<u8>(v1, 0x1C);
                f32 m11;
                u64 m12;
                if ((v3 & 6) != 2) {
                    m11 = 0.0f;
                    m12 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    f32 m4;
                    u64 m5;
                    if ((u32)r0 != 0x91E6BDC4u) {
                        m4 = 0.0f;
                        m5 = r0;
                    } else {
                        u64 v6 = At<u64>(v1, 0x88);
                        f32 r1 = ((f32 (*)(u64, void*))VtableEntry(v6, 0x48))(v6, a1);
                        m4 = r1;
                        m5 = 0;
                    }
                    m11 = m4;
                    m12 = m5;
                }
                m18 = m11;
                m19 = m12;
            }
            m25 = m18;
            m26 = m19;
        }
        m32 = m25;
        m33 = m26;
    }
    u8* t4 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v10 = At<u8*>(At<u8*>(t4, 0), 0x20);
    f32 m87;
    u64 m90;
    if (v10 == 0) {
        m87 = 0.0f;
        m90 = m33;
    } else {
        u64 v11 = At<u64>(v10, 0xF0);
        u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);
        u64 m46;
        if ((u32)v12 == 0) {
            u64 m35;
            if (v11 == (v11 + (v12 << 2))) {
                m35 = (u64)kNoParam;
            } else {
                m35 = At<u64>(v10, 0xB0) + (v11 - v11);
            }
            m46 = m35;
        } else {
            u64 m39;
            u64 l0 = v11;
            u64 l1 = v12 << 2;
            for (;;) {
                u32 v14 = At<u32>(l0, 0);
                if (v14 == 0x8804838Au) {
                    u64 t9 = (u64)&((f32*)(v11))[v12];
                    if (l0 == t9) {
                        m39 = (u64)kNoParam;
                        break;
                    } else {
                        m39 = At<u64>(v10, 0xB0) + (l0 - v11);  // cold
                        break;  // cold
                    }
                } else {
                    u64 t12 = l1 - 4;
                    if (l1 == 4) {
                        m39 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t12;
                }
            }
            m46 = m39;
        }
        u32 v16 = At<u32>(m46, 0);
        f32 m81;
        u64 m84;
        if ((u32)(v16 + 1) == 0) {
            m81 = 0.0f;
            m84 = m33;
        } else {
            u8* t14 = (u8*)((u64)((u64)a1 + (((u64)v16 & 0x1FFFFull) << 4)));
            u8* t15 = (u8*)((u64)(t14) + 0x570160ull);
            u64 v17 = At<u64>(t15, 0);
            f32 m75;
            u64 m78;
            if (v17 == 0) {
                m75 = 0.0f;
                m78 = m33;
            } else {
                u32 v18 = At<u32>(v17, 0x18);
                f32 m69;
                u64 m72;
                if (v18 != v16) {
                    m69 = 0.0f;
                    m72 = m33;
                } else {
                    u32 v19 = At<u8>(v17, 0x1C);
                    f32 m63;
                    u64 m66;
                    if ((v19 & 6) != 2) {
                        m63 = 0.0f;
                        m66 = m33;
                    } else {
                        u64 r2 = ((u64 (*)(u64))VtableEntry(v17, 0x10))(v17);
                        f32 m57;
                        u64 m60;
                        if ((u32)r2 != 0x8804838Au) {
                            m57 = 0.0f;
                            m60 = r2;
                        } else {
                            u8* v22 = At<u8*>(v17, 0);
                            u64 r3 = ((u64 (*)(u64))At<u64>(v22, 0x10))(v17);
                            f32 m55;
                            if ((u32)r3 != 0x8804838Au) {
                                m55 = 0.0f;
                            } else {
                                u8* v24 = (u8*)self->mUnk20;
                                void* m50;
                                if (v24 != 0) {
                                    m50 = v24 + 0x18;
                                } else {
                                    m50 = kNoParam;
                                }
                                u32 v25 = At<u32>(m50, 0);
                                u32 v26 = At<u32>(v17, 0xF0);
                                f32 m52;
                                if (v26 == v25) {
                                    m52 = (At<u8>(v17, 0x104) == 0) ? 0.0f : 35.0f;
                                } else {
                                    m52 = 0.0f;
                                }
                                m55 = m52;
                            }
                            m57 = m55;
                            m60 = r3;
                        }
                        m63 = m57;
                        m66 = m60;
                    }
                    m69 = m63;
                    m72 = m66;
                }
                m75 = m69;
                m78 = m72;
            }
            m81 = m75;
            m84 = m78;
        }
        m87 = m81;
        m90 = m84;
    }
    f32 t18 = m87 * f0;
    if (t18 > 0.0f) {
        f32 r4 = Fn_710058EBA0(a1, self, (u64)self->mUnk94);
        f32 t19 = t18 + r4;
        return Init58ECD8(self, a1, ((m32 - t19) >= 0.0f) ? t19 : m32);
    } else {
        return m90;
    }
}
