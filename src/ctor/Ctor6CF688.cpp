// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006CF6DC(u64, u64, void*) __asm__("Fn_71006CF6DC");
u64 Fn_71006D00F8(u64, u64, void*) __asm__("Fn_71006D00F8");
u64 Init6CFE80(u64, u64, void*) __asm__("_Z10Init6CFE80P9Obj6CFE80Ph");

struct Obj6CF688 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

void Get6CF688(Obj6CF688* self, u8* a1);

// 0x71006CF688
void Get6CF688(Obj6CF688* self, u8* a1) {
    if (At<u8>(a1, 0x44) != 0) {
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = self->mUnk08;  // cold
        u32 v3 = At<u32>(a1, 0x3C);  // cold
        if (v3 != 0) {  // cold
            u32 t0 = v3 - 1;
            if (t0 > 5) {
                return;
            }
            switch (t0) {
            case 4:
                {
                    Fn_71006CF6DC(v1, v2, a1);
                    return;
                }
            case 3:
            case 5:
                {
                    Init6CFE80(v1, v2, a1);
                    return;
                }
            case 0:
            case 1:
            case 2:
                {
                    Fn_71006D00F8(v1, v2, a1);
                    return;
                }
            }
        } else {  // cold
            Fn_71006CF6DC(v1, v2, a1);
            return;
        }
    } else {
        return;
    }
}
