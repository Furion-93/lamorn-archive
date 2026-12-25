// Copies of Ctor43AFD8.cpp (the same loader with another property tag; the originals have the same
// instructions up to the tag, so they share its status M). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj43AFD8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710043A97C(Obj43AFD8* self) __asm__("Fn_710043A97C");

// 0x710043A97C
Pair2 Fn_710043A97C(Obj43AFD8* self) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x8);
        m6 = v1;
        m4 = r0;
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
    u64 m36;
    u64 m35;
    if (t2 == 0) {
        m36 = 0x1;
        m35 = 0x0;
    } else {
        u64 m31;
        u64 m30;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0xC);
                m8 = v8;
                m7 = r1;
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
            At<u16>(frame, 0x28) = 0x0;
            u32 m11;
            u32 m12;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x4) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x28), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x4);
                u32 v16 = (u32)At<u16>(frame, 0x28);
                u32 v17 = self->mUnk38;
                m11 = v16;
                m12 = v17;
                m13 = v15;
                m10 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m12 = v13;
                m13 = m9;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m12 != 0x0u) ? m11 : t6);
            u64 m24;
            u64 m26;
            u64 m27;
            if (m13 != 0xC6794245u) {
                u64 r3 = Fn_CInputStream_Skip(self, (u64)t7);
                m24 = r3;
                m26 = l1;
                m27 = l2;
            } else {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x2C) = 0x0;
                u32 m16;
                u32 m15;
                u64 m14;
                if (v22 == 0) {
                    u64 r4 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                    u32 v23 = At<u32>(frame, 0x2C);
                    u32 v24 = self->mUnk38;
                    m16 = v24;
                    m15 = v23;
                    m14 = r4;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m16 = m12;
                    m15 = v27;
                    m14 = m10;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)((u32)(m15) >> 24 | ((u32)(m15) >> 8 & 0xFF00) | ((u32)(m15) << 8 & 0xFF0000) | (u32)(m15) << 24);  // cold
                    m17 = t9;  // cold
                } else {
                    m17 = m15;
                }
                u64 m20;
                u64 m22;
                u64 m23;
                if (m17 == 0) {
                    m20 = m14;
                    m22 = l1;
                    m23 = l2;
                } else {
                    Pair2 p5 = Fn_71001543E0(self, (u64)m17);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m18;
                    u64 m19;
                    if (y5 != 0) {
                        u64 t10 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
                        u64 t11 = (u64)(l1 + t10);
                        u64 t12 = (u64)((l2 > t10) ? l2 : t10);
                        u64 t13 = (u64)(t11 - 0x1ull);
                        u64 t14 = (u64)(-t10);
                        u64 t15 = (u64)(t13 & t14);
                        u64 t16 = (u64)(t15 + y5);
                        m18 = t16;
                        m19 = t12;
                    } else {
                        m18 = l1;
                        m19 = l2;
                    }
                    m20 = r5;
                    m22 = m18;
                    m23 = m19;
                }
                m24 = m20;
                m26 = m22;
                m27 = m23;
            }
            u32 t17 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl0 = m24;
                u64 nl1 = m26;
                u64 nl2 = m27;
                u64 nl3 = (u64)t17;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m31 = m27;
                m30 = m26;
                break;
            }
        }
        m36 = m31;
        m35 = m30;
    }
    return Pair2{m36, m35};
}

Pair2 Fn_710043B3F0(Obj43AFD8* self) __asm__("Fn_710043B3F0");

// 0x710043B3F0
Pair2 Fn_710043B3F0(Obj43AFD8* self) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x8);
        m6 = v1;
        m4 = r0;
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
    u64 m36;
    u64 m35;
    if (t2 == 0) {
        m36 = 0x1;
        m35 = 0x0;
    } else {
        u64 m31;
        u64 m30;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0xC);
                m8 = v8;
                m7 = r1;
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
            At<u16>(frame, 0x28) = 0x0;
            u32 m11;
            u32 m12;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x4) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x28), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x4);
                u32 v16 = (u32)At<u16>(frame, 0x28);
                u32 v17 = self->mUnk38;
                m11 = v16;
                m12 = v17;
                m13 = v15;
                m10 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m12 = v13;
                m13 = m9;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m12 != 0x0u) ? m11 : t6);
            u64 m24;
            u64 m26;
            u64 m27;
            if (m13 != 0x06118CECu) {
                u64 r3 = Fn_CInputStream_Skip(self, (u64)t7);
                m24 = r3;
                m26 = l1;
                m27 = l2;
            } else {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(frame, 0x2C) = 0x0;
                u32 m16;
                u32 m15;
                u64 m14;
                if (v22 == 0) {
                    u64 r4 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                    u32 v23 = At<u32>(frame, 0x2C);
                    u32 v24 = self->mUnk38;
                    m16 = v24;
                    m15 = v23;
                    m14 = r4;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m16 = m12;
                    m15 = v27;
                    m14 = m10;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)((u32)(m15) >> 24 | ((u32)(m15) >> 8 & 0xFF00) | ((u32)(m15) << 8 & 0xFF0000) | (u32)(m15) << 24);  // cold
                    m17 = t9;  // cold
                } else {
                    m17 = m15;
                }
                u64 m20;
                u64 m22;
                u64 m23;
                if (m17 == 0) {
                    m20 = m14;
                    m22 = l1;
                    m23 = l2;
                } else {
                    Pair2 p5 = Fn_71001543E0(self, (u64)m17);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m18;
                    u64 m19;
                    if (y5 != 0) {
                        u64 t10 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
                        u64 t11 = (u64)(l1 + t10);
                        u64 t12 = (u64)((l2 > t10) ? l2 : t10);
                        u64 t13 = (u64)(t11 - 0x1ull);
                        u64 t14 = (u64)(-t10);
                        u64 t15 = (u64)(t13 & t14);
                        u64 t16 = (u64)(t15 + y5);
                        m18 = t16;
                        m19 = t12;
                    } else {
                        m18 = l1;
                        m19 = l2;
                    }
                    m20 = r5;
                    m22 = m18;
                    m23 = m19;
                }
                m24 = m20;
                m26 = m22;
                m27 = m23;
            }
            u32 t17 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl0 = m24;
                u64 nl1 = m26;
                u64 nl2 = m27;
                u64 nl3 = (u64)t17;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m31 = m27;
                m30 = m26;
                break;
            }
        }
        m36 = m31;
        m35 = m30;
    }
    return Pair2{m36, m35};
}

