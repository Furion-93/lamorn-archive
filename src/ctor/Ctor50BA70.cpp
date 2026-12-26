// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 FindObject(u32, void*, u64) __asm__("Fn_71000895C0");
void Fn_710050BC24(u64, void*, void*, u32, void*, void*, u32, u64) __asm__("Fn_710050BC24");
void Fn_710050C118(u64, void*, void*, void*, u32, void*, u64) __asm__("Fn_710050C118");

struct Obj50BA70 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
};

u64 Fn_710050BA70(Obj50BA70* self, u8* a1, u64 a2) __asm__("Fn_710050BA70");

// 0x710050BA70
u64 Fn_710050BA70(Obj50BA70* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u8* v0 = (u8*)self->mUnk10;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(t0, 0);
    At<u32>(frame, 0x80) = 0x3EE9B5DD;
    At<void*>(frame, 0x10) = (frame + 0x68);
    u64 v2 = At<u64>(v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>(v0, 0x50);
    u64 v4 = At<u64>(v1, 0x840);
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x88) = 0;
    At<u8>(frame, 0x30) = 0;
    u64 t1 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = 0;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<void*>(frame, 0x68) = v0 + 0x40;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x50) = 0;
    At<u64>(frame, 0x58) = 0;
    At<u64>(frame, 0) = v2;
    At<u64>(frame, 0x8) = t1;
    u64 m7;
    u64 m6;
    u64 m4;
    if ((u32)v3 == 0) {
        m7 = v2;
        m6 = t1;
        m4 = (u64)self;
    } else {
        u64 r0 = Advance((u64)(frame + 0x68), frame, t1, frame + 0x18);
        u64 v6 = At<u64>(frame, 0x8);
        m7 = At<u64>(frame, 0);
        m6 = v6;
        m4 = r0;
    }
    if (m7 != m6) {
        u64 l0 = m4;
        for (;;) {
            u8* r1 = (u8*)FindObject((u64)At<u32>(frame, 0x60), a1, 0);
            if (r1 != 0) {
                u8* v8 = (u8*)self->mUnk30;
                u32 v9 = At<u32>(v8, 0x264);
                if (v9 != 1) {
                    if (v9 == 0) {  // cold
                        u32 v10 = At<u32>(v8, 0x260);  // cold
                        u32 t2 = (u32)a2 & 1;  // cold
                        Fn_710050C118(v4, a1, r1 + 0x18, v8 + 0x8, (u64)v10, (u8*)self + 0x90, (u64)t2);  // cold
                    }
                } else {
                    u32 v11 = At<u32>(v8, 0x260);
                    u32 t3 = (u32)a2 & 1;
                    Fn_710050BC24(v4, a1, r1 + 0x18, 0xFFFFFFFF, (u8*)self + 0x80, (u8*)self + 0x90, (u64)v11, (u64)t3);
                }
            }
            u64 r4 = Advance(At<u64>(frame, 0x10), frame, At<u64>(frame, 0x8), frame + 0x18);
            if (At<u64>(frame, 0) == At<u64>(frame, 0x8)) {
                break;
            }
            l0 = r4;
        }
    }
    self->mUnk98 = 1;
    u32 t4 = self->mUnk1C & 0xF8u;
    u32 m29;
    if (t4 != 0xD8u) {
        m29 = 0;  // cold
    } else {
        m29 = At<u8>((u8*)self->mUnk30, 0x269) != 0;
    }
    u64 v19 = self->mUnk48;
    u64 m35;
    if (v19 == 0) {
        m35 = v19;
    } else {
        u64 r5 = ((u64 (*)(u64, void*, u64))VtableEntry(v19, 0x10))(v19, (u8*)self + 0x40, (u64)m29);
        m35 = r5;
    }
    return m35;
}
