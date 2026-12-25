// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017BB9F0[] __asm__("g_71017BB9F0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u32, u32) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u32, void*, u32) __asm__("_ZnamPKcPv");

struct ObjBB65A0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBB65A0(ObjBB65A0* self, u8* a1);

// 0x7100BB65A0
u64 InitBB65A0(ObjBB65A0* self, u8* a1) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc24[0x4];
    alignas(4) u8 loc20[0x4];
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m8;
    u64 m6;
    if (v0 != 0) {
        u64 r0 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);  // cold
        m8 = r0;  // cold
        m6 = r0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 m5;
        u64 m3;
        if (v1 == 0) {
            u64 r1 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);  // cold
            m5 = r1;  // cold
            m3 = r1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 v3 = At<u64>((void*)v1, 0x18);
            u64 t0 = (u64)(v2 - v3);
            u64 m2;
            u64 m0;
            if (t0 < 0x28ull) {
                u64 r2 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);  // cold
                m2 = r2;  // cold
                m0 = r2;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0x8);
                u64 t1 = (u64)(v4 + v3);
                u64 t2 = (u64)(t1 + 0x7ull);
                u64 t3 = (u64)(v3 - t1);
                u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t5 = (u64)(t4 + t3);
                u64 t6 = (u64)(t5 + 0x28ull);
                At<u64>((void*)v1, 0x18) = t6;
                At<u64>(a1, 0x8) = t4;
                m2 = t4;
                m0 = (u64)(u64)self;
            }
            m5 = m2;
            m3 = m0;
        }
        m8 = m5;
        m6 = m3;
    }
    At<u64>((void*)m8, 0x20) = 0x0;
    At<u32>((void*)m8, 0x8) = 0xC7182298;
    At<void*>((void*)m8, 0x0) = G_71017BB9F0;
    At<u8>((void*)m8, 0xC) = 0x1;
    At<u16>(loc8, 0x14) = 0x0;
    At<void*>((void*)m8, 0x10) = G_71013BF994;
    At<u64>((void*)m8, 0x18) = 0x0;
    u32 v5 = (u32)self->mUnk29;
    u32 m11;
    u64 m9;
    if (v5 == 0) {
        u64 r3 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
        u32 v6 = (u32)At<u16>(loc8, 0x14);  // cold
        m11 = v6;  // cold
        m9 = r3;  // cold
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>(self, 0x8);
        u64 t7 = (u64)((u8*)v7) + v8;
        u32 v9 = (u32)At<u16>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x2;
        u64 v10 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v10 + 0x2;
        m11 = v9;
        m9 = m6;
    }
    u32 v11 = self->mUnk38;
    u32 t9 = (u32)(m11);
    if (!((v11 != 0x0u)))  // cold
        t9 = (u32)((u32)((u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
    if (!(t9 == 0)) {
        u64 l0 = m9;
        u64 l1 = 0x0;
        for (;;) {
            u32 v12 = (u32)self->mUnk29;
            At<u32>(loc20, 0x0) = 0x0;
            u32 m13;
            u64 m12;
            if (v12 == 0) {
                u64 r4 = Fn_CInputStream_Read(self, (loc20 + 0x0), 0x4, 0x0);  // cold
                u32 v13 = At<u32>(loc20, 0x0);  // cold
                m13 = v13;  // cold
                m12 = r4;  // cold
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(self, 0x8);
                u64 t10 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t10, 0x0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                m13 = v16;
                m12 = l0;
            }
            u32 v18 = self->mUnk38;
            u32 m14;
            if (v18 == 0) {
                u32 t11 = (u32)__builtin_bswap32(m13);  // cold
                m14 = t11;  // cold
            } else {
                m14 = m13;
            }
            u32 v19 = (u32)self->mUnk29;
            At<u16>(loc24, 0x0) = 0x0;
            u32 m16;
            u32 m18;
            u32 m17;
            u64 m15;
            if (v19 == 0) {
                At<u32>(loc8, 0x8) = m14;  // cold
                u64 r5 = Fn_CInputStream_Read(self, (loc24 + 0x0), 0x2, 0x0);  // cold
                u32 v20 = At<u32>(loc8, 0x8);  // cold
                u32 v21 = (u32)At<u16>(loc24, 0x0);  // cold
                u32 v22 = self->mUnk38;  // cold
                m16 = v21;  // cold
                m18 = v22;  // cold
                m17 = v20;  // cold
                m15 = r5;  // cold
            } else {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>(self, 0x8);
                u64 t12 = (u64)((u8*)v23) + v24;
                u32 v25 = (u32)At<u16>((void*)t12, 0x0);
                At<void*>(self, 0x8) = (u8*)v24 + 0x2;
                u64 v26 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v26 + 0x2;
                m16 = v25;
                m18 = v18;
                m17 = m14;
                m15 = m12;
            }
            u32 t13 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
            u32 t14 = (u32)((m18 != 0x0u) ? m16 : t13);
            u64 m33;
            if (m17 != 0x234988CFu) {
                u64 m21;
                if (m17 != 0xBE6281FBu) {
                    u64 r6 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)t14);  // cold
                    m21 = r6;  // cold
                } else {
                    u32 v27 = (u32)self->mUnk29;
                    At<u8>(loc28, 0x0) = 0x0;
                    u32 m20;
                    u64 m19;
                    if (v27 == 0) {
                        u64 r7 = Fn_CInputStream_Read(self, (loc28 + 0x0), 0x1, 0x0);  // cold
                        u32 v28 = (u32)At<u8>(loc28, 0x0);  // cold
                        m20 = v28;  // cold
                        m19 = r7;  // cold
                    } else {
                        u64 v29 = self->mUnk20;
                        u64 v30 = At<u64>(self, 0x8);
                        u64 t15 = (u64)((u8*)v29) + v30;
                        u32 v31 = (u32)At<u8>((void*)t15, 0x0);
                        At<void*>(self, 0x8) = (u8*)v30 + 0x1;
                        u64 v32 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v32 + 0x1;
                        m20 = v31;
                        m19 = m15;
                    }
                    u32 t16 = (u32)((m20 != 0x0u) ? 1 : 0);
                    At<u8>((void*)m8, 0xC) = (u8)t16;
                    m21 = m19;
                }
                m33 = m21;
            } else {
                u32 v33 = (u32)self->mUnk29;
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m24;
                u32 m23;
                u64 m22;
                if (v33 == 0) {
                    u64 r8 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);  // cold
                    u32 v34 = At<u32>(loc2C, 0x0);  // cold
                    u32 v35 = self->mUnk38;  // cold
                    m24 = v35;  // cold
                    m23 = v34;  // cold
                    m22 = r8;  // cold
                } else {
                    u64 v36 = self->mUnk20;
                    u64 v37 = At<u64>(self, 0x8);
                    u64 t17 = (u64)((u8*)v36) + v37;
                    u32 v38 = At<u32>((void*)t17, 0x0);
                    At<void*>(self, 0x8) = (u8*)v37 + 0x4;
                    u64 v39 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v39 + 0x4;
                    m24 = m18;
                    m23 = v38;
                    m22 = m15;
                }
                u32 m25;
                if (m24 == 0) {
                    u32 t18 = (u32)__builtin_bswap32(m23);  // cold
                    m25 = t18;  // cold
                } else {
                    m25 = m23;
                }
                u64 v40 = At<u64>(self, 0x8);
                u64 t19 = (u64)(s32)m25;
                u64 m30;
                if (m25 != 0) {
                    u64 v41 = self->mUnk10;
                    u64 m26;
                    u64 l2 = t19;
                    u64 l3 = v40;
                    for (;;) {
                        u64 t20 = (u64)(v41 - l3);
                        u64 t21 = (u64)((l2 < t20) ? l2 : t20);
                        if (t21 == 0) {
                            u64 v42 = self->mUnk00;  // cold
                            u64 v43 = At<u64>((void*)v42, 0x20);  // cold
                            At<u64>(loc8, 0x0) = l3;  // cold
                            At<u64>(loc8, 0x8) = t19;  // cold
                            u64 r9 = ((u64 (*)(void*, u64, u32))v43)(self, l2, 0x0);  // cold
                            u64 v44 = At<u64>(loc8, 0x0);  // cold
                            u64 v45 = At<u64>(loc8, 0x8);  // cold
                            if ((((u32)r9 >> 0) & 1) != 0) {  // cold
                                At<u64>(self, 0x8) = v44;  // cold
                                u64 v46 = At<u64>(self, 0x30);  // cold
                                u64 t22 = (u64)(v46 + v45);  // cold
                                At<u64>(self, 0x30) = t22;  // cold
                                m26 = r9;  // cold
                                break;
                            } else {
                                m26 = r9;  // cold
                                break;
                            }
                        } else {
                            u64 t23 = (u64)(t21 + l3);
                            u64 t24 = (u64)(l2 - t21);
                            if (l2 == t21) {
                                At<u64>(self, 0x8) = t23;
                                u64 v47 = At<u64>(self, 0x30);
                                u64 t25 = (u64)(v47 + t19);
                                At<u64>(self, 0x30) = t25;
                                m26 = m22;
                                break;
                            } else {
                                u64 nl2 = t24;
                                u64 nl3 = t23;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        }
                    }
                    m30 = m26;
                } else {
                    At<u64>(self, 0x8) = v40;
                    u64 v48 = At<u64>(self, 0x30);
                    u64 t26 = (u64)(v48 + t19);
                    At<u64>(self, 0x30) = t26;
                    m30 = m22;
                }
                m33 = m30;
            }
            u32 t27 = (u32)((u32)l1 + 0x1u);
            if (t27 != t9) {
                u64 nl0 = m33;
                u64 nl1 = (u64)t27;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    return m8;
}
