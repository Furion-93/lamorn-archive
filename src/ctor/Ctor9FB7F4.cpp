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
void Fn_7100AA5990(void*, void*, u64, f32) __asm__("Fn_7100AA5990");
u64 CastEntity38B8C8(u64) __asm__("_Z16CastEntity38B8C8P10EntityBase");

struct Obj9FB7F4;

void Fn_71009FB7F4(Obj9FB7F4* self, u8* a1, u64 a2) __asm__("Fn_71009FB7F4");

// 0x71009FB7F4
void Fn_71009FB7F4(Obj9FB7F4* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
    alignas(4) u8 loc70[0x40];
    new (loc70) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x779D1705, 0xD855B36E, 0));
    new (loc8) Result(Fn_71007195F0(loc70));
    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
        for (;;) {
            u32 v2 = At<u32>(loc8, 0x60);
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            m3 = !ent0 ? 0 : (u64)ent0;
            m6 = m3;
            u64 r2 = CastEntity38B8C8(m6);
            if (r2 != 0) {
                Fn_7100AA5990(self, a1, a2, At<f32>(r2, 0x38));  // warm 300
            }
            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                break;
            }
        }
    }
}
