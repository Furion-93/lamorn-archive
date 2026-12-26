// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Advance(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct ObjC246EC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100C246EC(ObjC246EC* self, u8* a1) __asm__("Fn_7100C246EC");

// 0x7100C246EC
u64 Fn_7100C246EC(ObjC246EC* self, u8* a1) {
    alignas(8) u8 loc68[0x28];
    alignas(8) u8 loc18[0x4C];
    alignas(8) u8 loc0[0x18];
    At<u64>(loc68, 0x20) = 0;
    At<u32>(loc68, 0x18) = 0xE9CC05E;
    u8* v0 = (u8*)self->mUnk10;
    At<void*>(loc0, 0x10) = loc68;
    At<void*>(loc68, 0x8) = self;
    At<void*>(loc68, 0x10) = (u8*)a1 + 0x38;
    u64 v1 = At<u64>(v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x50);
    At<u8>(loc18, 0x18) = 0;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    At<void*>(loc68, 0) = v0 + 0x40;
    At<u64>(loc18, 0x28) = 0;
    At<u64>(loc18, 0x30) = 0;
    At<u32>(loc18, 0x20) = 0xFFFFFFFF;
    At<u32>(loc18, 0x48) = 0xFFFFFFFF;
    At<u64>(loc18, 0x38) = 0;
    At<u64>(loc18, 0x40) = 0;
    At<u64>(loc0, 0) = v1;
    At<u64>(loc0, 0x8) = t0;
    u64 m16;
    if ((u32)v2 == 0) {
        m16 = 0;  // cold
    } else {
        Advance(loc68, loc0, t0, loc18);
        u64 v3 = At<u64>(loc0, 0);
        u64 v4 = At<u64>(loc0, 0x8);
        u64 m9;
        if (v3 == v4) {
            m9 = 0;
        } else {
            u32 v5 = At<u32>(loc18, 0x48);
            u64 m6;
            if ((u32)(v5 + 1) == 0) {
                m6 = 0;
            } else {
                u8* t2 = (u8*)((u64)((u64)a1 + (((u64)v5 & 0x1FFFFull) << 4)));
                u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                u8* v6 = At<u8*>(t3, 0);
                u64 m3;
                if (v6 == 0) {
                    m3 = 0;  // cold
                } else {
                    u32 v7 = At<u32>(v6, 0x18);
                    u64 m1;
                    if (v7 != v5) {
                        m1 = 0;  // cold
                    } else {
                        u32 t4 = (u32)(((u32)At<u8>(v6, 0x1C)) & 6);
                        u64 m0;
                        if (t4 != 2) {
                            m0 = 0;  // cold
                        } else {
                            m0 = At<u64>(v6, 0x20);
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            m9 = m6;
        }
        m16 = m9;
    }
    return m16;
}
