// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_7101822E08 __asm__("g_7101822E08");
u32 Fn_7100628768(u64) __asm__("Fn_7100628768");
Result Fn_71006295F0(u64, u64, u64, u64) __asm__("Fn_71006295F0");

struct Obj6294CC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Fn_71006294CC(Obj6294CC* self, u64 a1, u64 a2) __asm__("Fn_71006294CC");

// 0x71006294CC
u32 Fn_71006294CC(Obj6294CC* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 r0 = Fn_7100628768(a2);
    u32 t0 = r0 & 0xFFu;
    if (t0 == 1) {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 v2 = At<u64>(v0, 0xB8);
        new (frame) Result(Fn_71006295F0(v2, v2, a1, a2));
        if (At<u64>(v1, 0x18) != At<u64>(frame, 0)) {
            if ((s32)DROP_REF_COUNT(At<u64>(v1, 0x20)) <= 0) {
                u64 v6 = At<u64>(v1, 0x20);  // cold
                ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
            }
            u64 v11 = G_7101822E08;
            At<Copy8<16>>(v1, 0x18) = At<Copy8<16>>(frame, 0);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v11;
            ADD_REF_COUNT(v11);
        }
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
            u64 v13 = At<u64>(frame, 0x8);  // warm 1
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // warm 1
        }
    }
    return t0 == 1;
}
