// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710077EA00(void*, void*, u32) __asm__("Fn_710077EA00");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjC8C210 {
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

u64 InitC8C210(ObjC8C210* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C8C210
u64 InitC8C210(ObjC8C210* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    At<u16>(frame, 0x3C) = 0x0;
    At<u64>(frame, 0x10) = 0x1;
    At<u64>(frame, 0x18) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x3C);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m41;
    if (t2 == 0) {
        m41 = 0x8;  // warm 1
    } else {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x3C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x4, 0x0);  // warm 2
                u32 v8 = At<u32>(frame, 0x3C);  // warm 2
                m8 = v8;  // warm 2
                m7 = r1;  // warm 2
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x3C) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m9;  // warm 4
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x2, 0x0);  // warm 4
                u32 v15 = At<u32>(frame, 0x8);  // warm 4
                u32 v16 = (u32)At<u16>(frame, 0x3C);  // warm 4
                u32 v17 = self->mUnk38;  // warm 4
                m13 = v17;  // warm 4
                m11 = v16;  // warm 4
                m12 = v15;  // warm 4
                m10 = r2;  // warm 4
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m13 = v13;
                m11 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 5
                m14 = t6;  // warm 5
            } else {
                m14 = m11;
            }
            u64 m38;
            if (m12 == 0x18F59B78u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x3C) = 0x0;
                u64 m17;
                u32 m18;
                u32 m16;
                u64 m15;
                if (v22 == 0) {
                    At<u32>(frame, 0x8) = m14;  // warm 6
                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x4, 0x1);  // warm 6
                    u32 v23 = At<u32>(frame, 0x8);  // warm 6
                    u32 v24 = self->mUnk38;  // warm 6
                    m17 = (u64)(u64)(frame + 0x3C);  // warm 6
                    m18 = v24;  // warm 6
                    m16 = v23;  // warm 6
                    m15 = r3;  // warm 6
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)(v25 + v26);
                    m17 = t7;
                    m18 = m13;
                    m16 = m14;
                    m15 = m10;
                }
                u32 v27 = At<u32>((void*)m17, 0x0);
                u32 m19;
                if (m18 == 0) {
                    u32 t8 = (u32)((u32)(v27) >> 24 | ((u32)(v27) >> 8 & 0xFF00) | ((u32)(v27) << 8 & 0xFF0000) | (u32)(v27) << 24);  // cold
                    m19 = t8;  // cold
                } else {
                    m19 = v27;
                }
                u64 v28 = At<u64>(frame, 0x10);
                u64 m20;
                u64 m21;
                if (m19 != 0) {
                    u64 t9 = (u64)((v28 > 0x4ull) ? v28 : 0x4ull);  // warm 8
                    u64 v29 = At<u64>(frame, 0x18);  // warm 8
                    u64 t10 = (u64)((u64)((u64)v29 + 0x3) & 0xFFFFFFFFFFFFFFFCull);  // warm 8
                    u64 t11 = (u64)(t10 + ((u64)(u32)m19 << 2));  // warm 8
                    m20 = t9;  // warm 8
                    m21 = t11;  // warm 8
                } else {
                    u64 v30 = At<u64>(frame, 0x18);
                    m20 = v28;
                    m21 = v30;
                }
                u64 v31 = At<u64>(self, 0x8);
                At<u64>(frame, 0x10) = m20;
                At<u64>(frame, 0x18) = m21;
                u64 m27;
                if (m16 == 0) {
                    At<u64>(self, 0x8) = v31;
                    u64 v32 = At<u64>(self, 0x30);
                    u64 t12 = (u64)(v32 + (u64)m16);
                    At<u64>(self, 0x30) = t12;
                    m27 = m15;
                } else {
                    u64 v33 = self->mUnk10;
                    u64 m23;
                    u64 l2 = (u64)m16;
                    u64 l3 = v31;
                    for (;;) {
                        u64 t13 = (u64)(v33 - l3);
                        u64 t14 = (u64)((l2 < t13) ? l2 : t13);
                        if (t14 == 0) {
                            u64 v34 = self->mUnk00;  // warm 9
                            u64 v35 = At<u64>((void*)v34, 0x20);  // warm 9
                            At<u64>(frame, 0x0) = l3;  // warm 9
                            At<u64>(frame, 0x8) = (u64)m16;  // warm 9
                            u64 r4 = ((u64 (*)(void*, u64, u32))v35)(self, l2, (u64)m16);  // warm 9
                            u64 v36 = At<u64>(frame, 0x0);  // warm 9
                            u64 v37 = At<u64>(frame, 0x8);  // warm 9
                            if ((((u32)r4 >> 0) & 1) != 0) {  // warm 9
                                At<u64>(self, 0x8) = v36;  // warm 9
                                u64 v38 = At<u64>(self, 0x30);  // warm 9
                                u64 t15 = (u64)(v38 + v37);  // warm 9
                                At<u64>(self, 0x30) = t15;  // warm 9
                                m23 = r4;  // warm 9
                                break;
                            } else {
                                m23 = r4;  // warm 10
                                break;
                            }
                        } else {
                            u64 t16 = (u64)(t14 + l3);
                            u64 t17 = (u64)(l2 - t14);
                            if ((u8*)l2 == (u8*)t14) {
                                At<u64>(self, 0x8) = t16;
                                u64 v39 = At<u64>(self, 0x30);
                                u64 t18 = (u64)(v39 + (u64)m16);
                                At<u64>(self, 0x30) = t18;
                                m23 = m15;
                                break;
                            } else {
                                u64 nl2 = t17;
                                u64 nl3 = t16;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        }
                    }
                    m27 = m23;
                }
                m38 = m27;
            } else {
                u64 m37;
                if (m12 == 0xC71657E8u) {
                    Pair2 p5 = Fn_710077EA00((frame + 0x10), self, (u64)m14);  // warm 11
                    u64 r5 = p5.x;  // warm 11
                    u64 y5 = p5.y;  // warm 11
                    At<u64>(frame, 0x10) = r5;  // warm 11
                    At<u64>(frame, 0x18) = y5;  // warm 11
                    m37 = r5;  // warm 11
                } else {
                    u64 v40 = At<u64>(self, 0x8);
                    u64 m34;
                    if (m14 != 0) {
                        u64 v41 = self->mUnk10;
                        u64 m30;
                        u64 l4 = (u64)m14;
                        u64 l5 = v40;
                        for (;;) {
                            u64 t19 = (u64)(v41 - l5);
                            u64 t20 = (u64)((l4 < t19) ? l4 : t19);
                            if (t20 == 0) {
                                u64 v42 = self->mUnk00;  // warm 12
                                u64 v43 = At<u64>((void*)v42, 0x20);  // warm 12
                                At<u64>(frame, 0x0) = l5;  // warm 12
                                At<u64>(frame, 0x8) = (u64)m14;  // warm 12
                                u64 r6 = ((u64 (*)(void*, u64, u32))v43)(self, l4, (u64)m14);  // warm 12
                                u64 v44 = At<u64>(frame, 0x0);  // warm 12
                                u64 v45 = At<u64>(frame, 0x8);  // warm 12
                                if ((((u32)r6 >> 0) & 1) != 0) {  // warm 12
                                    At<u64>(self, 0x8) = v44;  // warm 12
                                    u64 v46 = At<u64>(self, 0x30);  // warm 12
                                    u64 t21 = (u64)(v46 + v45);  // warm 12
                                    At<u64>(self, 0x30) = t21;  // warm 12
                                    m30 = r6;  // warm 12
                                    break;
                                } else {
                                    m30 = r6;  // warm 13
                                    break;
                                }
                            } else {
                                u64 t22 = (u64)(t20 + l5);
                                u64 t23 = (u64)(l4 - t20);
                                if (l4 == t20) {
                                    At<u64>(self, 0x8) = t22;
                                    u64 v47 = At<u64>(self, 0x30);
                                    u64 t24 = (u64)(v47 + (u64)m14);
                                    At<u64>(self, 0x30) = t24;
                                    m30 = m10;
                                    break;
                                } else {
                                    u64 nl4 = t23;
                                    u64 nl5 = t22;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        m34 = m30;
                    } else {
                        At<u64>(self, 0x8) = v40;
                        u64 v48 = At<u64>(self, 0x30);
                        u64 t25 = (u64)(v48 + (u64)m14);
                        At<u64>(self, 0x30) = t25;
                        m34 = m10;
                    }
                    m37 = m34;
                }
                m38 = m37;
            }
            u32 t26 = (u32)((u32)l1 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m38;
                u64 nl1 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v49 = At<u64>(frame, 0x10);
        u64 v50 = At<u64>(frame, 0x18);
        u64 t27 = (u64)((v49 > 0x8ull) ? v49 : 0x8ull);
        u64 t28 = (u64)(-v49);
        u64 t29 = (u64)((u64)((u64)v49 + 0x7F) & t28);
        u64 t30 = (u64)((v50 == 0x0ull) ? 0x8ull : t27);
        u64 t31 = (u64)(t29 + v50);
        u64 t32 = (u64)((v50 == 0x0ull) ? 0x80ull : t31);
        m41 = t30;
    }
    return m41;
}
