// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 QuadOf(u64) __asm__("Fn_71001C9DE4");
void Fn_7100322FD0(void*, u64, u64, u64, u64, void*) __asm__("Fn_7100322FD0");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_710098CFB0(void*, u64) __asm__("Fn_710098CFB0");
f32 Fn_71009E11F0(u64) __asm__("Fn_71009E11F0");
void Fn_7100A65C38(void*, void*) __asm__("Fn_7100A65C38");
u64 Fn_7100A65F3C(void*) __asm__("Fn_7100A65F3C");

struct ObjFC0580 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100FC0580(ObjFC0580* self, f32 f0) __asm__("Fn_7100FC0580");

// 0x7100FC0580
u64 Fn_7100FC0580(ObjFC0580* self, f32 f0) {
    alignas(16) u8 frame[0x1E0];
    u64 v0 = (u64)(s32)self->mUnk48;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk50;  // cold
        u64 t1 = (v0 << 9) - (v0 << 5);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = v1;  // cold
        u64 l3 = t1;  // cold
        for (;;) {  // cold
            f32 r0 = Fn_71009E11F0(l2);  // cold
            u64 t2 = l3 - 0x1E0ull;  // cold
            if (l3 == 0x1E0ull) {  // cold
                break;
            } else {
                u64 nl1 = 0;  // cold
                u64 nl2 = (u64)l2 + 0x1E0;  // cold
                l0 = r0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = t2;  // cold
                continue;
            }
        }
    }
    u64 v2 = self->mUnk30;
    self->mUnk48 = 0;
    u64 v3 = (u64)(s32)At<u32>(v2, 0x18);
    u64 r1 = Fn_710098CFB0((u8*)self + 0x48, v3);
    u64 v4 = self->mUnk30;
    u32 v5 = At<u32>(v4, 0x18);
    u64 m27;
    if ((s32)v5 < (s32)1) {
        m27 = r1;
    } else {
        u64 v6 = self->mUnk20;
        u64 m17;
        u64 l4 = 0;
        u64 l5 = 0;
        u64 l6 = v4;
        for (;;) {
            u64 t3 = At<u64>(l6, 0x20) + l4;
            u64 r2 = QuadOf(v6);
            u64 r3 = ContextOf(v6);
            Fn_7100322FD0(frame, t3, r2, r3, (u64)self->mUnk18, At<u8*>(v6, 0x38) + 0x3C);
            Fn_7100A65C38((u8*)self + 0x48, frame);
            u64 r6 = Fn_7100A65F3C(frame);
            u64 v10 = self->mUnk30;
            u64 v11 = (u64)(s32)At<u32>(v10, 0x18);
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v11) {
                u64 nl5 = (u64)l5 + 0x1;
                u64 nl6 = v10;
                l4 = (u64)l4 + 0x168;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m17 = r6;
                break;
            }
        }
        m27 = m17;
    }
    return m27;
}
