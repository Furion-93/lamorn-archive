// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013D0E04[] __asm__("g_71013D0E04");
u64 Fn_71002BDE00(void*, u64, void*) __asm__("Fn_71002BDE00");
Floats3f Fn_7100A0D404(void*, u64) __asm__("Fn_7100A0D404");
u64 Fn_7100A0D480(u64, void*, u64, void*, u64) __asm__("Fn_7100A0D480");

struct ObjA0D244 {
    u8 mPad00[0xCC];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0xC];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

u64 InitA0D244(ObjA0D244* self, u8* a1, u64 a2);

// 0x7100A0D244
u64 InitA0D244(ObjA0D244* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0xC];
    alignas(8) u8 loc28[0x8];
    u32 v0 = self->mUnkCC;
    u64 m52;
    if ((u32)(v0 + 1) == 0) {
        u64 v1 = (u64)(s32)self->mUnk100;
        u8* v2 = (u8*)self->mUnkF8;
        u8* t1 = (u8*)((u64)&((Elem10*)(v2))[v1]);
        u64 v3 = At<u64>(t1, 0);
        u64 r0 = ((u64 (*)(u64, void*, u64))VtableEntry(v3, 0xA0))(v3, a1, a2);
        m52 = r0;
    } else {
        u64 t2 = (u64)v0 & 0x1FFFFull;
        u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t2]);
        u64 v6 = At<u64>(t4, 0);
        u64 m49;
        if (v6 == 0) {
            u64 v7 = (u64)(s32)self->mUnk100;
            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)self->mUnkF8))[v7]);
            u64 v9 = At<u64>(t6, 0);
            u8* v10 = At<u8*>(v9, 0);
            u64 r1 = ((u64 (*)(u64, void*, u64))At<u64>(v10, 0xA0))(v9, a1, a2);
            m49 = r1;
        } else {
            u32 v12 = At<u32>(v6, 0x18);
            u64 m46;
            if (v12 != v0) {
                u64 v13 = (u64)(s32)self->mUnk100;
                u8* v14 = (u8*)self->mUnkF8;
                u8* t8 = (u8*)((u64)&((Elem10*)(v14))[v13]);
                u64 v15 = At<u64>(t8, 0);
                u64 r2 = ((u64 (*)(u64, void*, u64))VtableEntry(v15, 0xA0))(v15, a1, a2);
                m46 = r2;
            } else {
                u32 v18 = At<u8>(v6, 0x1C);
                u64 m43;
                if ((v18 & 6) != 2) {
                    u64 v19 = (u64)(s32)self->mUnk100;
                    u8* t11 = (u8*)((u64)&((Elem10*)((u8*)self->mUnkF8))[v19]);
                    u64 v21 = At<u64>(t11, 0);
                    u8* v22 = At<u8*>(v21, 0);
                    u64 r3 = ((u64 (*)(u64, void*, u64))At<u64>(v22, 0xA0))(v21, a1, a2);
                    m43 = r3;
                } else {
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u64 m40;
                    if ((u32)r4 != 0xAE5B877u) {
                        u64 v26 = (u64)(s32)self->mUnk100;
                        u8* t13 = (u8*)((u64)&((Elem10*)((u8*)self->mUnkF8))[v26]);
                        u64 v28 = At<u64>(t13, 0);
                        u64 v30 = (u64)VtableEntry(v28, 0xA0);
                        u64 r5 = ((u64 (*)(u64, void*, u64))v30)(v28, a1, a2);
                        m40 = r5;
                    } else {
                        u64 t14 = (u64)self->mUnkDC & 0x1FFFFull;
                        u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t14]);
                        u64 v32 = At<u64>(t16, 0);
                        u64 v34 = (u64)VtableEntry(v32, 0x10);
                        ((void (*)(u64))v34)(v32);
                        Floats3f r7 = Fn_7100A0D404((u8*)self + 0x170, v32);
                        u32 v35 = self->mUnkDC;
                        At<f32>(loc4, 0) = r7.f0;
                        At<f32>(loc4, 0x4) = r7.f1;
                        At<f32>(loc4, 0x8) = r7.f2;
                        u64 m31;
                        if ((u32)(v35 + 1) == 0) {
                            m31 = 0;  // cold
                        } else {
                            u8* t19 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v35 & 0x1FFFFull)]);
                            u64 v36 = At<u64>(t19, 0);
                            u64 m23;
                            if (v36 == 0) {
                                m23 = 0;  // cold
                            } else {
                                u32 v37 = At<u32>(v36, 0x18);
                                u64 m15;
                                if (v37 != v35) {
                                    m15 = 0;  // cold
                                } else {
                                    u32 v38 = At<u8>(v36, 0x1C);
                                    u64 m7;
                                    if ((v38 & 6) != 2) {
                                        m7 = 0;  // cold
                                    } else {
                                        u64 r8 = ((u64 (*)(u64))VtableEntry(v36, 0x10))(v36);
                                        u64 m0;
                                        if ((u32)r8 != 0xD0368513u) {
                                            m0 = 0;  // cold
                                        } else {
                                            m0 = v36;
                                        }
                                        m7 = m0;
                                    }
                                    m15 = m7;
                                }
                                m23 = m15;
                            }
                            m31 = m23;
                        }
                        u64 r9 = Fn_71002BDE00((u8*)self + 0x170, m31, loc28);
                        u32 m35;
                        if ((u32)r9 == 0) {
                            u64 v41 = At<u64>(m31, 0xA8);  // cold
                            u64 v42 = (u64)(s32)At<u32>(loc28, 0);  // cold
                            u8* t21 = (u8*)((u64)(v41 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x58u));  // cold
                            u32 v43 = At<u32>(t21, 0x60);  // cold
                            u32 m33;  // cold
                            if (v43 <= 5) {  // cold
                                u8* t22 = (u8*)((u64)(G_71013D0E04) + ((u64)(u32)v43 << 2));  // cold
                                m33 = At<u32>(t22, 0);  // cold
                            } else {
                                m33 = 0;  // cold
                            }
                            m35 = m33;  // cold
                        } else {
                            u8* t23 = (u8*)((u64)(G_71013D0E04) + ((u64)(u32)0 << 2));
                            m35 = At<u32>(t23, 0);
                        }
                        u64 r10 = Fn_7100A0D480(v6, a1, a2, loc4, (u64)m35);
                        u64 m38;
                        if ((((u32)r10 >> 0) & 1) != 0) {
                            m38 = r10;
                        } else {
                            u64 v46 = (u64)(s32)self->mUnk100;
                            u8* t25 = (u8*)((u64)&((Elem10*)((u8*)self->mUnkF8))[v46]);
                            u64 v48 = At<u64>(t25, 0);
                            u64 v50 = (u64)VtableEntry(v48, 0xA0);
                            u64 r11 = ((u64 (*)(u64, void*, u64))v50)(v48, a1, a2);
                            m38 = r11;
                        }
                        m40 = m38;
                    }
                    m43 = m40;
                }
                m46 = m43;
            }
            m49 = m46;
        }
        m52 = m49;
    }
    return m52;
}
