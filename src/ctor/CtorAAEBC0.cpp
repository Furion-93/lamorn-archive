// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_71007AF394(u64, u64, void*, void*) __asm__("Fn_71007AF394");
u64 Fn_71007BDA48(u64, u64) __asm__("Fn_71007BDA48");
void Fn_71008183F4(void*, u64, void*) __asm__("Fn_71008183F4");
void Fn_7100AAEDDC(u64, void*) __asm__("Fn_7100AAEDDC");
void Fn_InitA61C74(void*, u64, void*) __asm__("_Z10InitA61C74P9ObjA61C74mPh");

struct ObjAAEBC0 {
    u8 mPad0[0x1038];
    u32 mUnk1038;  // 0x1038
    u32 mUnk103C;  // 0x103C
    u8 mPad1040[0x8C];
    u32 mUnk10CC;  // 0x10CC
    u8 mPad10D0[0x4];
    u32 mUnk10D4;  // 0x10D4
};

u32 Fn_7100AAEBC0(ObjAAEBC0* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100AAEBC0");

// 0x7100AAEBC0
u32 Fn_7100AAEBC0(ObjAAEBC0* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x70);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    u32 v4 = At<u32>(a2, 0x7C);
    u32 t0 = (u32)(v0 & 0xFFFFFFFEu);
    At<u32>(a2, 0x70) = t0;
    At<u64>(a2, 0x3C) = v1;
    At<u64>(a2, 0x44) = v2;
    At<u32>(a2, 0x4C) = v3;
    u64 r0 = Fn_71007BDA48(a1, (u64)v4);
    u32 m78;
    if (r0 == 0) {
        m78 = 0x5;
    } else {
        u32 v5 = At<u32>((void*)r0, 0xC00);
        u32 v6 = At<u32>((void*)r0, 0xDBC);
        u32 m68;
        if (v5 == 0x1344B4AAu) {
            u32 v7 = At<u32>((void*)r0, 0xC14);
            u32 t1 = (u32)(v6 & 0x1400001u);
            u32 m58;
            if ((t1 == 0x0u) ? v7 != 0x1344B4AAu : 1) {
                u32 t2 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 0x2u + 1 : 0x2u);
                m58 = t2;
            } else {
                u32 v8 = At<u32>((void*)r0, 0xD74);
                u32 m48;
                if (v8 != 0) {
                    u32 t3 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 0x2u + 1 : 0x2u);
                    m48 = t3;
                } else {
                    u32 v9 = (u32)At<u8>((void*)r0, 0x96C);
                    u32 m38;
                    if (v9 == 0) {
                        u32 t4 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 0x2u + 1 : 0x2u);
                        m38 = t4;
                    } else {
                        u32 v10 = At<u32>(a3, 0x50);
                        if ((v10 == 0x1344B4AAu) || (!(((v6 >> 27) & 1) != 0))) {
                            u32 v11 = At<u32>(a3, 0x3C);
                            if (v11 != 0x1344B4AAu) {
                                At<void*>(frame, 0x8) = (u8*)a3 + 0x3C;
                                At<u32>(frame, 0x0) = 0xF;
                                Fn_71008183F4(self, a1, (frame + 0x0));
                            }
                        } else {
                            At<void*>(frame, 0x8) = (u8*)a3 + 0x50;
                            At<u32>(frame, 0x0) = 0xF;
                            Fn_71008183F4(self, a1, (frame + 0x0));
                        }
                        Fn_InitA61C74(self, a1, a3);
                        Fn_71007AF394(r0, a1, a3, (u8*)a3 + 0x14);
                        u32 v13 = At<u32>(a3, 0x28);
                        if (v13 != 0x1344B4AAu) {
                            Fn_7100AAEDDC(r0, (u8*)a3 + 0x28);
                        }
                        u32 v14 = self->mUnk103C;
                        u32 t5 = (u32)(v14 | 0x1u);
                        self->mUnk103C = t5;
                        u32 v15 = self->mUnk10CC;
                        u32 m30;
                        if ((u32)(v15 + 0x1u) != 0) {
                            u32 v16 = At<u32>((void*)r0, 0xD64);
                            m30 = v16;
                        } else {
                            m30 = v15;
                        }
                        self->mUnk10D4 = m30;
                        u32 v17 = self->mUnk1038;
                        u32 t6 = (u32)(v17 & 0x9u);
                        if (!(t6 != 0x1u)) {
                            u32 v18 = At<u32>(a3, 0x0);
                            if (!(v18 == 0x1344B4AAu)) {
                                u32 t7 = (u32)(v17 | 0x8u);
                                self->mUnk1038 = t7;
                            }
                        }
                        m38 = 0x1;
                    }
                    m48 = m38;
                }
                m58 = m48;
            }
            m68 = m58;
        } else {
            u32 t8 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 0x2u + 1 : 0x2u);
            m68 = t8;
        }
        m78 = m68;
    }
    return m78;
}
