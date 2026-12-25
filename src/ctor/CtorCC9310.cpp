// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019FF770[] __asm__("g_71019FF770") __attribute__((aligned(8)));
extern u8 G_71019FF774[] __asm__("g_71019FF774") __attribute__((aligned(4)));
u64 Fn_71002C7F78(void*, u64, u64) __asm__("Fn_71002C7F78");
u64 Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C");
void Fn_ActiveList43F518_SetActive(void*, u64, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCC9310 {
    u8 mPad0[0x10];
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

void InitCC9310(ObjCC9310* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100CC9310
void InitCC9310(ObjCC9310* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    if (!((((u32)a3 >> 0) & 1) == 0)) {
        u32 v0 = At<u32>(a2, 0x0);
        u32 v1 = self->mUnk2C4;
        if (v0 == v1) {
            u32 v2 = self->mUnk2B0;
            u32 t0 = (u32)(v2 - 0x4u);
            if (!(t0 < 0x3u)) {
                u32 v3 = self->mUnk18;
                At<u8>(frame, 0x3C) = 0x0;
                At<u32>(frame, 0x8) = v3;
                u64 v4 = (u64)Got_7101822E08;
                u32 v5 = At<u32>(G_71019FF770, 0);
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v6 = self->mUnk10;
                u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x30);
                u64 v8 = At<u64>((void*)v6, 0x38);
                u64 t5 = (u64)(v7 << 6);
                u8* e12 = (u8*)((u64)((u8*)v8 + (t5)));
                if (!((u8*)v8 == e12)) {
                    u8* l11 = (u8*)(v8);
                    for (;;) {
                        u8* nl11 = l11 + 0x40;
                        u32 v9 = At<u32>(l11, 0x0);
                        if (v9 == v5) {
                            Pair2 p0 = Fn_FireConnection(self, a1, (u64)l11, (frame + 0x40), (frame + 0x8));
                            u64 y0 = p0.y;
                        }
                        if (nl11 != e12) {
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                ReleaseRefAtWarm1((u8*)frame + 0x48);
                u32 v14 = self->mUnk18;
                At<u8>(frame, 0x3C) = 0x0;
                u32 v15 = At<u32>(G_71019FF774, 0);
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = v4;
                At<u32>(frame, 0x8) = v14;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v16 = self->mUnk10;
                u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
                if (!((u32)v17 == 0)) {
                    u64 v18 = At<u64>((void*)v16, 0x38);
                    u64 t15 = (u64)(v17 << 6);
                    u8* l20 = (u8*)(v18);
                    u8* e21 = (u8*)((u64)(l20 + (t15)));
                    for (;;) {
                        u8* nl20 = l20 + 0x40;
                        u32 v19 = At<u32>(l20, 0x0);
                        if (v19 == v15) {
                            Pair2 p2 = Fn_FireConnection(self, a1, (u64)l20, (frame + 0x40), (frame + 0x8));
                            u64 y2 = p2.y;
                        }
                        if (nl20 != e21) {
                            l20 = nl20;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                ReleaseRefAtWarm1((u8*)frame + 0x48);
                u64 v24 = self->mUnk48;
                self->mUnk2C0 = 0x1;
                if (!(v24 == 0)) {
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x10);
                    ((void (*)(u64, void*, u64))v26)(v24, (u8*)self + 0x40, 0x1);
                }
                u32 v27 = self->mUnk2B0;
                if (!(v27 == 0x4u)) {
                    self->mUnk2B0 = 0x4;
                    if (v27 == 0x2u) {
                        u32 v28 = (u32)self->mUnk1C;  // warm 10
                        At<u16>(frame, 0x8) = 0x101;  // warm 10
                        At<u32>(frame, 0xC) = 0x0;  // warm 10
                        u32 t21 = (u32)(v28 & 0xF8u);  // warm 10
                        if (t21 != 0xD8u) {  // warm 10
                            Fn_71002C7F78(self, a1, 0x1);
                        } else {  // warm 10
                            u32 v29 = (u32)self->mUnk2D8;
                            u32 t22 = (u32)(v29 & 0x30u);
                            if (t22 == 0x20u) {
                                u32 t23 = (u32)(v29 & 0xFFFFFBFFu);
                                self->mUnk2D8 = (u16)t23;
                                Fn_71002C813C(self, a1, (frame + 0x8));
                            } else {
                                Fn_71002C7F78(self, a1, 0x1);
                            }
                        }
                    }
                }
                Fn_ActiveList43F518_SetActive((u8*)self + 0x1D8, a1, self, 0x0);
                u32 v30 = (u32)self->mUnk1C;
                At<u16>(frame, 0x8) = 0x101;
                At<u32>(frame, 0xC) = 0x0;
                u32 t24 = (u32)(v30 & 0xF8u);
                if (t24 != 0xD8u) {
                    Fn_71002C7F78(self, a1, 0x1);
                } else {
                    u32 v31 = (u32)self->mUnk2D8;
                    u32 t25 = (u32)(v31 & 0x30u);
                    if (t25 == 0x20u) {
                        u32 t26 = (u32)(v31 & 0xFFFFFBFFu);
                        self->mUnk2D8 = (u16)t26;
                        Fn_71002C813C(self, a1, (frame + 0x8));
                    } else {
                        Fn_71002C7F78(self, a1, 0x1);
                    }
                }
            }
        }
    }

}
