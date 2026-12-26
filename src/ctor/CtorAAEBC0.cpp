// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_71007AF394(u64, u64, void*, void*) __asm__("Fn_71007AF394");
u64 Target960698Of(u64, u64) __asm__("Fn_71007BDA48");
void Dispatch(void*, u64, void*) __asm__("Fn_71008183F4");
void Fn_7100AAEDDC(u64, void*) __asm__("Fn_7100AAEDDC");
void InitA61C74(void*, u64, void*) __asm__("_Z10InitA61C74P9ObjA61C74mPh");

struct ObjAAEBC0 {
    u8 mPad00[0x1038];
    u32 mUnk1038;  // 0x1038
    u32 mUnk103C;  // 0x103C
    u8 mPad1040[0x8C];
    u32 mUnk10CC;  // 0x10CC
    u8 mPad10D0[0x4];
    u32 mUnk10D4;  // 0x10D4
};

struct Arg2_AAEBC0 {
    u8 mPad00[0x4C];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x20];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x8];
    u32 mUnk7C;  // 0x7C
};

struct Arg3_AAEBC0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x24];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x10];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
};

u32 Fn_7100AAEBC0(ObjAAEBC0* self, u64 a1, Arg2_AAEBC0* a2, Arg3_AAEBC0* a3) __asm__("Fn_7100AAEBC0");

// 0x7100AAEBC0
u32 Fn_7100AAEBC0(ObjAAEBC0* self, u64 a1, Arg2_AAEBC0* a2, Arg3_AAEBC0* a3) {
    alignas(16) u8 frame[0x10];
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v3 = At<u32>(kNoRef, 0x10);
    u32 v4 = a2->mUnk7C;
    a2->mUnk70 = a2->mUnk70 & 0xFFFFFFFEu;
    At<u64>(a2, 0x3C) = v1;
    At<u64>(a2, 0x44) = v2;
    a2->mUnk4C = v3;
    u64 r0 = Target960698Of(a1, (u64)v4);
    u32 m78;
    if (r0 == 0) {
        m78 = 5;
    } else {
        u32 v5 = At<u32>(r0, 0xC00);
        u32 v6 = At<u32>(r0, 0xDBC);
        u32 m68;
        if (v5 == 0x1344B4AAu) {
            u32 v7 = At<u32>(r0, 0xC14);
            u32 m58;
            if ((v6 & 0x1400001u) != 0 || v7 != 0x1344B4AAu) {
                u32 t2 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 2 + 1 : 2);
                m58 = t2;
            } else {
                u32 v8 = At<u32>(r0, 0xD74);
                u32 m48;
                if (v8 != 0) {
                    u32 t3 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 2 + 1 : 2);
                    m48 = t3;
                } else {
                    u32 v9 = At<u8>(r0, 0x96C);
                    u32 m38;
                    if (v9 == 0) {
                        u32 t4 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 2 + 1 : 2);
                        m38 = t4;
                    } else {
                        if ((a3->mUnk50 == 0x1344B4AAu) || (!(((v6 >> 27) & 1) != 0))) {
                            if (a3->mUnk3C != 0x1344B4AAu) {
                                At<void*>(frame, 0x8) = (u8*)a3 + 0x3C;
                                At<u32>(frame, 0) = 0xF;
                                Dispatch(self, a1, frame);
                            }
                        } else {
                            At<void*>(frame, 0x8) = (u8*)a3 + 0x50;
                            At<u32>(frame, 0) = 0xF;
                            Dispatch(self, a1, frame);
                        }
                        InitA61C74(self, a1, a3);
                        Fn_71007AF394(r0, a1, a3, (u8*)a3 + 0x14);
                        if (a3->mUnk28 != 0x1344B4AAu) {
                            Fn_7100AAEDDC(r0, (u8*)a3 + 0x28);
                        }
                        u32 v14 = self->mUnk103C;
                        self->mUnk103C = v14 | 1;
                        u32 v15 = self->mUnk10CC;
                        u32 m30;
                        if ((u32)(v15 + 1) != 0) {
                            m30 = At<u32>(r0, 0xD64);
                        } else {
                            m30 = v15;
                        }
                        self->mUnk10D4 = m30;
                        u32 v17 = self->mUnk1038;
                        if ((v17 & 9) == 1) {
                            if (a3->mUnk00 != 0x1344B4AAu) {
                                self->mUnk1038 = v17 | 8;
                            }
                        }
                        m38 = 1;
                    }
                    m48 = m38;
                }
                m58 = m48;
            }
            m68 = m58;
        } else {
            u32 t8 = (u32)(((u32)(v6 & 0x400000u) != 0) ? 2 + 1 : 2);
            m68 = t8;
        }
        m78 = m68;
    }
    return m78;
}
