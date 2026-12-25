// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001F00B0(void*) __asm__("Fn_71001F00B0");
u64 Fn_71001F070C(void*) __asm__("Fn_71001F070C");
u64 Fn_71001F07AC(void*) __asm__("Fn_71001F07AC");
u64 Fn_71001F07D4(void*) __asm__("Fn_71001F07D4");
u64 Fn_71002F7704(void*, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71002F7704");

struct Obj1F0488 {
    u8 mData[1];
};

u64 Fn_71001F0488(Obj1F0488* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_71001F0488");

// 0x71001F0488
u64 Fn_71001F0488(Obj1F0488* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = At<u64>(a4, 0x0);
    u64 m96;
    if (v0 == 0) {
        m96 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 v2 = At<u64>(a2, 0x8);
        u64 m93;
        if (v1 != 0x3614739Cu) {
            u64 m76;
            if (v1 == 0xC1528FF5u) {
                u64 r0 = Fn_71001F070C(a4);
                u64 m25;
                if (r0 == 0) {
                    m25 = r0;
                } else {
                    u32 v3 = At<u32>((void*)r0, 0x10);
                    f32 m14;
                    u64 m18;
                    if (((v3 >> 31) & 1) != 0) {
                        m14 = 0.0f;
                        m18 = r0;
                    } else {
                        u64 v4 = At<u64>((void*)v2, 0x8);
                        u32 v5 = (u32)At<u16>((void*)v4, 0x3C);
                        f32 m7;
                        u64 m11;
                        if ((s32)v3 >= (s32)v5) {
                            m7 = 0.0f;
                            m11 = r0;
                        } else {
                            u64 v6 = At<u64>((void*)v4, 0x48);
                            u64 t0 = (u64)((u8*)v6) + ((u64)v3 << 3);
                            u64 v7 = At<u64>((void*)t0, 0x0);
                            f32 m0;
                            u64 m4;
                            if (v7 == 0) {
                                m0 = 0.0f;
                                m4 = v7;
                            } else {
                                u64 v8 = At<u64>((void*)v7, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x70);
                                f32 r1 = ((f32 (*)(u64, u64, void*, f32))v9)(v7, v2, (u8*)a2 + 0x654, 0.0f);
                                u64 xj1_0 = JUNK_X(0);
                                f32 t1 = r1 * 60.0f;
                                m0 = t1;
                                m4 = xj1_0;
                            }
                            m7 = m0;
                            m11 = m4;
                        }
                        m14 = m7;
                        m18 = m11;
                    }
                    At<f32>(a3, 0x54) = m14;
                    f32 v10 = At<f32>((void*)r0, 0x14);
                    At<f32>(a3, 0x64) = v10;
                    u32 v11 = (u32)At<u8>((void*)r0, 0x1C);
                    At<u8>(a3, 0x98) = (u8)v11;
                    u32 v12 = (u32)At<u8>((void*)r0, 0x1D);
                    At<u8>(a3, 0xA0) = (u8)v12;
                    m25 = m18;
                }
                m76 = m25;
            } else {
                u64 m73;
                if (v1 != 0x5D5B466Du) {
                    u64 m42;
                    if (v1 != 0x2494E519u) {
                        m42 = (u64)(u64)self;
                    } else {
                        u64 r2 = Fn_71001F07D4(a4);
                        u64 m39;
                        if (r2 == 0) {
                            m39 = r2;
                        } else {
                            At<u32>(loc18, 0x0) = 0x0;
                            u64 r3 = Fn_71002F7704(a2, a1, (loc18 + 0x0), (u8*)r2 + 0x54, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            f32 m36;
                            u64 m37;
                            if (((r3 >> 63) & 1) != 0) {
                                m36 = 0.0f;
                                m37 = r3;
                            } else {
                                u64 v13 = At<u64>((void*)v2, 0x8);
                                u64 t2 = (u64)(r3 >> 32);
                                u32 v14 = (u32)At<u16>((void*)v13, 0x3C);
                                f32 m32;
                                u64 m33;
                                if ((s32)v14 <= (s32)(u32)t2) {
                                    m32 = 0.0f;
                                    m33 = r3;
                                } else {
                                    u64 v15 = At<u64>((void*)v13, 0x48);
                                    u64 t3 = (u64)((u8*)v15) + (t2 << 3);
                                    u64 v16 = At<u64>((void*)t3, 0x0);
                                    f32 m28;
                                    u64 m29;
                                    if (v16 == 0) {
                                        m28 = 0.0f;
                                        m29 = v16;
                                    } else {
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x70);
                                        f32 r4 = ((f32 (*)(u64, u64, void*, f32))v18)(v16, v2, (u8*)a2 + 0x654, 0.0f);
                                        u64 xj4_0 = JUNK_X(0);
                                        f32 t4 = r4 * 60.0f;
                                        m28 = t4;
                                        m29 = xj4_0;
                                    }
                                    m32 = m28;
                                    m33 = m29;
                                }
                                m36 = m32;
                                m37 = m33;
                            }
                            At<f32>(a3, 0x54) = m36;
                            f32 v19 = At<f32>((void*)r2, 0x12C);
                            At<f32>(a3, 0x64) = v19;
                            u32 v20 = (u32)At<u8>((void*)r2, 0x134);
                            At<u8>(a3, 0x98) = (u8)v20;
                            u32 v21 = (u32)At<u8>((void*)r2, 0x135);
                            At<u8>(a3, 0xA0) = (u8)v21;
                            m39 = m37;
                        }
                        m42 = m39;
                    }
                    m73 = m42;
                } else {
                    u64 r5 = Fn_71001F07AC(a4);
                    u64 m70;
                    if (r5 == 0) {
                        m70 = r5;
                    } else {
                        u32 v22 = At<u32>((void*)r5, 0x10);
                        f32 m59;
                        u64 m63;
                        if (((v22 >> 31) & 1) != 0) {
                            m59 = 0.0f;
                            m63 = r5;
                        } else {
                            u64 v23 = At<u64>((void*)v2, 0x8);
                            u32 v24 = (u32)At<u16>((void*)v23, 0x3C);
                            f32 m52;
                            u64 m56;
                            if ((s32)v22 >= (s32)v24) {
                                m52 = 0.0f;
                                m56 = r5;
                            } else {
                                u64 v25 = At<u64>((void*)v23, 0x48);
                                u64 t5 = (u64)((u8*)v25) + ((u64)v22 << 3);
                                u64 v26 = At<u64>((void*)t5, 0x0);
                                f32 m45;
                                u64 m49;
                                if (v26 == 0) {
                                    m45 = 0.0f;
                                    m49 = v26;
                                } else {
                                    u64 v27 = At<u64>((void*)v26, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x70);
                                    f32 r6 = ((f32 (*)(u64, u64, void*, f32))v28)(v26, v2, (u8*)a2 + 0x654, 0.0f);
                                    u64 xj6_0 = JUNK_X(0);
                                    f32 t6 = r6 * 60.0f;
                                    m45 = t6;
                                    m49 = xj6_0;
                                }
                                m52 = m45;
                                m56 = m49;
                            }
                            m59 = m52;
                            m63 = m56;
                        }
                        At<f32>(a3, 0x54) = m59;
                        f32 v29 = At<f32>((void*)r5, 0x1C);
                        At<f32>(a3, 0x64) = v29;
                        u32 v30 = (u32)At<u8>((void*)r5, 0x24);
                        At<u8>(a3, 0x98) = (u8)v30;
                        u32 v31 = (u32)At<u8>((void*)r5, 0x25);
                        At<u8>(a3, 0xA0) = (u8)v31;
                        m70 = m63;
                    }
                    m73 = m70;
                }
                m76 = m73;
            }
            m93 = m76;
        } else {
            u64 r7 = Fn_71001F00B0(a4);
            u64 m90;
            if (r7 == 0) {
                m90 = r7;
            } else {
                At<u32>(loc18, 0x4) = 0x0;
                u64 r8 = Fn_71002F7704(a2, a1, (loc18 + 0x4), (u8*)r7 + 0x54, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                f32 m87;
                u64 m88;
                if (((r8 >> 63) & 1) != 0) {
                    m87 = 0.0f;
                    m88 = r8;
                } else {
                    u64 v32 = At<u64>((void*)v2, 0x8);
                    u64 t7 = (u64)(r8 >> 32);
                    u32 v33 = (u32)At<u16>((void*)v32, 0x3C);
                    f32 m83;
                    u64 m84;
                    if ((s32)v33 <= (s32)(u32)t7) {
                        m83 = 0.0f;
                        m84 = r8;
                    } else {
                        u64 v34 = At<u64>((void*)v32, 0x48);
                        u64 t8 = (u64)((u8*)v34) + (t7 << 3);
                        u64 v35 = At<u64>((void*)t8, 0x0);
                        f32 m79;
                        u64 m80;
                        if (v35 == 0) {
                            m79 = 0.0f;
                            m80 = v35;
                        } else {
                            u64 v36 = At<u64>((void*)v35, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x70);
                            f32 r9 = ((f32 (*)(u64, u64, void*, f32))v37)(v35, v2, (u8*)a2 + 0x654, 0.0f);
                            u64 xj9_0 = JUNK_X(0);
                            f32 t9 = r9 * 60.0f;
                            m79 = t9;
                            m80 = xj9_0;
                        }
                        m83 = m79;
                        m84 = m80;
                    }
                    m87 = m83;
                    m88 = m84;
                }
                At<f32>(a3, 0x54) = m87;
                f32 v38 = At<f32>((void*)r7, 0x9C);
                At<f32>(a3, 0x64) = v38;
                u32 v39 = (u32)At<u8>((void*)r7, 0xA4);
                At<u8>(a3, 0x98) = (u8)v39;
                u32 v40 = (u32)At<u8>((void*)r7, 0xA5);
                At<u8>(a3, 0xA0) = (u8)v40;
                m90 = m88;
            }
            m93 = m90;
        }
        m96 = m93;
    }
    return m96;
}
