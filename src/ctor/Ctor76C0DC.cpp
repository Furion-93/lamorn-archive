// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013B963E[] __asm__("g_71013B963E");  // "MaterialArchive.arc"
extern u8 kAvgMaxA[] __asm__("g_71013BE6EC") __attribute__((aligned(4)));
extern u8 gBootMode[] __asm__("g_71018822B8") __attribute__((aligned(8)));
f32 Fn_710076C228() __asm__("Fn_710076C228");
Result Fn_710076C250(void*) __asm__("Fn_710076C250");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj76C0DC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

void Init76C0DC(Obj76C0DC* self);

// 0x710076C0DC
void Init76C0DC(Obj76C0DC* self) {
    alignas(8) u8 made[0x8];
    alignas(16) u8 args[0x18];
    if ((self->mUnk10 & 1) != 0) {
        u64 held = self->mUnk08;  // cold
        if (held == 0) {  // cold
            At<void*>(args, 0x0) = G_71013B963E;  // cold
            At<u64>(args, 0x8) = 0;  // cold
            At<u64>(args, 0x10) = 0x13;  // cold
            new (made) Result(Fn_710076C250(args));  // cold
            u64 next = At<u64>(made, 0x0);  // cold
            At<u64>(made, 0x0) = 0;  // cold
            u64 last = self->mUnk08;  // cold
            if (last != next) {  // cold
                self->mUnk08 = next;  // cold
                if (last != 0) {  // cold
                    ((void (*)(u64))VtableEntry(last, 0x8))(last);  // cold
                    u64 rest = At<u64>(made, 0x0);  // cold
                    if (rest != 0) {
                        At<u64>(made, 0x0) = 0;
                        ((void (*)(u64))VtableEntry(rest, 0x8))(rest);
                    }
                }
            }
            u8* shared = At<u8*>(args, 0x8);  // cold
            if (shared != 0 && DROP_REF_COUNT(shared) == 0)  // cold
                Free(At<u64>(args, 0x8));  // cold
        }
        f32 rate = Fn_710076C228();  // cold
        u64 job = self->mUnk08;  // cold
        f32 scale = At<f32>(kAvgMaxA, 0);  // cold
        At<u8>(args, 0x4) = 1;  // cold
        f32 amount = rate * scale;  // cold
        At<f32>(args, 0x0) = amount;  // cold
        ((void (*)(u64, void*))VtableEntry(job, 0x10))(job, args);  // cold
        u64 jobNow = self->mUnk08;  // cold
        u64 done = ((u64 (*)(u64))VtableEntry(jobNow, 0x18))(jobNow);  // cold
        if ((done & 1) != 0) {  // cold
            At<u8>(gBootMode, 0) = 1;  // cold
            u64 finished = self->mUnk08;  // cold
            if (finished != 0) {  // cold
                self->mUnk08 = 0;  // cold
                ((void (*)(u64))VtableEntry(finished, 0x8))(finished);  // cold
            }
            self->mUnk10 = self->mUnk10 & 0xFE;  // warm 1
        } else {
            u64 jobStill = self->mUnk08;  // cold
            s32 failed = ((u64 (*)(u64))VtableEntry(jobStill, 0x20))(jobStill);
            if ((failed & 1) != 0) {  // cold
                u64 broken = self->mUnk08;  // cold
                if (broken != 0) {  // cold
                    self->mUnk08 = 0;  // cold
                    ((void (*)(u64))VtableEntry(broken, 0x8))(broken);  // cold
                }
                self->mUnk10 = self->mUnk10 & 0xFE;  // cold
            }
        }
    }
}
