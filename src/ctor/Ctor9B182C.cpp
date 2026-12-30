// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void InitNodePool(void*) __asm__("Fn_7100185F04");
void AddShared(void*, u64, void*) __asm__("Fn_7100185F34");
void Fn_71002D6D70(u64, f32) __asm__("Fn_71002D6D70");
u32 Fn_71009B18D0() __asm__("Fn_71009B18D0");
u64 NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj9B182C {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

void Init9B182C(Obj9B182C* self);

// 0x71009B182C
void Init9B182C(Obj9B182C* self) {
    alignas(8) u8 slot458[0x8];
    alignas(16) u8 frame[0x440];
    u8* inner = (u8*)self + 64;
    if (At<u64>(inner, 0) != 0) {
        InitNodePool(frame + 0x0);
        u32 made = Fn_71009B18D0();
        AddShared(frame + 0x0, made, inner);
        new (slot458 + 0x0) Result(BuildBlock(frame + 0x0, (u64)Got_71018231E8, 0, 0));
        u64 first = At<u64>(slot458, 0);
        At<u64>(slot458, 0) = 0;
        u64 inner2 = (u64)self + 0x14E0;
        ((void (*)(u64, u64))Fn_71002D6D70)(inner2, first);
        u64 table = At<u64>(slot458, 0);
        if (table != 0) {
            At<u64>(slot458, 0) = 0;
            u64 made2 = At<u64>(At<u64>(table, 0), 0x8);
            ((void (*)(u64))made2)(table);
        }
        NodePool_Clear(frame + 0x0);
    }
}
