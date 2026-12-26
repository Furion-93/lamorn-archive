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
u64 Fn_7100128C84(void*, u32) __asm__("Fn_7100128C84");
void Fn_7100129120(u64) __asm__("Fn_7100129120");
u64 Fn_7100871B90(void*, u64) __asm__("Fn_7100871B90");
u64 Fn_7100871C50(void*, void*) __asm__("Fn_7100871C50");
u64 Fn_71008CC64C(void*, void*) __asm__("Fn_71008CC64C");
Result Fn_71008CC6FC(void*, void*) __asm__("Fn_71008CC6FC");

struct Obj8719DC {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x1EC];
    u64 mUnk200;  // 0x200
};

struct Arg1_8719DC {
    u8 mPad00[0x108];
    u64 mUnk108;  // 0x108
};

void Fn_71008719DC(Obj8719DC* self, Arg1_8719DC* a1, u32 a2) __asm__("Fn_71008719DC");

// 0x71008719DC
void Fn_71008719DC(Obj8719DC* self, Arg1_8719DC* a1, u32 a2) {
    alignas(16) u8 frame[0x70];
    u64 r0 = Fn_7100871C50((u8*)self + 0xF8, a1);
    self->mUnk200 = a1->mUnk108;
    Fn_7100129120(r0);
    u64 r2 = Fn_7100128C84((u8*)self + 0xF8, 0);
    self->mUnk0C = (u32)r2;
    u64 t0 = (u64)(s32)(u32)a2;
    Fn_7100871B90((u8*)self + 0x10, t0);
    if ((s32)self->mUnk10 < (s32)(u32)a2) {
        u64 v2 = (u64)Got_7101822E08;
        for (;;) {
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = v2;
            ADD_REF_COUNT(v2);
            At<u32>(frame, 0x28) = 0;
            At<u64>(frame, 0x20) = 0;
            At<u32>(frame, 0x4C) = 0;
            new (frame) Result(Fn_71008CC6FC(self, frame + 0x4C));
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
            At<u32>(frame, 0x28) = At<u32>(frame, 0x4C);
            Fn_71008CC64C((u8*)self + 0x10, frame + 0x10);
            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x18)) <= 0) {
                u64 v17 = At<u64>(frame, 0x18);  // cold
                ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
            }
            if ((s32)self->mUnk10 >= (s32)(u32)a2) {
                break;
            }
        }
    }
}
