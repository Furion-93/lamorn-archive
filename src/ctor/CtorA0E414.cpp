// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100A0E5A0(void*, void*) __asm__("Fn_7100A0E5A0");
u64 Fn_7100A0E5F0(void*, u64, void*, void*) __asm__("Fn_7100A0E5F0");
Pair2 Fn_7100A0E7F0(u64, u64, u64, u64, void*) __asm__("Fn_7100A0E7F0");

struct ObjA0E414 {
    u8 mPad0[0xD30];
    u64 mUnkD30;  // 0xD30
    u32 mUnkD38;  // 0xD38
    u8 mPadD3C[0x80];
    u32 mUnkDBC;  // 0xDBC
    u8 mPadDC0[0x18];
    u32 mUnkDD8;  // 0xDD8
};

u64 Fn_7100A0E414(ObjA0E414* self, u64 a1, u64 a2) __asm__("Fn_7100A0E414");

// 0x7100A0E414
u64 Fn_7100A0E414(ObjA0E414* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnkD30;
    u32 v1 = self->mUnkD38;
    self->mUnkD30 = 0x0;
    At<u64>(frame, 0x0) = v0;
    u32 v2 = self->mUnkD38;
    At<u32>(frame, 0x8) = v1;
    self->mUnkD38 = 0xFFFFFFFF;
    u64 m114;
    if ((u32)a2 != 0) {
        u64 m104;
        if ((u32)a2 != 0x1u) {
            if (!((u32)(v2 + 0x1u) == 0)) {
                u32 v3 = self->mUnkDBC;
                self->mUnkDD8 = 0x0;
                u32 t0 = (u32)(v3 | 0x80000u);
                self->mUnkDBC = t0;
            }
            m104 = (u64)(u64)self;
        } else {
            Pair2 p0 = Fn_7100A0E5A0((u8*)self + 0x4E0, (u8*)self + 0xC3C);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m95;
            if (r0 != 0) {
                u64 v4 = At<u64>((void*)r0, 0x30);
                u32 v5 = At<u32>((void*)r0, 0x38);
                self->mUnkD30 = v4;
                u32 v6 = At<u32>(frame, 0x8);
                self->mUnkD38 = v5;
                u32 v7 = At<u32>((void*)r0, 0x38);
                u64 m35;
                if (v6 != v7) {
                    u64 r1 = Fn_7100A0E5F0(self, a1, (u8*)r0 + 0x30, (frame + 0x0));
                    m35 = r1;
                } else {
                    u32 v8 = (u32)At<u8>(frame, 0x4);
                    u32 v9 = (u32)At<u8>((void*)r0, 0x34);
                    u64 m29;
                    u64 m23;
                    if ((v8 == 0) || (v9 == 0)) {
                        u32 t1 = (u32)((v9 != 0x0u) ? 1 : 0);
                        u32 t2 = (u32)((v8 != 0x0u) ? 1 : 0);
                        u32 t3 = (u32)(t2 ^ t1);
                        u64 m5;
                        if (((t3 >> 0) & 1) == 0) {
                            m5 = r0;
                        } else {
                            u64 r2 = Fn_7100A0E5F0(self, a1, (u8*)r0 + 0x30, (frame + 0x0));
                            m5 = r2;
                        }
                        m29 = m5;
                    } else {
                        u32 v10 = At<u32>(frame, 0x0);
                        u32 v11 = At<u32>((void*)r0, 0x30);
                        u64 m17;
                        if (v10 == v11) {
                            m17 = r0;
                        } else {
                            u64 r4 = Fn_7100A0E5F0(self, a1, (u8*)r0 + 0x30, (frame + 0x0));
                            m17 = r4;
                        }
                        m23 = m17;
                        m29 = m23;
                    }
                    m35 = m29;
                }
                m95 = m35;
            } else {
                u64 m89;
                if ((u8*)y0 == (u8*)((u8*)self + 0x4F8)) {
                    u64 v12 = At<u64>((void*)y0, 0x0);
                    Pair2 p5 = Fn_7100A0E7F0(v12, y0, 0x0, y0, self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m47;
                    u64 m41;
                    if ((r5 != 0) || (!(y0 == y5))) {
                        u64 v13 = At<u64>((void*)r5, 0x30);
                        u32 v14 = At<u32>((void*)r5, 0x38);
                        self->mUnkD30 = v13;
                        self->mUnkD38 = v14;
                        u64 r6 = Fn_7100A0E5F0(self, a1, (u8*)r5 + 0x30, (frame + 0x0));
                        m47 = r6;
                    } else {
                        m41 = r5;
                        m47 = m41;
                    }
                    m89 = m47;
                } else {
                    u64 v17 = At<u64>((void*)r0, 0x30);
                    u32 v18 = At<u32>((void*)r0, 0x38);
                    self->mUnkD30 = v17;
                    u32 v19 = At<u32>(frame, 0x8);
                    self->mUnkD38 = v18;
                    u32 v20 = At<u32>((void*)r0, 0x38);
                    u64 m83;
                    if (v19 != v20) {
                        u64 r8 = Fn_7100A0E5F0(self, a1, (u8*)r0 + 0x30, (frame + 0x0));
                        m83 = r8;
                    } else {
                        u32 v21 = (u32)At<u8>(frame, 0x4);
                        u32 v22 = (u32)At<u8>((void*)r0, 0x34);
                        u64 m77;
                        u64 m71;
                        if ((v21 == 0) || (v22 == 0)) {
                            u32 t7 = (u32)((v22 != 0x0u) ? 1 : 0);
                            u32 t8 = (u32)((v21 != 0x0u) ? 1 : 0);
                            u32 t9 = (u32)(t8 ^ t7);
                            u64 m53;
                            if (((t9 >> 0) & 1) == 0) {
                                m53 = r0;
                            } else {
                                u64 r9 = Fn_7100A0E5F0(self, a1, (u8*)r0 + 0x30, (frame + 0x0));
                                m53 = r9;
                            }
                            m77 = m53;
                        } else {
                            u32 v23 = At<u32>(frame, 0x0);
                            u32 v24 = At<u32>((void*)r0, 0x30);
                            u64 m65;
                            if (v23 == v24) {
                                m65 = r0;
                            } else {
                                u64 r11 = Fn_7100A0E5F0(self, a1, (u8*)r0 + 0x30, (frame + 0x0));
                                m65 = r11;
                            }
                            m71 = m65;
                            m77 = m71;
                        }
                        m83 = m77;
                    }
                    m89 = m83;
                }
                m95 = m89;
            }
            u32 v25 = self->mUnkD38;
            if ((u32)(v2 + 0x1u) != 0) {
                if (!((u32)(v25 + 0x1u) != 0)) {
                    u32 v26 = self->mUnkDBC;
                    self->mUnkDD8 = 0x0;
                    u32 t13 = (u32)(v26 | 0x80000u);
                    self->mUnkDBC = t13;
                }
            } else {
                if (!((u32)(v25 + 0x1u) == 0)) {
                    u32 v27 = self->mUnkDBC;
                    u32 t14 = (u32)(v27 | 0x80000u);
                    self->mUnkDBC = t14;
                    self->mUnkDD8 = 0x3F800000;
                }
            }
            m104 = m95;
        }
        m114 = m104;
    } else {
        u64 r12 = Fn_7100A0E5F0(self, a1, (u8*)self + 0xD24, (frame + 0x0));
        u32 v28 = self->mUnkD38;
        if ((u32)(v2 + 0x1u) != 0) {
            if (!((u32)(v28 + 0x1u) != 0)) {
                u32 v29 = self->mUnkDBC;
                self->mUnkDD8 = 0x0;
                u32 t15 = (u32)(v29 | 0x80000u);
                self->mUnkDBC = t15;
            }
        } else {
            if (!((u32)(v28 + 0x1u) == 0)) {
                u32 v30 = self->mUnkDBC;
                u32 t16 = (u32)(v30 | 0x80000u);
                self->mUnkDBC = t16;
                self->mUnkDD8 = 0x3F800000;
            }
        }
        m114 = r12;
    }
    return m114;
}
