// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 FindObject(u32, void*, u64) __asm__("Fn_71000895C0");
void Fn_710031FC8C(u64, void*, void*, u32) __asm__("Fn_710031FC8C");

struct Obj634910 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
};

u64 Fn_7100634910(Obj634910* self, u8* a1) __asm__("Fn_7100634910");

// 0x7100634910
u64 Fn_7100634910(Obj634910* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u8* v0 = (u8*)self->mUnk10;
    At<u32>(frame, 0x80) = 0x3EE9B5DD;
    At<void*>(frame, 0x10) = (frame + 0x68);
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(t0, 0);
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    u64 v2 = At<u64>(v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>(v0, 0x50);
    u64 v4 = At<u64>(v1, 0x840);
    At<u64>(frame, 0x88) = 0;
    At<u8>(frame, 0x30) = 0;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    u64 t1 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = 0;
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
    if (!((u8*)m7 == (u8*)m6)) {
        u64 l0 = m4;
        for (;;) {
            u8* r1 = (u8*)FindObject((u64)At<u32>(frame, 0x60), a1, JUNK_X(2));
            if (r1 != 0) {
                Fn_710031FC8C(v4, r1 + 0x18, (u8*)self + 0x90, (u64)At<u32>((u8*)self->mUnk30, 0x260));
            }
            u64 r3 = Advance(At<u64>(frame, 0x10), frame, At<u64>(frame, 0x8), frame + 0x18);
            if (At<u8*>(frame, 0) != At<u8*>(frame, 0x8)) {
                l0 = r3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v14 = self->mUnk48;
    self->mUnk98 = 0;
    u64 m29;
    if (v14 == 0) {
        m29 = v14;
    } else {
        u64 r4 = ((u64 (*)(u64, void*, u32))(At<u64>(At<u8*>(v14, 0), 0x10)))(v14, (u8*)self + 0x40, 0);
        m29 = r4;
    }
    return m29;
}
