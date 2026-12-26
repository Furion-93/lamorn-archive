// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238B0[];  // GOT entry 0x71018238B0
extern ENGINE_API u8 Got_71018238E0[];  // GOT entry 0x71018238E0
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u32 Fn_710010F870(u64, u64, u32) __asm__("Fn_710010F870");
Result Fn_710015B4A0(u32, u32, void*) __asm__("Fn_710015B4A0");
u64 AllocTagged(u32, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u32 Init15AE90(void*, u64, void*) __asm__("_Z10Init15AE90P9Obj15AE90mPh");

struct Obj15AC00 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Ret15AC00 {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
};

struct Arg1_15AC00 {
    u8 mPad00[0x2];
    u8 mUnk02;  // 0x02
};

Ret15AC00 Fn_710015AC00(Obj15AC00* self, Arg1_15AC00* a1) __asm__("Fn_710015AC00");

// 0x710015AC00
Ret15AC00 Fn_710015AC00(Obj15AC00* self, Arg1_15AC00* a1) {
    alignas(8) u8 loc8[0x18];
    Ret15AC00 ret;
    u32 t0 = (u32)(((u32)a1->mUnk02) | 1);
    a1->mUnk02 = (u8)t0;
    u64 r0 = AllocTagged(0xC0, 2, 1, 8, kAllocTag, G_710139F555);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = ((u8*)((u64)Got_71018238B0)) + 0x10;
    At<u8>((void*)r0, 0x18) = 0xFF;
    At<u32>((void*)r0, 0x1C) = 0;
    At<void*>((void*)r0, 0) = ((u8*)((u64)Got_71018238E0)) + 0x10;
    u64 v3 = (u64)Got_7101822E08;
    At<u16>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = v3;
    ADD_REF_COUNT(v3);
    At<u32>((void*)r0, 0x38) = 0;
    At<u8>((void*)r0, 0x3C) = 0;
    At<void*>((void*)r0, 0x88) = (u8*)r0 + 0x48;
    At<u32>((void*)r0, 0x40) = 0;
    At<u32>((void*)r0, 0x94) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x90) = 0;
    At<u8>((void*)r0, 0x98) = 0;
    At<u32>((void*)r0, 0xB0) = 0;
    At<u8>((void*)r0, 0xB4) = 0xFF;
    At<u32>((void*)r0, 0xB8) = 0;
    At<u64>(loc8, 0x10) = r0;
    At<u64>((void*)r0, 0x78) = 0;
    At<u64>((void*)r0, 0x80) = 0;
    At<u64>((void*)r0, 0xA0) = 0;
    At<u64>((void*)r0, 0xA8) = 0;
    ADD_REF_COUNT(v3);
    ReleaseRefWarm1((void*)v3);
    u32 r2 = Init15AE90((u8*)r0 + 0x10, G_710182E4F0, a1);
    u64 m8;
    void* m9;
    if (((r2 >> 0) & 1) == 0) {
        m8 = 0;  // cold
        m9 = (loc8 + 0x8);  // cold
    } else {
        At<u64>(loc8, 0x8) = At<u64>(loc8, 0x10);
        m8 = (u64)((u64)r0 + 0x10);
        m9 = (loc8 + 0x10);
    }
    At<u64>(loc8, 0) = m8;
    At<u64>((void*)m9, 0) = v3;
    ADD_REF_COUNT(v3);
    ReleaseRefAtWarm1((u8*)loc8 + 0x10);
    if (At<u64>(loc8, 0) == 0) {
        ret.mUnk60 = 0;  // cold
    } else {
        u64 v13 = self->mUnk00;
        u32 v14 = self->mUnk08;
        u32 m20;
        if (v14 == 0) {
            m20 = 0;  // cold
        } else {
            u32 m17;
            u8* l0 = (u8*)v13 + 0x8;
            u8* e1 = (u8*)((u64)(l0 + ((u64)v14) * 0x1C));
            for (;;) {
                if (At<u32>(l0, -8) != 0) {
                    if (l0 + 0x1C != e1) {  // cold
                        l0 = l0 + 0x1C;  // cold
                        continue;
                    }
                    m17 = 0;  // cold
                    break;
                }
                m17 = At<u32>(l0, 0);
                break;
            }
            m20 = m17;
        }
        u8* v17 = (u8*)G_710182E4F0;
        u32 m23;
        if (v17 == 0) {
            m23 = 0xFFFFFFFF;  // cold
        } else {
            u32 r4 = Fn_710010F870(At<u64>(v17, 0x3010), v13, (u64)v14);
            m23 = r4;
        }
        new (&ret) Result(Fn_710015B4A0((u64)m20, (u64)m23, (loc8 + 0)));
    }
    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
    return ret;
}
