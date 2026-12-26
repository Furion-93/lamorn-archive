// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71007F3DFC[] __asm__("g_71007F3DFC");
extern u8 G_7100C402FC[] __asm__("g_7100C402FC");
extern u8 G_71010030F8[] __asm__("g_71010030F8");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100446BF0(void*, void*) __asm__("Fn_7100446BF0");
u64 Fn_7100446CF0(void*, void*) __asm__("Fn_7100446CF0");
void Fn_7100447950(void*, u64) __asm__("Fn_7100447950");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj446A34 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init446A34(Obj446A34* self, u8* a1);

// 0x7100446A34
u64 Init446A34(Obj446A34* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_7100446CF0(self, a1);
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xD0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xC8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 != (v1 + (v2 << 2))) {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);  // cold
        } else {
            m0 = (u64)kNoParam;  // warm 1
        }
        m11 = m0;  // warm 2
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {  // warm
            u64 t7 = l1 - 4;  // cold
            u64 nl0 = (u64)l0 + 0x4;  // cold
            if (At<u32>(l0, 0) == 0xC7B43DA6u) {  // cold
                if (l0 != (v1 + (v2 << 2))) {  // cold
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);  // cold
                    break;  // cold
                } else {
                    m4 = (u64)kNoParam;  // cold
                    break;  // cold
                }
            } else {
                if (l1 != 4) {  // cold
                    l0 = nl0;  // cold
                    l1 = t7;  // cold
                    continue;  // cold
                } else {
                    m4 = (u64)kNoParam;  // cold
                    break;  // cold
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m60;
    if ((u32)(v6 + 1) == 0) {
        m60 = r1;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u8* v7 = At<u8*>(t10, 0);
        u64 m53;
        if (v7 == 0) {
            m53 = r1;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m46;
            if (v8 != v6) {
                m46 = r1;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u64 m39;
                if (t11 != 2) {
                    m39 = r1;
                } else {
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_71010030F8;
                    u64 v10 = (u64)(s32)At<u32>(v7, 0x38);
                    u32 v11 = At<u8>(v7, 0x3C);
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    if (v11 != 0) {
                        u64 v12 = (u64)(s32)At<u32>(v7, 0x8C);  // warm 5
                        if (!((u64)((u64)v10 + 0x1) <= v12)) {  // warm 5
                            u64 t12 = v12 << 1;  // warm 5
                            u64 l2 = (t12 > 1) ? t12 : 0 + 1;  // warm 5
                            for (;;) {  // warm 5
                                u64 t14 = l2 << 1;  // warm 5
                                if (l2 < (u64)((u64)v10 + 0x1)) {  // warm 5
                                    l2 = t14;  // warm 5
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_7100447950(v7 + 0x38, l2);  // warm 6
                        }
                    } else {
                        if ((u64)((u64)v10 + 0x1) > 2) {
                            u64 l3 = (4 > 1) ? 4 : 0 + 1;  // warm 7
                            for (;;) {  // warm 7
                                u64 t16 = l3 << 1;  // warm 7
                                if (l3 < (u64)((u64)v10 + 0x1)) {  // warm 7
                                    l3 = t16;  // warm 7
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_7100447950(v7 + 0x38, l3);  // warm 8
                        }
                    }
                    u64 r4 = Fn_7100446BF0(v7 + 0x38, frame);
                    At<void*>(v7, 0xA0) = self;
                    At<void*>(v7, 0xA8) = G_7100C402FC;
                    At<u64>(v7, 0xB0) = 0;
                    At<u64>(v7, 0xB8) = 0;
                    At<void*>(v7, 0xC0) = self;
                    At<void*>(v7, 0xC8) = G_71007F3DFC;
                    At<u64>(v7, 0xD0) = 0;
                    At<u64>(v7, 0xD8) = 0;
                    m39 = r4;
                }
                m46 = m39;
            }
            m53 = m46;
        }
        m60 = m53;
    }
    u32 t17 = self->mUnk1C & 0xF8u;
    u64 m67;
    if (t17 != 0xD8u) {
        m67 = m60;
    } else {
        u64 v18 = At<u64>(At<u8*>(At<u8*>(At<u8*>((u8*)self->mUnk20, 0x90), 0x88), 0x38), 0xA0);
        u64 v20 = (u64)VtableEntry(v18, 0x30);
        u64 r5 = ((u64 (*)(u64, void*, void*, u32))v20)(v18, (u8*)a1 + 0x38, self, 0);
        m67 = r5;
    }
    return m67;
}
