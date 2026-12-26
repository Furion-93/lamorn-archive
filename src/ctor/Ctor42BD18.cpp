// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101015418[] __asm__("g_7101015418");
u64 Fn_71003D87C8(u64) __asm__("Fn_71003D87C8");
Result InitF00A54(u64, u64, u64, void*, f32) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf");

struct Obj42BD18 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2F8];
    u64 mUnk330;  // 0x330
};

void Init42BD18(Obj42BD18* self, u64 a1);

// 0x710042BD18
void Init42BD18(Obj42BD18* self, u64 a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    if (At<u32>((u8*)self->mUnk30, 0xE4) != 8) {
        u64 r0 = Fn_71003D87C8(a1);
        if (r0 != 0) {
            u8* v2 = (u8*)self->mUnk30;
            u32 v3 = At<u32>(v2, 0xE4);
            f32 v4 = At<f32>(v2, 0xEC);
            __builtin_memset((u8*)loc8 + 0x10, 0, 0x10);
            At<void*>(loc8, 0x8) = G_7101015418;
            At<void*>(loc8, 0) = self;
            new (loc28) Result(InitF00A54(r0, a1, (u64)((v3 == 8) ? 7 : v3), loc8, v4));
            u64 v5 = At<u64>(loc28, 0);
            At<u64>(loc28, 0) = 0;
            u64 v6 = self->mUnk330;
            if (v6 != v5) {
                self->mUnk330 = v5;  // warm 1
                if (v6 != 0) {  // warm 1
                    ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x8)))(v6);
                    u64 v9 = At<u64>(loc28, 0);
                    if (v9 != 0) {
                        At<u64>(loc28, 0) = 0;
                        ((u64 (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);
                    }
                }
            }
        }
    }
}
