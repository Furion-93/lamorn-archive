// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_710098A4CC(u64) __asm__("Fn_710098A4CC");

struct Obj98A3E8 {
    u8 mPad00[0x3C];
    u8 mUnk3C;  // 0x3C
};

void Fn_710098A3E8(Obj98A3E8* self, u8* a1) __asm__("Fn_710098A3E8");

// 0x710098A3E8
void Fn_710098A3E8(Obj98A3E8* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    if (self->mUnk3C == 0) {
        new (loc8 + 0x68) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xE7A417E5, 0xCEAFD99C, 0));
        new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
        u64 v2 = At<u64>(loc8, 0x8);
        if (At<u64>(loc8, 0) != v2) {
            u64 l0 = v2;
            for (;;) {
                u32 v3 = At<u32>(loc8, 0x60);
                u64 m6;
                u64 m5;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
                if (!ent0) {
                    m5 = l0;  // cold
                } else {
                    Fn_710098A4CC((u64)ent0);
                    m5 = At<u64>(loc8, 0x8);
                }
                m6 = m5;
                Advance(At<u64>(loc8, 0x10), loc8, m6, loc8 + 0x18);
                u64 v10 = At<u64>(loc8, 0x8);
                if (At<u64>(loc8, 0) == v10) {
                    break;
                }
                l0 = v10;
            }
        }
        self->mUnk3C = 1;
    }
}
