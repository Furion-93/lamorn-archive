// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");

struct ObjF4BDB4 {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
};

u64 GetF4BDB4(ObjF4BDB4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F4BDB4
u64 GetF4BDB4(ObjF4BDB4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkC0;
    u64 v1 = (u64)(s32)self->mUnkB8;
    u64 m20;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        for (;;) {
            u64 nl11 = (u64)l11 + 0x10;
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) == t0) {
                break;
            }
            l11 = nl11;
        }
        m20 = self->mUnkC0;
    } else {
        m20 = v0;
    }
    if (m20 != 0) {
        HeapFreeSel((void*)m20);  // inline HeapFreeSel
    }
    if ((s32)self->mUnkA0 >= (s32)1) {
        u64 l19 = 0;
        for (;;) {
            u64 nl19 = (u64)l19 + 0x1;
            u8* t10 = (u8*)((u64)((u64)((u64)self + 0xA8) + (l19 << 4)));
            ReleaseRefAt(t10 + 0x8);
            u64 v18 = (u64)(s32)self->mUnkA0;
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v18) {
                break;
            }
            l19 = nl19;
        }
    }
    u64 v19 = self->mUnk88;
    u64 v20 = At<u64>(G_710182C348, 0x10);
    u64 v21 = At<u64>(G_710182C348, 0);
    u64 v22 = At<u64>(G_710182C348, 0x20);
    u64 m51;
    u64 m52;
    u64 m53;
    if (v19 != 0) {
        u8* t18 = (u8*)((u64)((u8*)v20) + (((v19 - v21) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
        u64 v23 = At<u64>(t18, 0);  // warm 1
        u64 t19 = (v23 == 0) ? v22 : v23;  // warm 1
        u64 m46;  // warm 1
        u64 m47;  // warm 1
        u64 m48;  // warm 1
        if (t19 == 0) {  // warm 1
            m46 = v21;
            m47 = v20;
            m48 = v22;
        } else {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t19, 0x30))(t19, v19);
            u64 v26 = At<u64>(G_710182C348, 0x10);
            u64 v27 = At<u64>(G_710182C348, 0);
            u64 v28 = At<u64>(G_710182C348, 0x20);
            m46 = v27;
            m47 = v26;
            m48 = v28;
        }
        m51 = m46;  // warm 1
        m52 = m47;  // warm 1
        m53 = m48;  // warm 1
    } else {
        m51 = v21;
        m52 = v20;
        m53 = v22;
    }
    u8* t23 = (u8*)((u64)((u8*)m52) + ((((u64)self - m51) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v29 = At<u64>(t23, 0);
    u64 t24 = (v29 == 0) ? m53 : v29;
    if (t24 == 0) {
        return t24;
    }
    u64 v31 = (u64)VtableEntry(t24, 0x30);
    return ((u64 (*)(u64, void*, u64))v31)(t24, self, v31);
}
