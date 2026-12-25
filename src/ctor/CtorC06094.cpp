// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_710034D318(void*, void*, u64) __asm__("Fn_710034D318");
u64 Fn_710053AAFC(void*, void*, u64) __asm__("Fn_710053AAFC");
u64 Fn_71007071B0(void*, void*, u64) __asm__("Fn_71007071B0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
u64 Fn_ReadProps53A160(void*, void*, u64) __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");

struct ObjC06094 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0xAD8];
    u64 mUnkB80;  // 0xB80
    u8 mPadB88[0x8];
    u32 mUnkB90;  // 0xB90
    u32 mUnkB94;  // 0xB94
    u64 mUnkB98;  // 0xB98
    u8 mPadBA0[0x198];
    u32 mUnkD38;  // 0xD38
    u32 mUnkD3C;  // 0xD3C
    u32 mUnkD40;  // 0xD40
    u32 mUnkD44;  // 0xD44
    u32 mUnkD48;  // 0xD48
    u32 mUnkD4C;  // 0xD4C
    u32 mUnkD50;  // 0xD50
    u32 mUnkD54;  // 0xD54
    u32 mUnkD58;  // 0xD58
    u32 mUnkD5C;  // 0xD5C
    u32 mUnkD60;  // 0xD60
    u32 mUnkD64;  // 0xD64
    u32 mUnkD68;  // 0xD68
    u8 mUnkD6C;  // 0xD6C
    u8 mUnkD6D;  // 0xD6D
    u8 mUnkD6E;  // 0xD6E
    u8 mUnkD6F;  // 0xD6F
    u8 mUnkD70;  // 0xD70
    u8 mUnkD71;  // 0xD71
    u8 mUnkD72;  // 0xD72
    u8 mUnkD73;  // 0xD73
    u8 mUnkD74;  // 0xD74
    u8 mUnkD75;  // 0xD75
    u8 mUnkD76;  // 0xD76
    u8 mUnkD77;  // 0xD77
    u8 mUnkD78;  // 0xD78
    u8 mUnkD79;  // 0xD79
    u8 mUnkD7A;  // 0xD7A
};

void InitC06094(ObjC06094* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C06094
void InitC06094(ObjC06094* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(frame, 0x0);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        u64 l1 = 0x2771A2BF;
        u64 l2 = (u64)(u64)(frame + 0x0);
        u64 l3 = 0x0;
        u64 l4 = 0xF4396F91;
        u64 l5 = a2;
        u64 l6 = 0x946299E6;
        u64 l7 = 0xC9EBCDBE;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m26;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m25;
            u64 m24;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0x0);
                m26 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m25 = (u64)(u64)(frame + 0x0);
                m24 = 0x2771A2BF;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m25 = l2;
                m24 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m29;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m29 = t4;
            } else {
                m29 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m39;
            u32 m40;
            f32 m30;
            f32 m31;
            f32 m32;
            f32 m33;
            u64 m38;
            u64 m37;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m39 = v16;
                m40 = v15;
                m30 = r2.f0;
                m31 = r2.f1;
                m32 = r2.f2;
                m33 = r2.f3;
                m38 = (u64)(u64)(frame + 0x0);
                m37 = 0x2771A2BF;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m39 = v13;
                m40 = v19;
                m30 = m18;
                m31 = m19;
                m32 = m20;
                m33 = m21;
                m38 = m25;
                m37 = m24;
            }
            u32 m41;
            if (m39 == 0) {
                u32 t6 = (u32)(u32)(((m40 >> 8) & 0x00FF00FF) | ((m40 & 0x00FF00FF) << 8));
                m41 = t6;
            } else {
                m41 = m40;
            }
            void* m999;
            u64 m1009;
            u64 m1010;
            u64 m1014;
            u64 m1015;
            u64 m1016;
            u64 m989;
            u64 m990;
            u64 m994;
            u64 m995;
            u64 m996;
            if ((s32)m29 <= (s32)(u32)l4) {
                u64 m561;
                u64 m562;
                u64 m566;
                u64 m567;
                u64 m568;
                u64 m513;
                u64 m514;
                u64 m517;
                u64 m518;
                u64 m519;
                if ((s32)m29 > (s32)(u32)l7) {
                    u64 m305;
                    u64 m306;
                    u64 m309;
                    u64 m310;
                    u64 m311;
                    u64 m281;
                    u64 m282;
                    u64 m285;
                    u64 m286;
                    u64 m287;
                    if ((s32)m29 <= (s32)0xE53ECCFCu) {
                        u64 m94;
                        u64 m95;
                        if ((s32)m29 > (s32)0xDB26D3B4u) {
                            u64 m72;
                            u64 m73;
                            if (m29 == 0xDB26D3B5u) {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m51;
                                u32 m52;
                                u64 m49;
                                u64 m50;
                                if (v21 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v22 = At<u32>(frame, 0x0);
                                    u32 v23 = At<u32>(a1, 0x38);
                                    m51 = v23;
                                    m52 = v22;
                                    m49 = 0x2771A2BF;
                                    m50 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                    m51 = m39;
                                    m52 = v26;
                                    m49 = m37;
                                    m50 = m38;
                                }
                                u32 m53;
                                if (m51 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m52);
                                    m53 = t8;
                                } else {
                                    m53 = m52;
                                }
                                self->mUnkD58 = m53;
                                m72 = m49;
                                m73 = m50;
                            } else {
                                if (m29 != 0xDE763AAFu) {
                                    goto tail1;
                                }
                                u32 v28 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m63;
                                u64 m61;
                                u64 m62;
                                if (v28 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v29 = (u32)At<u8>(frame, 0x0);
                                    m63 = v29;
                                    m61 = 0x2771A2BF;
                                    m62 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v30 = At<u64>(a1, 0x20);
                                    u64 v31 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v30) + v31;
                                    u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                    u64 v33 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                    m63 = v32;
                                    m61 = m37;
                                    m62 = m38;
                                }
                                u32 t10 = (u32)((m63 != 0x0u) ? 1 : 0);
                                self->mUnkD7A = (u8)t10;
                                m72 = m61;
                                m73 = m62;
                            }
                            m94 = m72;
                            m95 = m73;
                        } else {
                            if (m29 == 0xC9EBCDBFu) {
                                m999 = (u8*)self + 0x418;
                                goto tail0;
                            }
                            if (m29 != 0xCF68499Bu) {
                                goto tail1;
                            }
                            u32 v34 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m85;
                            u64 m83;
                            u64 m84;
                            if (v34 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                u32 v35 = (u32)At<u8>(frame, 0x0);
                                m85 = v35;
                                m83 = 0x2771A2BF;
                                m84 = (u64)(u64)(frame + 0x0);
                            } else {
                                u64 v36 = At<u64>(a1, 0x20);
                                u64 v37 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v36) + v37;
                                u32 v38 = (u32)At<u8>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v37 + 0x1;
                                u64 v39 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v39 + 0x1;
                                m85 = v38;
                                m83 = m37;
                                m84 = m38;
                            }
                            u32 t12 = (u32)((m85 != 0x0u) ? 1 : 0);
                            self->mUnkD6F = (u8)t12;
                            m94 = m83;
                            m95 = m84;
                        }
                        m281 = m94;
                        m282 = m95;
                        m285 = l4;
                        m286 = l6;
                        m287 = l7;
                    } else {
                        u64 m265;
                        u64 m266;
                        u64 m269;
                        u64 m270;
                        u64 m271;
                        if ((s32)m29 <= (s32)0xEC8A7011u) {
                            u64 m175;
                            u64 m176;
                            u64 m179;
                            u64 m180;
                            u64 m181;
                            if (m29 == 0xE53ECCFDu) {
                                u32 v40 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m107;
                                u32 m108;
                                u64 m105;
                                u64 m106;
                                if (v40 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v41 = At<u32>(frame, 0x0);
                                    u32 v42 = At<u32>(a1, 0x38);
                                    m107 = v42;
                                    m108 = v41;
                                    m105 = 0x2771A2BF;
                                    m106 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v43 = At<u64>(a1, 0x20);
                                    u64 v44 = At<u64>(a1, 0x8);
                                    u64 t13 = (u64)((u8*)v43) + v44;
                                    u32 v45 = At<u32>((void*)t13, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
                                    u64 v46 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v46 + 0x4;
                                    m107 = m39;
                                    m108 = v45;
                                    m105 = m37;
                                    m106 = m38;
                                }
                                u32 m109;
                                if (m107 == 0) {
                                    u32 t14 = (u32)__builtin_bswap32(m108);
                                    m109 = t14;
                                } else {
                                    m109 = m108;
                                }
                                self->mUnkD68 = m109;
                                m175 = m105;
                                m176 = m106;
                                m179 = l4;
                                m180 = l6;
                                m181 = l7;
                            } else {
                                if (m29 != 0xE9C1DA97u) {
                                    goto tail1;
                                }
                                Fn_ReadKeyList1E2D58((frame + 0x0), a1, 0x0);
                                if ((u64)(u64)((frame + 0x0)) == (u64)((u64)self + 0xB80)) {
                                    u64 v47 = At<u64>((void*)m38, 0x20);
                                    At<u64>(self, 0xBA0) = v47;
                                    u64 v48 = At<u64>(frame, 0x18);
                                    u64 v49 = At<u64>(frame, 0x8);
                                    u32 v50 = At<u32>((void*)m38, 0x27);
                                    At<u32>(self, 0xBA7) = v50;
                                    if (!((u8*)v49 == (u8*)v48)) {
                                        if (!(v48 == 0)) {
                                            HeapFree((void*)v48);
                                        }
                                    }
                                } else {
                                    u64 v57 = self->mUnkB98;
                                    self->mUnkB90 = 0x0;
                                    if (!(v57 == 0)) {
                                        u64 v58 = At<u64>(self, 0xB88);
                                        if ((u8*)v58 != (u8*)v57) {
                                            HeapFree((void*)v57);
                                        }
                                    }
                                    u64 v65 = At<u64>(frame, 0x0);
                                    u64 v66 = At<u64>(frame, 0x8);
                                    At<u64>(self, 0xB88) = 0x0;
                                    self->mUnkB80 = v65;
                                    if (v66 != 0) {
                                        if (v66 == (u64)(u64)((frame + 0x0))) {
                                            At<void*>(self, 0xB88) = (u8*)self + 0xB80;
                                        } else {
                                            At<void*>(frame, 0x8) = (frame + 0x0);
                                            At<u64>(self, 0xB88) = v66;
                                        }
                                    } else {
                                        At<void*>(frame, 0x8) = (frame + 0x0);
                                    }
                                    u32 v67 = At<u32>(frame, 0x10);
                                    u32 v68 = At<u32>(frame, 0x14);
                                    u64 v69 = At<u64>(frame, 0x18);
                                    self->mUnkB90 = v67;
                                    u64 v70 = At<u64>((void*)m38, 0x20);
                                    u32 v71 = At<u32>((void*)m38, 0x27);
                                    self->mUnkB94 = v68;
                                    self->mUnkB98 = v69;
                                    At<u64>(self, 0xBA0) = v70;
                                    At<u32>(self, 0xBA7) = v71;
                                }
                                m175 = 0x2771A2BF;
                                m176 = (u64)(u64)(frame + 0x0);
                                m179 = (u64)(u32)l4;
                                m180 = 0x946299E6;
                                m181 = (u64)(u32)l7;
                            }
                            m265 = m175;
                            m266 = m176;
                            m269 = m179;
                            m270 = m180;
                            m271 = m181;
                        } else {
                            if (m29 == 0xEC8A7012u) {
                                Fn_ReadProps53A160((u8*)self + 0x498, a1, l5);
                                goto tail2;
                            }
                            if (m29 == 0xEE4E313Du) {
                                u32 v72 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m193;
                                u32 m189;
                                f32 m184;
                                f32 m185;
                                f32 m186;
                                f32 m187;
                                if (v72 == 0) {
                                    Floats4f r11 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x0), 0x4, 0x0);
                                    u64 xj11_0 = JUNK_X(0);
                                    u32 v73 = At<u32>(frame, 0x0);
                                    u32 v74 = At<u32>(a1, 0x38);
                                    m193 = v74;
                                    m189 = v73;
                                    m184 = r11.f0;
                                    m185 = r11.f1;
                                    m186 = r11.f2;
                                    m187 = r11.f3;
                                } else {
                                    u64 v75 = At<u64>(a1, 0x20);
                                    u64 v76 = At<u64>(a1, 0x8);
                                    u64 t25 = (u64)((u8*)v75) + v76;
                                    u32 v77 = At<u32>((void*)t25, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v76 + 0x4;
                                    u64 v78 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v78 + 0x4;
                                    m193 = m39;
                                    m189 = v77;
                                    m184 = m30;
                                    m185 = m31;
                                    m186 = m32;
                                    m187 = m33;
                                }
                                u32 m195;
                                if (m193 == 0) {
                                    u32 t26 = (u32)__builtin_bswap32(m189);
                                    m195 = t26;
                                } else {
                                    m195 = m189;
                                }
                                u64 m203;
                                if (m195 == 0) {
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<void*>(frame, 0x8) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    m203 = (u64)m195;
                                } else {
                                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m195, l5));
                                    m203 = 0x0;
                                }
                                u64 v79 = At<u64>(frame, 0x0);
                                u64 v80 = At<u64>(frame, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v81 = self->mUnk98;
                                u64 m231;
                                u64 m229;
                                if ((u8*)v81 == (u8*)v79) {
                                    m231 = v80;
                                    m229 = m203;
                                } else {
                                    u64 v82 = self->mUnkA0;
                                    u32 m212;
                                    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m212 = t36;
                                    u64 m218;
                                    if ((s32)m212 > (s32)0x0u) {
                                        m218 = m203;
                                    } else {
                                        u64 v83 = self->mUnkA0;
                                        u64 v84 = At<u64>((void*)v83, 0x0);
                                        u64 v85 = At<u64>((void*)v84, 0x8);
                                        Pair2 p13 = ((Pair2 (*)(u64, u64))v85)(v83, m203);
                                        u64 y13 = p13.y;
                                        m218 = y13;
                                    }
                                    self->mUnk98 = v79;
                                    self->mUnkA0 = v80;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    m231 = (u64)(u64)G_7101825338;
                                    m229 = m218;
                                }
                                u32 m235;
                                u32 t44 = __atomic_sub_fetch((u32*)((u8*)m231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m235 = t44;
                                u64 m241;
                                if ((s32)m235 > (s32)0x0u) {
                                    m241 = m229;
                                } else {
                                    u64 v86 = At<u64>((void*)m231, 0x0);
                                    u64 v87 = At<u64>((void*)v86, 0x8);
                                    Pair2 p14 = ((Pair2 (*)(u64, u64))v87)(m231, m229);
                                    u64 y14 = p14.y;
                                    m241 = y14;
                                }
                                u64 v88 = At<u64>(frame, 0x8);
                                u32 m246;
                                u32 t48 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m246 = t48;
                                if (!((s32)m246 > (s32)0x0u)) {
                                    u64 v89 = At<u64>(frame, 0x8);
                                    u64 v90 = At<u64>((void*)v89, 0x0);
                                    u64 v91 = At<u64>((void*)v90, 0x8);
                                    ((u64 (*)(u64, u64))v91)(v89, m241);
                                    goto tail2;
                                }
                            } else {
                                if (m29 != 0xF07718A9u) {
                                    goto tail1;
                                }
                                Fn_7100144F8C((frame + 0x0), a1);
                                u64 v92 = At<u64>(frame, 0x0);
                                u64 v93 = At<u64>(frame, 0x8);
                                self->mUnk88 = v92;
                                self->mUnk90 = v93;
                            }
                            m265 = 0x2771A2BF;
                            m266 = (u64)(u64)(frame + 0x0);
                            m269 = l4;
                            m270 = l6;
                            m271 = l7;
                        }
                        m281 = m265;
                        m282 = m266;
                        m285 = m269;
                        m286 = m270;
                        m287 = m271;
                    }
                    m305 = m281;
                    m306 = m282;
                    m309 = m285;
                    m310 = m286;
                    m311 = m287;
                    goto tail6;
                    tail2:;
                    {
                        m305 = 0x2771A2BF;
                        m306 = (u64)(u64)(frame + 0x0);
                        m309 = l4;
                        m310 = l6;
                        m311 = l7;
                    }
                    tail6:;
                    m513 = m305;
                    m514 = m306;
                    m517 = m309;
                    m518 = m310;
                    m519 = m311;
                } else {
                    u64 m502;
                    u64 m503;
                    if ((s32)m29 <= (s32)(u32)l6) {
                        u64 m388;
                        u64 m389;
                        if ((s32)m29 > (s32)0x8D966DE9u) {
                            u64 m343;
                            u64 m344;
                            if (m29 == 0x8D966DEAu) {
                                u32 v94 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m323;
                                u64 m321;
                                u64 m322;
                                if (v94 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v95 = (u32)At<u8>(frame, 0x0);
                                    m323 = v95;
                                    m321 = 0x2771A2BF;
                                    m322 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v96 = At<u64>(a1, 0x20);
                                    u64 v97 = At<u64>(a1, 0x8);
                                    u64 t51 = (u64)((u8*)v96) + v97;
                                    u32 v98 = (u32)At<u8>((void*)t51, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v97 + 0x1;
                                    u64 v99 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v99 + 0x1;
                                    m323 = v98;
                                    m321 = m37;
                                    m322 = m38;
                                }
                                u32 t52 = (u32)((m323 != 0x0u) ? 1 : 0);
                                self->mUnkD75 = (u8)t52;
                                m343 = m321;
                                m344 = m322;
                            } else {
                                if (m29 != 0x93827D39u) {
                                    goto tail1;
                                }
                                u32 v100 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m334;
                                u64 m332;
                                u64 m333;
                                if (v100 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v101 = (u32)At<u8>(frame, 0x0);
                                    m334 = v101;
                                    m332 = 0x2771A2BF;
                                    m333 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v102 = At<u64>(a1, 0x20);
                                    u64 v103 = At<u64>(a1, 0x8);
                                    u64 t53 = (u64)((u8*)v102) + v103;
                                    u32 v104 = (u32)At<u8>((void*)t53, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v103 + 0x1;
                                    u64 v105 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v105 + 0x1;
                                    m334 = v104;
                                    m332 = m37;
                                    m333 = m38;
                                }
                                u32 t54 = (u32)((m334 != 0x0u) ? 1 : 0);
                                self->mUnkD72 = (u8)t54;
                                m343 = m332;
                                m344 = m333;
                            }
                            m388 = m343;
                            m389 = m344;
                        } else {
                            u64 m377;
                            u64 m378;
                            if (m29 == 0x806DC4C2u) {
                                u32 v106 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m356;
                                u32 m357;
                                u64 m354;
                                u64 m355;
                                if (v106 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v107 = At<u32>(frame, 0x0);
                                    u32 v108 = At<u32>(a1, 0x38);
                                    m356 = v108;
                                    m357 = v107;
                                    m354 = 0x2771A2BF;
                                    m355 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v109 = At<u64>(a1, 0x20);
                                    u64 v110 = At<u64>(a1, 0x8);
                                    u64 t55 = (u64)((u8*)v109) + v110;
                                    u32 v111 = At<u32>((void*)t55, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v110 + 0x4;
                                    u64 v112 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v112 + 0x4;
                                    m356 = m39;
                                    m357 = v111;
                                    m354 = m37;
                                    m355 = m38;
                                }
                                u32 m358;
                                if (m356 == 0) {
                                    u32 t56 = (u32)__builtin_bswap32(m357);
                                    m358 = t56;
                                } else {
                                    m358 = m357;
                                }
                                self->mUnkD48 = m358;
                                m377 = m354;
                                m378 = m355;
                            } else {
                                if (m29 != 0x882B8776u) {
                                    goto tail1;
                                }
                                u32 v113 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m368;
                                u64 m366;
                                u64 m367;
                                if (v113 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v114 = (u32)At<u8>(frame, 0x0);
                                    m368 = v114;
                                    m366 = 0x2771A2BF;
                                    m367 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v115 = At<u64>(a1, 0x20);
                                    u64 v116 = At<u64>(a1, 0x8);
                                    u64 t57 = (u64)((u8*)v115) + v116;
                                    u32 v117 = (u32)At<u8>((void*)t57, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v116 + 0x1;
                                    u64 v118 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v118 + 0x1;
                                    m368 = v117;
                                    m366 = m37;
                                    m367 = m38;
                                }
                                u32 t58 = (u32)((m368 != 0x0u) ? 1 : 0);
                                self->mUnkD74 = (u8)t58;
                                m377 = m366;
                                m378 = m367;
                            }
                            m388 = m377;
                            m389 = m378;
                        }
                        m502 = m388;
                        m503 = m389;
                    } else {
                        u64 m491;
                        u64 m492;
                        if ((s32)m29 <= (s32)0xA56067B6u) {
                            u64 m423;
                            u64 m424;
                            if (m29 == 0x946299E7u) {
                                u32 v119 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m401;
                                u32 m402;
                                u64 m399;
                                u64 m400;
                                if (v119 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v120 = At<u32>(frame, 0x0);
                                    u32 v121 = At<u32>(a1, 0x38);
                                    m401 = v121;
                                    m402 = v120;
                                    m399 = 0x2771A2BF;
                                    m400 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v122 = At<u64>(a1, 0x20);
                                    u64 v123 = At<u64>(a1, 0x8);
                                    u64 t59 = (u64)((u8*)v122) + v123;
                                    u32 v124 = At<u32>((void*)t59, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v123 + 0x4;
                                    u64 v125 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v125 + 0x4;
                                    m401 = m39;
                                    m402 = v124;
                                    m399 = m37;
                                    m400 = m38;
                                }
                                u32 m403;
                                if (m401 == 0) {
                                    u32 t60 = (u32)__builtin_bswap32(m402);
                                    m403 = t60;
                                } else {
                                    m403 = m402;
                                }
                                self->mUnkD3C = m403;
                                m423 = m399;
                                m424 = m400;
                            } else {
                                if (m29 != 0x9588CEA1u) {
                                    goto tail1;
                                }
                                u32 v126 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m413;
                                u32 m414;
                                u64 m411;
                                u64 m412;
                                if (v126 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v127 = At<u32>(frame, 0x0);
                                    u32 v128 = At<u32>(a1, 0x38);
                                    m413 = v128;
                                    m414 = v127;
                                    m411 = 0x2771A2BF;
                                    m412 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v129 = At<u64>(a1, 0x20);
                                    u64 v130 = At<u64>(a1, 0x8);
                                    u64 t61 = (u64)((u8*)v129) + v130;
                                    u32 v131 = At<u32>((void*)t61, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v130 + 0x4;
                                    u64 v132 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v132 + 0x4;
                                    m413 = m39;
                                    m414 = v131;
                                    m411 = m37;
                                    m412 = m38;
                                }
                                u32 m415;
                                if (m413 == 0) {
                                    u32 t62 = (u32)__builtin_bswap32(m414);
                                    m415 = t62;
                                } else {
                                    m415 = m414;
                                }
                                self->mUnkD54 = m415;
                                m423 = m411;
                                m424 = m412;
                            }
                            m491 = m423;
                            m492 = m424;
                        } else {
                            u64 m480;
                            u64 m481;
                            if (m29 == 0xA56067B7u) {
                                u32 v133 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m436;
                                u32 m437;
                                u64 m434;
                                u64 m435;
                                if (v133 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v134 = At<u32>(frame, 0x0);
                                    u32 v135 = At<u32>(a1, 0x38);
                                    m436 = v135;
                                    m437 = v134;
                                    m434 = 0x2771A2BF;
                                    m435 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v136 = At<u64>(a1, 0x20);
                                    u64 v137 = At<u64>(a1, 0x8);
                                    u64 t63 = (u64)((u8*)v136) + v137;
                                    u32 v138 = At<u32>((void*)t63, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v137 + 0x4;
                                    u64 v139 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v139 + 0x4;
                                    m436 = m39;
                                    m437 = v138;
                                    m434 = m37;
                                    m435 = m38;
                                }
                                u32 m438;
                                if (m436 == 0) {
                                    u32 t64 = (u32)__builtin_bswap32(m437);
                                    m438 = t64;
                                } else {
                                    m438 = m437;
                                }
                                self->mUnkD50 = m438;
                                m480 = m434;
                                m481 = m435;
                            } else {
                                u64 m469;
                                u64 m470;
                                if (m29 == 0xBB532427u) {
                                    u32 v140 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m448;
                                    u32 m449;
                                    u64 m446;
                                    u64 m447;
                                    if (v140 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v141 = At<u32>(frame, 0x0);
                                        u32 v142 = At<u32>(a1, 0x38);
                                        m448 = v142;
                                        m449 = v141;
                                        m446 = 0x2771A2BF;
                                        m447 = (u64)(u64)(frame + 0x0);
                                    } else {
                                        u64 v143 = At<u64>(a1, 0x20);
                                        u64 v144 = At<u64>(a1, 0x8);
                                        u64 t65 = (u64)((u8*)v143) + v144;
                                        u32 v145 = At<u32>((void*)t65, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v144 + 0x4;
                                        u64 v146 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v146 + 0x4;
                                        m448 = m39;
                                        m449 = v145;
                                        m446 = m37;
                                        m447 = m38;
                                    }
                                    u32 m450;
                                    if (m448 == 0) {
                                        u32 t66 = (u32)__builtin_bswap32(m449);
                                        m450 = t66;
                                    } else {
                                        m450 = m449;
                                    }
                                    self->mUnkD4C = m450;
                                    m469 = m446;
                                    m470 = m447;
                                } else {
                                    if (m29 != 0xC70A2E26u) {
                                        goto tail1;
                                    }
                                    u32 v147 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x0) = 0x0;
                                    u32 m460;
                                    u64 m458;
                                    u64 m459;
                                    if (v147 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v148 = (u32)At<u8>(frame, 0x0);
                                        m460 = v148;
                                        m458 = 0x2771A2BF;
                                        m459 = (u64)(u64)(frame + 0x0);
                                    } else {
                                        u64 v149 = At<u64>(a1, 0x20);
                                        u64 v150 = At<u64>(a1, 0x8);
                                        u64 t67 = (u64)((u8*)v149) + v150;
                                        u32 v151 = (u32)At<u8>((void*)t67, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v150 + 0x1;
                                        u64 v152 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v152 + 0x1;
                                        m460 = v151;
                                        m458 = m37;
                                        m459 = m38;
                                    }
                                    u32 t68 = (u32)((m460 != 0x0u) ? 1 : 0);
                                    self->mUnkD73 = (u8)t68;
                                    m469 = m458;
                                    m470 = m459;
                                }
                                m480 = m469;
                                m481 = m470;
                            }
                            m491 = m480;
                            m492 = m481;
                        }
                        m502 = m491;
                        m503 = m492;
                    }
                    m513 = m502;
                    m514 = m503;
                    m517 = l4;
                    m518 = l6;
                    m519 = l7;
                }
                m561 = m513;
                m562 = m514;
                m566 = m517;
                m567 = m518;
                m568 = m519;
                goto tail10;
                tail1:;
                {
                    u64 v153 = At<u64>(a1, 0x8);
                    u64 m539;
                    u64 m537;
                    u64 m549;
                    u64 m538;
                    u64 m550;
                    if (!(m41 != 0)) {
                        m539 = v153;
                        m537 = m37;
                        m538 = m38;
                        goto tail11;
                    }
                    {
                        u64 v154 = At<u64>(a1, 0x10);
                        u64 l8 = (u64)m41;
                        u64 l9 = v153;
                        for (;;) {
                            u64 t69 = (u64)(v154 - l9);
                            u64 t70 = (u64)((l8 < t69) ? l8 : t69);
                            if (t70 == 0) {
                                u64 v155 = At<u64>(a1, 0x0);
                                u64 v156 = At<u64>((void*)v155, 0x20);
                                u64 r26 = ((u64 (*)(void*, u64))v156)(a1, l8);
                                if ((((u32)r26 >> 0) & 1) != 0) {
                                    m539 = l9;
                                    m537 = 0x2771A2BF;
                                    m538 = (u64)(u64)(frame + 0x0);
                                    goto tail11;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t71 = (u64)(t70 + l9);
                                u64 t72 = (u64)(l8 - t70);
                                if ((u8*)l8 == (u8*)t70) {
                                    m539 = t71;
                                    m537 = m37;
                                    m538 = m38;
                                    goto tail11;
                                } else {
                                    u64 nl8 = t72;
                                    u64 nl9 = t71;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                }
                            }
                        }
                        m549 = 0x2771A2BF;
                        m550 = (u64)(u64)(frame + 0x0);
                        goto tail12;
                    }
                    tail11:;
                    {
                        u64 v157 = At<u64>(a1, 0x30);
                        At<u64>(a1, 0x8) = m539;
                        u64 t73 = (u64)(v157 + (u64)m41);
                        At<u64>(a1, 0x30) = t73;
                        m549 = m537;
                        m550 = m538;
                    }
                    tail12:;
                    m561 = m549;
                    m562 = m550;
                    m566 = l4;
                    m567 = l6;
                    m568 = l7;
                }
                tail10:;
                m989 = m561;
                m990 = m562;
                m994 = m566;
                m995 = m567;
                m996 = m568;
            } else {
                u64 m975;
                u64 m976;
                u64 m932;
                u64 m933;
                if ((s32)m29 <= (s32)(u32)m37) {
                    u64 m757;
                    u64 m758;
                    if ((s32)m29 <= (s32)0x3530608u) {
                        u64 m645;
                        u64 m646;
                        if ((s32)m29 > (s32)0x249BA6u) {
                            u64 m600;
                            u64 m601;
                            if (m29 == 0x249BA7u) {
                                u32 v158 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m580;
                                u64 m578;
                                u64 m579;
                                if (v158 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v159 = (u32)At<u8>(frame, 0x0);
                                    m580 = v159;
                                    m578 = 0x2771A2BF;
                                    m579 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v160 = At<u64>(a1, 0x20);
                                    u64 v161 = At<u64>(a1, 0x8);
                                    u64 t74 = (u64)((u8*)v160) + v161;
                                    u32 v162 = (u32)At<u8>((void*)t74, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v161 + 0x1;
                                    u64 v163 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v163 + 0x1;
                                    m580 = v162;
                                    m578 = m37;
                                    m579 = m38;
                                }
                                u32 t75 = (u32)((m580 != 0x0u) ? 1 : 0);
                                self->mUnkD79 = (u8)t75;
                                m600 = m578;
                                m601 = m579;
                            } else {
                                if (m29 != 0xADAE8Cu) {
                                    goto tail13;
                                }
                                u32 v164 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m591;
                                u64 m589;
                                u64 m590;
                                if (v164 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v165 = (u32)At<u8>(frame, 0x0);
                                    m591 = v165;
                                    m589 = 0x2771A2BF;
                                    m590 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v166 = At<u64>(a1, 0x20);
                                    u64 v167 = At<u64>(a1, 0x8);
                                    u64 t76 = (u64)((u8*)v166) + v167;
                                    u32 v168 = (u32)At<u8>((void*)t76, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v167 + 0x1;
                                    u64 v169 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v169 + 0x1;
                                    m591 = v168;
                                    m589 = m37;
                                    m590 = m38;
                                }
                                u32 t77 = (u32)((m591 != 0x0u) ? 1 : 0);
                                self->mUnkD77 = (u8)t77;
                                m600 = m589;
                                m601 = m590;
                            }
                            m645 = m600;
                            m646 = m601;
                        } else {
                            u64 m634;
                            u64 m635;
                            if (m29 == 0xF4396F92u) {
                                u32 v170 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m613;
                                u64 m611;
                                u64 m612;
                                if (v170 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v171 = (u32)At<u8>(frame, 0x0);
                                    m613 = v171;
                                    m611 = 0x2771A2BF;
                                    m612 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v172 = At<u64>(a1, 0x20);
                                    u64 v173 = At<u64>(a1, 0x8);
                                    u64 t78 = (u64)((u8*)v172) + v173;
                                    u32 v174 = (u32)At<u8>((void*)t78, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v173 + 0x1;
                                    u64 v175 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v175 + 0x1;
                                    m613 = v174;
                                    m611 = m37;
                                    m612 = m38;
                                }
                                u32 t79 = (u32)((m613 != 0x0u) ? 1 : 0);
                                self->mUnkD6D = (u8)t79;
                                m634 = m611;
                                m635 = m612;
                            } else {
                                if (m29 != 0xF8A4B556u) {
                                    goto tail13;
                                }
                                u32 v176 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m624;
                                u32 m625;
                                u64 m622;
                                u64 m623;
                                if (v176 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v177 = At<u32>(frame, 0x0);
                                    u32 v178 = At<u32>(a1, 0x38);
                                    m624 = v178;
                                    m625 = v177;
                                    m622 = 0x2771A2BF;
                                    m623 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v179 = At<u64>(a1, 0x20);
                                    u64 v180 = At<u64>(a1, 0x8);
                                    u64 t80 = (u64)((u8*)v179) + v180;
                                    u32 v181 = At<u32>((void*)t80, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v180 + 0x4;
                                    u64 v182 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v182 + 0x4;
                                    m624 = m39;
                                    m625 = v181;
                                    m622 = m37;
                                    m623 = m38;
                                }
                                u32 m626;
                                if (m624 == 0) {
                                    u32 t81 = (u32)__builtin_bswap32(m625);
                                    m626 = t81;
                                } else {
                                    m626 = m625;
                                }
                                self->mUnkD64 = m626;
                                m634 = m622;
                                m635 = m623;
                            }
                            m645 = m634;
                            m646 = m635;
                        }
                        m757 = m645;
                        m758 = m646;
                    } else {
                        u64 m746;
                        u64 m747;
                        if ((s32)m29 <= (s32)0x8C227EAu) {
                            u64 m679;
                            u64 m680;
                            if (m29 == 0x3530609u) {
                                u32 v183 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m658;
                                u32 m659;
                                u64 m656;
                                u64 m657;
                                if (v183 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v184 = At<u32>(frame, 0x0);
                                    u32 v185 = At<u32>(a1, 0x38);
                                    m658 = v185;
                                    m659 = v184;
                                    m656 = 0x2771A2BF;
                                    m657 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v186 = At<u64>(a1, 0x20);
                                    u64 v187 = At<u64>(a1, 0x8);
                                    u64 t82 = (u64)((u8*)v186) + v187;
                                    u32 v188 = At<u32>((void*)t82, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v187 + 0x4;
                                    u64 v189 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v189 + 0x4;
                                    m658 = m39;
                                    m659 = v188;
                                    m656 = m37;
                                    m657 = m38;
                                }
                                u32 m660;
                                if (m658 == 0) {
                                    u32 t83 = (u32)__builtin_bswap32(m659);
                                    m660 = t83;
                                } else {
                                    m660 = m659;
                                }
                                self->mUnkD40 = m660;
                                m679 = m656;
                                m680 = m657;
                            } else {
                                if (m29 != 0x4CA1044u) {
                                    goto tail13;
                                }
                                u32 v190 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m670;
                                u64 m668;
                                u64 m669;
                                if (v190 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v191 = (u32)At<u8>(frame, 0x0);
                                    m670 = v191;
                                    m668 = 0x2771A2BF;
                                    m669 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v192 = At<u64>(a1, 0x20);
                                    u64 v193 = At<u64>(a1, 0x8);
                                    u64 t84 = (u64)((u8*)v192) + v193;
                                    u32 v194 = (u32)At<u8>((void*)t84, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v193 + 0x1;
                                    u64 v195 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v195 + 0x1;
                                    m670 = v194;
                                    m668 = m37;
                                    m669 = m38;
                                }
                                u32 t85 = (u32)((m670 != 0x0u) ? 1 : 0);
                                self->mUnkD76 = (u8)t85;
                                m679 = m668;
                                m680 = m669;
                            }
                            m746 = m679;
                            m747 = m680;
                        } else {
                            u64 m735;
                            u64 m736;
                            if (m29 == 0x8C227EBu) {
                                u32 v196 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m692;
                                u64 m690;
                                u64 m691;
                                if (v196 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v197 = (u32)At<u8>(frame, 0x0);
                                    m692 = v197;
                                    m690 = 0x2771A2BF;
                                    m691 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v198 = At<u64>(a1, 0x20);
                                    u64 v199 = At<u64>(a1, 0x8);
                                    u64 t86 = (u64)((u8*)v198) + v199;
                                    u32 v200 = (u32)At<u8>((void*)t86, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v199 + 0x1;
                                    u64 v201 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v201 + 0x1;
                                    m692 = v200;
                                    m690 = m37;
                                    m691 = m38;
                                }
                                u32 t87 = (u32)((m692 != 0x0u) ? 1 : 0);
                                self->mUnkD78 = (u8)t87;
                                m735 = m690;
                                m736 = m691;
                            } else {
                                u64 m724;
                                u64 m725;
                                if (m29 == 0x12A743A7u) {
                                    u32 v202 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m703;
                                    u32 m704;
                                    u64 m701;
                                    u64 m702;
                                    if (v202 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v203 = At<u32>(frame, 0x0);
                                        u32 v204 = At<u32>(a1, 0x38);
                                        m703 = v204;
                                        m704 = v203;
                                        m701 = 0x2771A2BF;
                                        m702 = (u64)(u64)(frame + 0x0);
                                    } else {
                                        u64 v205 = At<u64>(a1, 0x20);
                                        u64 v206 = At<u64>(a1, 0x8);
                                        u64 t88 = (u64)((u8*)v205) + v206;
                                        u32 v207 = At<u32>((void*)t88, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v206 + 0x4;
                                        u64 v208 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v208 + 0x4;
                                        m703 = m39;
                                        m704 = v207;
                                        m701 = m37;
                                        m702 = m38;
                                    }
                                    u32 m705;
                                    if (m703 == 0) {
                                        u32 t89 = (u32)__builtin_bswap32(m704);
                                        m705 = t89;
                                    } else {
                                        m705 = m704;
                                    }
                                    self->mUnkD44 = m705;
                                    m724 = m701;
                                    m725 = m702;
                                } else {
                                    if (m29 != 0x27190BA3u) {
                                        goto tail13;
                                    }
                                    u32 v209 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x0) = 0x0;
                                    u32 m715;
                                    u64 m713;
                                    u64 m714;
                                    if (v209 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v210 = (u32)At<u8>(frame, 0x0);
                                        m715 = v210;
                                        m713 = 0x2771A2BF;
                                        m714 = (u64)(u64)(frame + 0x0);
                                    } else {
                                        u64 v211 = At<u64>(a1, 0x20);
                                        u64 v212 = At<u64>(a1, 0x8);
                                        u64 t90 = (u64)((u8*)v211) + v212;
                                        u32 v213 = (u32)At<u8>((void*)t90, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v212 + 0x1;
                                        u64 v214 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v214 + 0x1;
                                        m715 = v213;
                                        m713 = m37;
                                        m714 = m38;
                                    }
                                    u32 t91 = (u32)((m715 != 0x0u) ? 1 : 0);
                                    self->mUnkD71 = (u8)t91;
                                    m724 = m713;
                                    m725 = m714;
                                }
                                m735 = m724;
                                m736 = m725;
                            }
                            m746 = m735;
                            m747 = m736;
                        }
                        m757 = m746;
                        m758 = m747;
                    }
                    m932 = m757;
                    m933 = m758;
                } else {
                    u64 m921;
                    u64 m922;
                    if ((s32)m29 > (s32)0x42FCA98Au) {
                        u64 m831;
                        u64 m832;
                        if ((s32)m29 <= (s32)0x58E7C61Bu) {
                            u64 m791;
                            u64 m792;
                            if (m29 == 0x42FCA98Bu) {
                                u32 v215 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m770;
                                u64 m768;
                                u64 m769;
                                if (v215 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v216 = (u32)At<u8>(frame, 0x0);
                                    m770 = v216;
                                    m768 = 0x2771A2BF;
                                    m769 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v217 = At<u64>(a1, 0x20);
                                    u64 v218 = At<u64>(a1, 0x8);
                                    u64 t92 = (u64)((u8*)v217) + v218;
                                    u32 v219 = (u32)At<u8>((void*)t92, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v218 + 0x1;
                                    u64 v220 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v220 + 0x1;
                                    m770 = v219;
                                    m768 = m37;
                                    m769 = m38;
                                }
                                u32 t93 = (u32)((m770 != 0x0u) ? 1 : 0);
                                self->mUnkD70 = (u8)t93;
                                m791 = m768;
                                m792 = m769;
                            } else {
                                if (m29 != 0x4BAF0DCEu) {
                                    goto tail13;
                                }
                                u32 v221 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m781;
                                u32 m782;
                                u64 m779;
                                u64 m780;
                                if (v221 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v222 = At<u32>(frame, 0x0);
                                    u32 v223 = At<u32>(a1, 0x38);
                                    m781 = v223;
                                    m782 = v222;
                                    m779 = 0x2771A2BF;
                                    m780 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v224 = At<u64>(a1, 0x20);
                                    u64 v225 = At<u64>(a1, 0x8);
                                    u64 t94 = (u64)((u8*)v224) + v225;
                                    u32 v226 = At<u32>((void*)t94, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v225 + 0x4;
                                    u64 v227 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v227 + 0x4;
                                    m781 = m39;
                                    m782 = v226;
                                    m779 = m37;
                                    m780 = m38;
                                }
                                u32 m783;
                                if (m781 == 0) {
                                    u32 t95 = (u32)__builtin_bswap32(m782);
                                    m783 = t95;
                                } else {
                                    m783 = m782;
                                }
                                self->mUnkD38 = m783;
                                m791 = m779;
                                m792 = m780;
                            }
                            m831 = m791;
                            m832 = m792;
                        } else {
                            u64 m820;
                            u64 m821;
                            if (m29 == 0x58E7C61Cu) {
                                Fn_710053AAFC((u8*)self + 0xA8, a1, l5);
                                goto tail19;
                            }
                            {
                                if (!(m29 == 0x626EE6B9u)) {
                                    if (m29 != 0x65686AC0u) {
                                        goto tail13;
                                    } else {
                                        m999 = (u8*)self + 0xBB0;
                                        goto tail0;
                                    }
                                }
                                u32 v228 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m804;
                                u32 m805;
                                u64 m802;
                                u64 m803;
                                if (v228 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v229 = At<u32>(frame, 0x0);
                                    u32 v230 = At<u32>(a1, 0x38);
                                    m804 = v230;
                                    m805 = v229;
                                    m802 = 0x2771A2BF;
                                    m803 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v231 = At<u64>(a1, 0x20);
                                    u64 v232 = At<u64>(a1, 0x8);
                                    u64 t96 = (u64)((u8*)v231) + v232;
                                    u32 v233 = At<u32>((void*)t96, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v232 + 0x4;
                                    u64 v234 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v234 + 0x4;
                                    m804 = m39;
                                    m805 = v233;
                                    m802 = m37;
                                    m803 = m38;
                                }
                                u32 m806;
                                if (m804 == 0) {
                                    u32 t97 = (u32)__builtin_bswap32(m805);
                                    m806 = t97;
                                } else {
                                    m806 = m805;
                                }
                                self->mUnkD60 = m806;
                                m820 = m802;
                                m821 = m803;
                                goto tail20;
                            }
                            tail19:;
                            {
                                m820 = 0x2771A2BF;
                                m821 = (u64)(u64)(frame + 0x0);
                            }
                            tail20:;
                            m831 = m820;
                            m832 = m821;
                        }
                        m921 = m831;
                        m922 = m832;
                    } else {
                        u64 m910;
                        u64 m911;
                        if ((s32)m29 <= (s32)0x3432DD48u) {
                            if (m29 == 0x2771A2C0u) {
                                m999 = (u8*)self + 0x8;
                                goto tail0;
                            } else {
                                if (m29 != 0x34177994u) {
                                    goto tail13;
                                } else {
                                    u64 v235 = At<u64>((void*)l5, 0x0);
                                    Fn_710034D318((u8*)self + 0xC30, a1, v235);
                                    goto tail22;
                                }
                            }
                            tail22:;
                            {
                            }
                            m910 = 0x2771A2BF;
                            m911 = (u64)(u64)(frame + 0x0);
                        } else {
                            u64 m899;
                            u64 m900;
                            if (m29 == 0x3432DD49u) {
                                u32 v236 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m856;
                                u64 m854;
                                u64 m855;
                                if (v236 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                    u32 v237 = (u32)At<u8>(frame, 0x0);
                                    m856 = v237;
                                    m854 = 0x2771A2BF;
                                    m855 = (u64)(u64)(frame + 0x0);
                                } else {
                                    u64 v238 = At<u64>(a1, 0x20);
                                    u64 v239 = At<u64>(a1, 0x8);
                                    u64 t98 = (u64)((u8*)v238) + v239;
                                    u32 v240 = (u32)At<u8>((void*)t98, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v239 + 0x1;
                                    u64 v241 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v241 + 0x1;
                                    m856 = v240;
                                    m854 = m37;
                                    m855 = m38;
                                }
                                u32 t99 = (u32)((m856 != 0x0u) ? 1 : 0);
                                self->mUnkD6C = (u8)t99;
                                m899 = m854;
                                m900 = m855;
                            } else {
                                u64 m888;
                                u64 m889;
                                if (m29 == 0x39FC12EDu) {
                                    u32 v242 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x0) = 0x0;
                                    u32 m867;
                                    u64 m865;
                                    u64 m866;
                                    if (v242 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v243 = (u32)At<u8>(frame, 0x0);
                                        m867 = v243;
                                        m865 = 0x2771A2BF;
                                        m866 = (u64)(u64)(frame + 0x0);
                                    } else {
                                        u64 v244 = At<u64>(a1, 0x20);
                                        u64 v245 = At<u64>(a1, 0x8);
                                        u64 t100 = (u64)((u8*)v244) + v245;
                                        u32 v246 = (u32)At<u8>((void*)t100, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v245 + 0x1;
                                        u64 v247 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v247 + 0x1;
                                        m867 = v246;
                                        m865 = m37;
                                        m866 = m38;
                                    }
                                    u32 t101 = (u32)((m867 != 0x0u) ? 1 : 0);
                                    self->mUnkD6E = (u8)t101;
                                    m888 = m865;
                                    m889 = m866;
                                } else {
                                    if (m29 != 0x409FA30Fu) {
                                        goto tail13;
                                    }
                                    u32 v248 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x0) = 0x0;
                                    u32 m878;
                                    u32 m879;
                                    u64 m876;
                                    u64 m877;
                                    if (v248 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0, m30, m31, m32, m33, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u32 v249 = At<u32>(frame, 0x0);
                                        u32 v250 = At<u32>(a1, 0x38);
                                        m878 = v250;
                                        m879 = v249;
                                        m876 = 0x2771A2BF;
                                        m877 = (u64)(u64)(frame + 0x0);
                                    } else {
                                        u64 v251 = At<u64>(a1, 0x20);
                                        u64 v252 = At<u64>(a1, 0x8);
                                        u64 t102 = (u64)((u8*)v251) + v252;
                                        u32 v253 = At<u32>((void*)t102, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v252 + 0x4;
                                        u64 v254 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v254 + 0x4;
                                        m878 = m39;
                                        m879 = v253;
                                        m876 = m37;
                                        m877 = m38;
                                    }
                                    u32 m880;
                                    if (m878 == 0) {
                                        u32 t103 = (u32)__builtin_bswap32(m879);
                                        m880 = t103;
                                    } else {
                                        m880 = m879;
                                    }
                                    self->mUnkD5C = m880;
                                    m888 = m876;
                                    m889 = m877;
                                }
                                m899 = m888;
                                m900 = m889;
                            }
                            m910 = m899;
                            m911 = m900;
                        }
                        m921 = m910;
                        m922 = m911;
                    }
                    m932 = m921;
                    m933 = m922;
                }
                m975 = m932;
                m976 = m933;
                goto tail24;
                tail13:;
                {
                    u64 v255 = At<u64>(a1, 0x8);
                    u64 m953;
                    u64 m951;
                    u64 m963;
                    u64 m952;
                    u64 m964;
                    if (!(m41 != 0)) {
                        m953 = v255;
                        m951 = m37;
                        m952 = m38;
                        goto tail25;
                    }
                    {
                        u64 v256 = At<u64>(a1, 0x10);
                        u64 l10 = (u64)m41;
                        u64 l11 = v255;
                        for (;;) {
                            u64 t104 = (u64)(v256 - l11);
                            u64 t105 = (u64)((l10 < t104) ? l10 : t104);
                            if (t105 == 0) {
                                u64 v257 = At<u64>(a1, 0x0);
                                u64 v258 = At<u64>((void*)v257, 0x20);
                                u64 r44 = ((u64 (*)(void*, u64))v258)(a1, l10);
                                if ((((u32)r44 >> 0) & 1) != 0) {
                                    m953 = l11;
                                    m951 = 0x2771A2BF;
                                    m952 = (u64)(u64)(frame + 0x0);
                                    goto tail25;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t106 = (u64)(t105 + l11);
                                u64 t107 = (u64)(l10 - t105);
                                if ((u8*)l10 == (u8*)t105) {
                                    m953 = t106;
                                    m951 = m37;
                                    m952 = m38;
                                    goto tail25;
                                } else {
                                    u64 nl10 = t107;
                                    u64 nl11 = t106;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                }
                            }
                        }
                        m963 = 0x2771A2BF;
                        m964 = (u64)(u64)(frame + 0x0);
                        goto tail26;
                    }
                    tail25:;
                    {
                        u64 v259 = At<u64>(a1, 0x30);
                        At<u64>(a1, 0x8) = m953;
                        u64 t108 = (u64)(v259 + (u64)m41);
                        At<u64>(a1, 0x30) = t108;
                        m963 = m951;
                        m964 = m952;
                    }
                    tail26:;
                    m975 = m963;
                    m976 = m964;
                }
                tail24:;
                m989 = m975;
                m990 = m976;
                m994 = l4;
                m995 = l6;
                m996 = l7;
            }
            m1009 = m989;
            m1010 = m990;
            m1014 = m994;
            m1015 = m995;
            m1016 = m996;
            goto tail27;
            tail0:;
            {
                Fn_71007071B0(m999, a1, l5);
                m1009 = 0x2771A2BF;
                m1010 = (u64)(u64)(frame + 0x0);
                m1014 = l4;
                m1015 = l6;
                m1016 = l7;
            }
            tail27:;
            u32 t109 = (u32)((u32)l3 + 0x1u);
            if (t109 != t2) {
                u64 nl1 = m1009;
                u64 nl2 = m1010;
                u64 nl3 = (u64)t109;
                u64 nl4 = m1014;
                u64 nl6 = m1015;
                u64 nl7 = m1016;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
}
