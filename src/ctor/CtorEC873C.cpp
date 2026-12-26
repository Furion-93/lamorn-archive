// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101887BF0 __asm__("g_7101887BF0");
void Fn_7100418A50(u64, u64) __asm__("Fn_7100418A50");
void Fn_71005B2E10(u64) __asm__("Fn_71005B2E10");
u64 Fn_7100A9FC4C(u64, u64) __asm__("Fn_7100A9FC4C");
void Fn_7100BB9DF0(void*, u64) __asm__("Fn_7100BB9DF0");
u64 Fn_7100EC8B38(u64, f32) __asm__("Fn_7100EC8B38");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjEC873C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void InitEC873C(ObjEC873C* self, u64 a1, f32 f0);

// 0x7100EC873C
void InitEC873C(ObjEC873C* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk10;
    u64 m33;
    if (v0 > 0xAu) {
        m33 = (u64)self;
    } else {
        u64 m30;
        switch (v0) {
        case 3:
        case 4:
        case 5:
            {
                u64 r0 = Fn_7100EC8B38(self->mUnk08, f0);
                u8* v2 = (u8*)self->mUnk08;
                u32 v3 = At<u32>(v2, 0);
                if ((v3 - 4) >= 5) {
                    if (!(((v3 - 0xBu) >= 4) ? v3 == 9 : 1)) {
                        At<u32>(v2, 0) = 1;
                        self->mUnk10 = 0xB;
                    }
                } else {
                    self->mUnk10 = 9;
                }
                m30 = r0;
            }
            break;
        case 0:
            {
                u64 m14;
                if (G_7101887BF0 != 0) {
                    m14 = (u64)self;
                } else {
                    u64 r1 = AllocTagged(0x4100, kAllocTag, 0);
                    Fn_7100418A50(r1, a1);
                    Fn_7100BB9DF0((u8*)self + 0x8, r1);
                    Fn_71005B2E10(self->mUnk08);
                    u64 v6 = self->mUnk08;
                    u32 v7 = At<u32>(v6, 0);
                    u64 m11;
                    if ((v7 - 4) > 4) {
                        self->mUnk10 = 2;
                        m11 = v6;
                    } else {
                        u64 m8;
                        if ((v7 & 0xFFFFFFFEu) != 4) {
                            m8 = v6;
                        } else {
                            u32 v8 = At<u32>(v6, 0x4);
                            u32 m7;
                            u64 m5;
                            if (v8 != 3) {
                                m7 = 8;
                                m5 = v6;
                            } else {
                                u64 r5 = Fn_7100A9FC4C(v6, a1);
                                m7 = 1;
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
                u64 r6 = Fn_7100EC8B38(self->mUnk08, f0);
                u32 v11 = At<u32>((u8*)self->mUnk08, 0);
                if ((v11 - 4) >= 5) {
                    if (v11 == 1) {
                        self->mUnk10 = 0xB;
                    }
                } else {
                    self->mUnk10 = 7;
                }
                m30 = r6;
            }
            break;
        case 2:
            {
                u64 r7 = Fn_7100EC8B38(self->mUnk08, f0);
                u32 v14 = At<u32>((u8*)self->mUnk08, 0);
                if ((v14 - 4) >= 5) {
                    if (v14 == 1) {
                        self->mUnk10 = 0xB;
                    }
                } else {
                    self->mUnk10 = 8;
                }
                m30 = r7;
            }
            break;
        case 6:
            {
                Fn_7100EC8B38(self->mUnk08, f0);
                u64 v16 = self->mUnk08;
                u32 v17 = At<u32>(v16, 0);
                u64 m27;
                if (v17 != 4) {
                    u64 m24;
                    if ((v17 & 0xFFFFFFFEu) != 4) {
                        m24 = v16;
                    } else {
                        u32 v18 = At<u32>(v16, 0x4);
                        u64 m21;
                        if (v18 != 3) {
                            m21 = v16;
                        } else {
                            u64 r9 = Fn_7100A9FC4C(v16, a1);
                            self->mUnk10 = 1;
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
                m30 = (u64)self;
            }
            break;
        }
        m33 = m30;
    }

}
