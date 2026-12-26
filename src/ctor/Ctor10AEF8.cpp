// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710010B0B8(void*, u64) __asm__("Fn_710010B0B8");
void Fn_710010B178(void*, void*) __asm__("Fn_710010B178");
u64 Fn_710010BF1C(void*, void*) __asm__("Fn_710010BF1C");
Result Fn_710010BFCC(void*, void*) __asm__("Fn_710010BFCC");
u64 Fn_7100128C84(void*, u32) __asm__("Fn_7100128C84");

struct Obj10AEF8 {
    u8 mPad00[0x108];
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x3];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x84];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
};

struct Arg1_10AEF8 {
    u8 mPad00[0x108];
    u64 mUnk108;  // 0x108
};

void Fn_710010AEF8(Obj10AEF8* self, Arg1_10AEF8* a1, u32 a2, u32 a3) __asm__("Fn_710010AEF8");

// 0x710010AEF8
void Fn_710010AEF8(Obj10AEF8* self, Arg1_10AEF8* a1, u32 a2, u32 a3) {
    alignas(16) u8 frame[0x30];
    Fn_710010B178(self, a1);
    u64 v0 = a1->mUnk108;
    self->mUnk110 = (u32)a2;
    self->mUnk114 = 0;
    self->mUnk108 = v0;
    u64 r1 = Fn_7100128C84(self, 0);
    self->mUnk118 = (u32)r1;
    self->mUnk120 = 0;
    self->mUnk124 = 0;
    self->mUnk128 = 0;
    self->mUnk1B0 = 0;
    self->mUnk1B8 = 0;
    self->mUnk1C0 = (u8*)self + 0x130;
    self->mUnk1C8 = 0;
    Fn_710010B0B8((u8*)self + 0x120, 0);
    u32 v1 = self->mUnk120;
    if (v1 < (u32)a3) {
        u64 v2 = (u64)Got_7101822E08;
        for (;;) {
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = v2;
            ADD_REF_COUNT(v2);
            At<u32>(frame, 0x28) = 0;
            At<u64>(frame, 0x20) = 0;
            new (frame) Result(Fn_710010BFCC(self, frame + 0x28));
            if (At<u64>(frame, 0x10) != At<u64>(frame, 0)) {
                ReleaseRefAtWarm1((u8*)frame + 0x18);
                u64 v9 = At<u64>(frame, 0);
                u64 v10 = At<u64>(frame, 0x8);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v2;
                At<u64>(frame, 0x10) = v9;
                At<u64>(frame, 0x18) = v10;
                ADD_REF_COUNT(v2);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            Fn_710010BF1C((u8*)self + 0x120, frame + 0x10);
            ReleaseRefAtCold((u8*)frame + 0x18);
            u32 v19 = self->mUnk120;
            if (v19 >= (u32)a3) {
                break;  // cold
            }
        }
    }
}
