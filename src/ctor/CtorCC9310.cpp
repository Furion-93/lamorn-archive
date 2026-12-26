// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019FF770[] __asm__("g_71019FF770") __attribute__((aligned(8)));
extern u8 G_71019FF774[] __asm__("g_71019FF774") __attribute__((aligned(4)));
u64 Fn_71002C7F78(void*, u64, u64) __asm__("Fn_71002C7F78");
u64 Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C");
void ActiveList43F518_SetActive(void*, u64, void*,
                                u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCC9310 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x260];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0xC];
    u32 mUnk2C0;  // 0x2C0
    u32 mUnk2C4;  // 0x2C4
    u8 mPad2C8[0x10];
    u16 mUnk2D8;  // 0x2D8
};

void InitCC9310(ObjCC9310* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100CC9310
void InitCC9310(ObjCC9310* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    if (!((((u32)a3 >> 0) & 1) == 0)) {
        u32 v0 = At<u32>(a2, 0);
        u32 v1 = self->mUnk2C4;
        if (v0 == v1) {
            u32 v2 = self->mUnk2B0;
            if (!((v2 - 4) < 3)) {
                u32 v3 = self->mUnk18;
                At<u8>(frame, 0x3C) = 0;
                At<u32>(frame, 0x8) = v3;
                u64 v4 = (u64)Got_7101822E08;
                u32 v5 = At<u32>(G_71019FF770, 0);
                At<u64>(frame, 0x40) = 0;
                At<u64>(frame, 0x48) = v4;
                ADD_REF_COUNT(v4);
                u8* v6 = (u8*)self->mUnk10;
                u64 v7 = (u64)(s32)At<u32>(v6, 0x30);
                u64 v8 = At<u64>(v6, 0x38);
                u8* e12 = (u8*)((u64)((u8*)v8 + (v7 << 6)));
                if (!((u8*)v8 == e12)) {
                    u8* l11 = (u8*)(v8);
                    for (;;) {
                        u8* nl11 = l11 + 0x40;
                        if (At<u32>(l11, 0) == v5) {
                            Pair2 p0 = FireConnection(self, a1, (u64)l11, frame + 0x40, frame + 0x8);
                            u64 y0 = p0.y;
                        }
                        if (nl11 == e12) {
                            break;
                        }
                        l11 = nl11;
                    }
                }
                ReleaseRefAtWarm1((u8*)frame + 0x48);
                u32 v14 = self->mUnk18;
                At<u8>(frame, 0x3C) = 0;
                u32 v15 = At<u32>(G_71019FF774, 0);
                At<u64>(frame, 0x40) = 0;
                At<u64>(frame, 0x48) = v4;
                At<u32>(frame, 0x8) = v14;
                ADD_REF_COUNT(v4);
                u8* v16 = (u8*)self->mUnk10;
                u64 v17 = (u64)(s32)At<u32>(v16, 0x30);
                if ((u32)v17 != 0) {
                    u8* l20 = (u8*)(At<u64>(v16, 0x38));
                    u8* e21 = (u8*)((u64)(l20 + (v17 << 6)));
                    for (;;) {
                        u8* nl20 = l20 + 0x40;
                        if (At<u32>(l20, 0) == v15) {
                            Pair2 p2 = FireConnection(self, a1, (u64)l20, frame + 0x40, frame + 0x8);
                            u64 y2 = p2.y;
                        }
                        if (nl20 == e21) {
                            break;
                        }
                        l20 = nl20;
                    }
                }
                ReleaseRefAtWarm1((u8*)frame + 0x48);
                u64 v24 = self->mUnk48;
                self->mUnk2C0 = 1;
                if (v24 != 0) {
                    ((void (*)(u64, void*, u64))VtableEntry(v24, 0x10))(v24, (u8*)self + 0x40, 1);
                }
                u32 v27 = self->mUnk2B0;
                if (v27 != 4) {
                    self->mUnk2B0 = 4;
                    if (v27 == 2) {
                        u32 v28 = self->mUnk1C;  // warm 10
                        At<u16>(frame, 0x8) = 0x101;  // warm 10
                        At<u32>(frame, 0xC) = 0;  // warm 10
                        if ((v28 & 0xF8u) != 0xD8u) {  // warm 10
                            Fn_71002C7F78(self, a1, 1);
                        } else {  // warm 10
                            u32 v29 = self->mUnk2D8;
                            if ((v29 & 0x30u) == 0x20u) {
                                self->mUnk2D8 = (u16)(v29 & 0xFFFFFBFFu);
                                Fn_71002C813C(self, a1, frame + 0x8);
                            } else {
                                Fn_71002C7F78(self, a1, 1);
                            }
                        }
                    }
                }
                ActiveList43F518_SetActive((u8*)self + 0x1D8, a1, self, 0);
                u32 v30 = self->mUnk1C;
                At<u16>(frame, 0x8) = 0x101;
                At<u32>(frame, 0xC) = 0;
                if ((v30 & 0xF8u) != 0xD8u) {
                    Fn_71002C7F78(self, a1, 1);
                } else {
                    u32 v31 = self->mUnk2D8;
                    if ((v31 & 0x30u) == 0x20u) {
                        self->mUnk2D8 = (u16)(v31 & 0xFFFFFBFFu);
                        Fn_71002C813C(self, a1, frame + 0x8);
                    } else {
                        Fn_71002C7F78(self, a1, 1);
                    }
                }
            }
        }
    }

}
