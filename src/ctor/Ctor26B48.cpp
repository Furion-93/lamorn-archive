// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101807170[] __asm__("g_7101807170");
extern u8 gJobSystem[] __asm__("g_710182C830") __attribute__((aligned(8)));
extern u8 gSaveFileSystem[] __asm__("g_7101887BF0") __attribute__((aligned(8)));
void Fn_7100418A50(u64, u64) __asm__("Fn_7100418A50");
u64 GetSaveVersion(u64) __asm__("Fn_7100418C3C");
u64 Fn_710092BE00(u64, u64, u64, u64) __asm__("Fn_710092BE00");
u64 Fn_7100A9FC4C(u64, u64) __asm__("Fn_7100A9FC4C");
void Fn_7100BB9DF0(void*, u64) __asm__("Fn_7100BB9DF0");
u64 Fn_7100D50190(u64, void*, void*, u64) __asm__("Fn_7100D50190");
u64 Fn_7100D50830(u64) __asm__("Fn_7100D50830");
u64 Fn_7100EC8B38(u64, f32) __asm__("Fn_7100EC8B38");
void Init8F7564(u64, u64, u64, u64) __asm__("_Z10Init8F7564P9Obj8F7564Phjj");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj26B48 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Fn_7100026B48(Obj26B48* self, f32 f0) __asm__("Fn_7100026B48");

// 0x7100026B48
u64 Fn_7100026B48(Obj26B48* self, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk18;
    u64 m26;
    if (v0 == 6) {
        m26 = (u64)self;
    } else {
        u32 m6;
        u64 m4;
        if ((s32)v0 < (s32)2) {
            m6 = v0;
            m4 = (u64)self;
        } else {
            u64 r0 = Fn_7100EC8B38(self->mUnk10, f0);
            m6 = self->mUnk18;
            m4 = r0;
        }
        u64 m24;
        if (m6 > 5) {
            m24 = m4;
        } else {
            u64 m22;
            switch (m6) {
            case 0:
                {
                    u64 v3 = At<u64>(gSaveFileSystem, 0);
                    u64 m7;
                    if (v3 != 0) {
                        m7 = m4;
                    } else {
                        self->mUnk18 = 1;
                        u64 r1 = AllocTagged(0x4100, kAllocTag, 0);
                        Fn_7100418A50(r1, At<u64>((u8*)self->mUnk00, 0x8));
                        Fn_7100BB9DF0((u8*)self + 0x10, r1);
                        At<void*>(loc8, 0) = self;
                        At<void*>(loc8, 0x20) = G_7101807170;
                        u64 r4 = Fn_7100D50190(2, loc8 + 0x20, loc8, 1);
                        self->mUnk1C = (u32)r4;
                        m7 = r4;
                    }
                    m22 = m7;
                }
                break;
            case 1:
                {
                    u32 v6 = self->mUnk1C;
                    u64 m9;
                    if (v6 == 0) {
                        At<u64>(self, 0x18) = 2;
                        m9 = m4;
                    } else {
                        u64 t2 = (At<u64>(gJobSystem, 0) + (((u64)v6 & 0x3FFull) << 7)) + 0x300ull;
                        u64 r5 = Fn_7100D50830(t2);
                        if ((u32)r5 != v6) {
                            At<u64>(self, 0x18) = 2;
                        }
                        m9 = r5;
                    }
                    m22 = m9;
                }
                break;
            case 2:
                {
                    u64 v8 = self->mUnk10;
                    u32 v9 = At<u32>(v8, 0);
                    u64 m16;
                    if ((v9 - 4) > 4) {
                        if (v9 == 1) {
                            self->mUnk18 = 4;
                        }
                        m16 = v8;
                    } else {
                        u64 r6 = Fn_7100A9FC4C(v8, At<u64>((u8*)self->mUnk00, 0x8));
                        self->mUnk18 = 3;
                        m16 = r6;
                    }
                    m22 = m16;
                }
                break;
            case 3:
                {
                    u32 v13 = At<u32>((u8*)self->mUnk10, 0);
                    if ((v13 - 4) <= 4) {
                        self->mUnk18 = 6;
                    } else {
                        if (v13 == 1) {
                            self->mUnk18 = 4;
                        }
                    }
                    m22 = m4;
                }
                break;
            case 4:
                {
                    u64 v15 = self->mUnk10;
                    u64 v16 = At<u64>((u8*)self->mUnk00, 0x8);
                    u64 r7 = GetSaveVersion(v16);
                    Init8F7564(v15, v16, (u64)(u32)r7, 1);
                    u64 r9 = Fn_710092BE00(self->mUnk10, At<u64>((u8*)self->mUnk00, 0x8), 0xD, 1);
                    self->mUnk18 = 5;
                    m22 = r9;
                }
                break;
            case 5:
                {
                    u32 v21 = At<u32>((u8*)self->mUnk10, 0);
                    if (!(((v21 - 0xBu) >= 4) ? v21 == 9 : 1)) {
                        self->mUnk18 = 6;
                    }
                    m22 = m4;
                }
                break;
            }
            m24 = m22;
        }
        m26 = m24;
    }
    return m26;
}
