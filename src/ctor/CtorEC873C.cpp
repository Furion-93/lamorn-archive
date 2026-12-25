// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101887BF0 __asm__("g_7101887BF0");
void Fn_7100418A50(u64, u64) __asm__("Fn_7100418A50");
void Fn_71005B2E10(u64) __asm__("Fn_71005B2E10");
u64 Fn_7100A9FC4C(u64, u64) __asm__("Fn_7100A9FC4C");
void Fn_7100BB9DF0(void*, u64) __asm__("Fn_7100BB9DF0");
u64 Fn_7100EC8B38(u64, f32) __asm__("Fn_7100EC8B38");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjEC873C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void InitEC873C(ObjEC873C* self, u64 a1, f32 f0);

// 0x7100EC873C
void InitEC873C(ObjEC873C* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk10;
    u64 m33;
    if (v0 > 0xAu) {
        m33 = (u64)(u64)self;
    } else {
        u64 m30;
        switch (v0) {
        case 3:
        case 4:
        case 5:
            {
                u64 v1 = self->mUnk08;
                u64 r0 = Fn_7100EC8B38(v1, f0);
                u64 v2 = self->mUnk08;
                u32 v3 = At<u32>((void*)v2, 0x0);
                u32 t0 = (u32)(v3 - 0x4u);
                if (t0 >= 0x5u) {
                    u32 t1 = (u32)(v3 - 0xBu);
                    if (!((t1 >= 0x4u) ? v3 == 0x9u : 1)) {
                        At<u32>((void*)v2, 0x0) = 0x1;
                        self->mUnk10 = 0xB;
                    }
                } else {
                    self->mUnk10 = 0x9;
                }
                m30 = r0;
            }
            break;
        case 0:
            {
                u64 v4 = G_7101887BF0;
                u64 m14;
                if (v4 != 0) {
                    m14 = (u64)(u64)self;
                } else {
                    u64 r1 = Fn__ZnwmPKcPv(0x4100, G_71013B3A56, 0x0);
                    Fn_7100418A50(r1, a1);
                    Fn_7100BB9DF0((u8*)self + 0x8, r1);
                    u64 v5 = self->mUnk08;
                    Fn_71005B2E10(v5);
                    u64 v6 = self->mUnk08;
                    u32 v7 = At<u32>((void*)v6, 0x0);
                    u32 t2 = (u32)(v7 - 0x4u);
                    u64 m11;
                    if (t2 > 0x4u) {
                        self->mUnk10 = 0x2;
                        m11 = v6;
                    } else {
                        u32 t3 = (u32)(v7 & 0xFFFFFFFEu);
                        u64 m8;
                        if (t3 != 0x4u) {
                            m8 = v6;
                        } else {
                            u32 v8 = At<u32>((void*)v6, 0x4);
                            u32 m7;
                            u64 m5;
                            if (v8 != 0x3u) {
                                m7 = 0x8;
                                m5 = v6;
                            } else {
                                u64 r5 = Fn_7100A9FC4C(v6, a1);
                                m7 = 0x1;
                                m5 = r5;
                            }
                            self->mUnk10 = m7;
                            m8 = m5;
                        }
                        m11 = m8;
                    }
                    m14 = m11;
                }
                m30 = m14;
            }
            break;
        case 1:
            {
                u64 v9 = self->mUnk08;
                u64 r6 = Fn_7100EC8B38(v9, f0);
                u64 v10 = self->mUnk08;
                u32 v11 = At<u32>((void*)v10, 0x0);
                u32 t4 = (u32)(v11 - 0x4u);
                if (t4 >= 0x5u) {
                    if (!(v11 != 0x1u)) {
                        self->mUnk10 = 0xB;
                    }
                } else {
                    self->mUnk10 = 0x7;
                }
                m30 = r6;
            }
            break;
        case 2:
            {
                u64 v12 = self->mUnk08;
                u64 r7 = Fn_7100EC8B38(v12, f0);
                u64 v13 = self->mUnk08;
                u32 v14 = At<u32>((void*)v13, 0x0);
                u32 t5 = (u32)(v14 - 0x4u);
                if (t5 >= 0x5u) {
                    if (!(v14 != 0x1u)) {
                        self->mUnk10 = 0xB;
                    }
                } else {
                    self->mUnk10 = 0x8;
                }
                m30 = r7;
            }
            break;
        case 6:
            {
                u64 v15 = self->mUnk08;
                Fn_7100EC8B38(v15, f0);
                u64 v16 = self->mUnk08;
                u32 v17 = At<u32>((void*)v16, 0x0);
                u64 m27;
                if (v17 != 0x4u) {
                    u32 t6 = (u32)(v17 & 0xFFFFFFFEu);
                    u64 m24;
                    if (t6 != 0x4u) {
                        m24 = v16;
                    } else {
                        u32 v18 = At<u32>((void*)v16, 0x4);
                        u64 m21;
                        if (v18 != 0x3u) {
                            m21 = v16;
                        } else {
                            u64 r9 = Fn_7100A9FC4C(v16, a1);
                            self->mUnk10 = 0x1;
                            m21 = r9;
                        }
                        m24 = m21;
                    }
                    m27 = m24;
                } else {
                    self->mUnk10 = 0xA;
                    m27 = v16;
                }
                m30 = m27;
            }
            break;
        case 7:
        case 8:
        case 9:
        case 10:
            {
                self->mUnk10 = 0xB;
                m30 = (u64)(u64)self;
            }
            break;
        }
        m33 = m30;
    }

}
