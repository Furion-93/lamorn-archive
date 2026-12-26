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
void Fn_71002D6D70(u64, u64) __asm__("Fn_71002D6D70");
u32 Fn_71009B18D0() __asm__("Fn_71009B18D0");
u64 NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj9B182C {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

void Init9B182C(Obj9B182C* self);

// 0x71009B182C
void Init9B182C(Obj9B182C* self) {
    alignas(16) u8 frame[0x470];
    u64 v0 = self->mUnk40;
    u64 m1;
    if (v0 == 0) {
        m1 = (u64)self;
    } else {
        InitNodePool(frame);
        u32 r1 = Fn_71009B18D0();
        AddShared(frame, (u64)r1, (u8*)self + 0x40);
        new (frame + 0x458) Result(BuildBlock(frame, (u64)Got_71018231E8, 0, 0));
        u64 v2 = At<u64>(frame, 0x458);
        At<u64>(frame, 0x458) = 0;
        Fn_71002D6D70((u64)self + 0x14E0ull, v2);
        u64 v3 = At<u64>(frame, 0x458);
        if (v3 != 0) {
            At<u64>(frame, 0x458) = 0;
            ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
        }
        u64 r6 = NodePool_Clear(frame);
        m1 = r6;
    }

}
