// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

Pair2 Fn_71006EFE5C(u64, u64) __asm__("Fn_71006EFE5C");
Pair2 Fn_710095639C(u64, u64) __asm__("Fn_710095639C");

struct Obj9562C0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_71009562C0(Obj9562C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009562C0");

// 0x71009562C0
void Fn_71009562C0(Obj9562C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if ((self->mUnk1C & 0xF8) != 0xD8)
        return;
    u8* end = (u8*)self->mUnkB8;
    u64 node = self->mUnkB0;
    if ((u8*)node != end) {
        u64 last = (u64)self;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            u32 handle = At<u32>(node, 0x10);  // warm
            u64 result;
            if (handle == 0xFFFFFFFF) {  // warm
                result = last;
            } else {
                u64 e = At<u64>((u8*)((Stride<16>*)a1 + (handle & 0x1FFFF)), 0x570160);  // warm
                if (e == 0) {  // warm
                    result = last;
                } else if (At<u32>(e, 0x18) != handle) {  // warm
                    result = last;
                } else if ((At<u8>(e, 0x1C) & 6) != 2) {  // warm
                    result = last;
                } else {
                    result = ((EntityBase*)e)->GetTypeId();  // warm
                    if ((u32)result == 0xE1E1C49C) {  // warm
                        result = Fn_71006EFE5C(e, a1).x;  // warm
                        if (result != 0)  // warm
                            result = Fn_710095639C(result, self->mUnk20).x;  // warm
                    }
                }
            }
            u64 next = At<u64>(node, 0x8);  // warm
            again = (u8*)next != end;  // warm
            last = result;  // warm
            node = next;  // warm
        } while (again);  // warm
    }
}
