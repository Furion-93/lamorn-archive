// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
Pair2 Fn_71005A8AFC(void*) __asm__("Fn_71005A8AFC");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj5A8820 {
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

Pair2 Init5A8820(Obj5A8820* self);

// 0x71005A8820
Pair2 Init5A8820(Obj5A8820* self) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x18) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x18), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x18);  // cold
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
    u64 m46;
    u64 m47;
    if (t2 == 0) {
        m46 = 0x8;
        m47 = 0x198;
    } else {
        u64 m42;
        u64 m41;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0x1C);  // warm 1
                m8 = v8;  // warm 1
                m7 = r1;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x38) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x10) = m9;  // warm 3
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x38), 0x2, 0x0);  // warm 3
                u32 v15 = At<u32>(frame, 0x10);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x38);  // warm 3
                u32 v17 = self->mUnk38;  // warm 3
                m13 = v17;  // warm 3
                m11 = v16;  // warm 3
                m12 = v15;  // warm 3
                m10 = r2;  // warm 3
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 4
                m14 = t6;  // warm 4
            } else {
                m14 = m11;
            }
            u64 m37;
            u64 m38;
            u64 m39;
            if (m12 == 0x8CD5CFACu) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x3C) = 0x0;
                u32 m17;
                u32 m16;
                u64 m15;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x4, 0x0);  // warm 5
                    u32 v23 = At<u32>(frame, 0x3C);  // warm 5
                    u32 v24 = self->mUnk38;  // warm 5
                    m17 = v24;  // warm 5
                    m16 = v23;  // warm 5
                    m15 = r3;  // warm 5
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m17 = m13;
                    m16 = v27;
                    m15 = m10;
                }
                u32 m18;
                if (m17 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m16);  // warm 6
                    m18 = t8;  // warm 6
                } else {
                    m18 = m16;
                }
                u64 m21;
                u64 m23;
                u64 m24;
                if (m18 == 0) {
                    m21 = m15;
                    m23 = l1;
                    m24 = l2;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m18);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m19;
                    u64 m20;
                    if (y4 == 0) {
                        m19 = l1;
                        m20 = l2;
                    } else {
                        u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                        u64 t10 = (u64)(l2 + t9);
                        u64 t11 = (u64)((l1 > t9) ? l1 : t9);
                        u64 t12 = (u64)(t10 - 0x1ull);
                        u64 t13 = (u64)(-t9);
                        u64 t14 = (u64)(t12 & t13);
                        u64 t15 = (u64)(t14 + y4);
                        m19 = t11;
                        m20 = t15;
                    }
                    m21 = r4;
                    m23 = m19;
                    m24 = m20;
                }
                m37 = m21;
                m38 = m23;
                m39 = m24;
            } else {
                u64 m34;
                u64 m35;
                u64 m36;
                if (m12 == 0x22B57944u) {
                    Pair2 p5 = Fn_71005A8AFC(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m25;
                    u64 m26;
                    if (y5 == 0) {
                        m25 = l1;
                        m26 = l2;
                    } else {
                        u64 t16 = (u64)(l2 + r5);
                        u64 t17 = (u64)(-r5);
                        u64 t18 = (u64)(t16 - 0x1ull);
                        u64 t19 = (u64)((l1 > r5) ? l1 : r5);
                        u64 t20 = (u64)(t18 & t17);
                        u64 t21 = (u64)(t20 + y5);
                        m25 = t19;
                        m26 = t21;
                    }
                    m34 = r5;
                    m35 = m25;
                    m36 = m26;
                } else {
                    u64 v29 = At<u64>(self, 0x8);
                    u64 m31;
                    if (m14 != 0) {
                        u64 v30 = self->mUnk10;
                        u64 m27;
                        u64 l4 = (u64)m14;
                        u64 l5 = v29;
                        for (;;) {
                            u64 t22 = (u64)(v30 - l5);
                            u64 t23 = (u64)((l4 < t22) ? l4 : t22);
                            if (t23 == 0) {
                                u64 v31 = self->mUnk00;  // warm 7
                                u64 v32 = At<u64>((void*)v31, 0x20);  // warm 7
                                At<u64>(frame, 0x8) = l5;  // warm 7
                                At<u64>(frame, 0x10) = (u64)m14;  // warm 7
                                u64 r6 = ((u64 (*)(void*, u64))v32)(self, l4);  // warm 7
                                u64 v33 = At<u64>(frame, 0x8);  // warm 7
                                u64 v34 = At<u64>(frame, 0x10);  // warm 7
                                if ((((u32)r6 >> 0) & 1) != 0) {  // warm 7
                                    At<u64>(self, 0x8) = v33;  // warm 7
                                    u64 v35 = At<u64>(self, 0x30);  // warm 7
                                    u64 t24 = (u64)(v35 + v34);  // warm 7
                                    At<u64>(self, 0x30) = t24;  // warm 7
                                    m27 = r6;  // warm 7
                                    break;
                                } else {
                                    m27 = r6;  // warm 8
                                    break;
                                }
                            } else {
                                u64 t25 = (u64)(t23 + l5);
                                u64 t26 = (u64)(l4 - t23);
                                if ((u8*)l4 == (u8*)t23) {
                                    At<u64>(self, 0x8) = t25;
                                    u64 v36 = At<u64>(self, 0x30);
                                    u64 t27 = (u64)(v36 + (u64)m14);
                                    At<u64>(self, 0x30) = t27;
                                    m27 = m10;
                                    break;
                                } else {
                                    u64 nl4 = t26;
                                    u64 nl5 = t25;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        m31 = m27;
                    } else {
                        At<u64>(self, 0x8) = v29;
                        u64 v37 = At<u64>(self, 0x30);
                        u64 t28 = (u64)(v37 + (u64)m14);
                        At<u64>(self, 0x30) = t28;
                        m31 = m10;
                    }
                    m34 = m31;
                    m35 = l1;
                    m36 = l2;
                }
                m37 = m34;
                m38 = m35;
                m39 = m36;
            }
            u32 t29 = (u32)((u32)l3 + 0x1u);
            if (t29 != t2) {
                u64 nl0 = m37;
                u64 nl1 = m38;
                u64 nl2 = m39;
                u64 nl3 = (u64)t29;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m42 = m39;
                m41 = m38;
                break;
            }
        }
        u64 m44;
        u64 m45;
        if (m42 != 0) {
            u64 t30 = (u64)(-m41);  // warm 9
            u64 t31 = (u64)((m41 > 0x8ull) ? m41 : 0x8ull);  // warm 9
            u64 t32 = (u64)((u64)((u64)m41 + 0x197) & t30);  // warm 9
            u64 t33 = (u64)(t32 + m42);  // warm 9
            m44 = t31;  // warm 9
            m45 = t33;  // warm 9
        } else {
            m44 = 0x8;
            m45 = 0x198;
        }
        m46 = m44;
        m47 = m45;
    }
    return Pair2{m46, m47};
}
