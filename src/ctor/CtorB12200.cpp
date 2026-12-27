// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_71005BB568(u64, void*, u64) __asm__("Fn_71005BB568");
u64 Fn_7100B12310(u64) __asm__("Fn_7100B12310");
void Fn_7100B12320(u64, void*, void*) __asm__("Fn_7100B12320");
void Free(u64) __asm__("_Z4FreePv");
Result Registry698CC0_Find(u64, u64) __asm__("_ZN14Registry698CC04FindEPKj");

struct ObjB12200;

void InitB12200(ObjB12200* self, u64 a1);

// 0x7100B12200
void InitB12200(ObjB12200* self, u64 a1) {  // hot 100000
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u8* t0 = (u8*)((u64)(self) + 0x6F0260ull);
    u64 v0 = At<u64>(t0, 0);
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = 0;
    Fn_7100B12320(a1, self, loc10);
    u64 v1 = At<u64>(loc10, 0x8);
    u64 v2 = (u64)(s32)At<u32>(loc10, 0);
    u64 m14;
    if ((u32)v2 == 0) {
        m14 = v1;
    } else {
        u8* t1 = (u8*)((u64)(v1 + (v2 << 2)));  // count 50000
        u64 l0 = v1;  // count 50000
        for (;;) {
            new (loc0) Result(Registry698CC0_Find(v0, l0));  // count 50000
            u64 v3 = At<u64>(loc0, 0);  // count 50000
            u8* t2 = (u8*)(v3 + 0x3ECFull);  // count 50000
            u32 v4 = At<u8>(t2, 0);  // count 50000
            u32 v5 = At<u8>(t2, 0x1);  // count 50000
            if (v4 != 0 && v5 == 0) {  // count 50000
                u64 r2 = Fn_7100B12310(v3);  // count 50000
                if (!((((u32)r2 >> 0) & 1) == 0)) {  // count 50000
                    u8* t3 = (u8*)((u64)(At<u8*>(loc0, 0)) + 0x3ED2ull);  // count 50000
                    if (((u32)At<u8>(t3, 0)) != 0) {  // count 50000
                        Fn_71005BB568(v0, self, l0);
                    }
                }
            } else {
                Fn_71005BB568(v0, self, l0);
            }
            u8* v8 = At<u8*>(loc0, 0x8);  // count 50000
            if ((s32)DROP_REF_COUNT(v8) <= 0) {  // count 50000
                u64 v9 = At<u64>(loc0, 0x8);  // cold
                ((void (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);  // cold
            }
            if ((u8*)((u8*)l0 + 0x4) != t1) {  // count 50000
                l0 = (u64)l0 + 0x4;
                continue;
            }
            break;
        }
        u64 v12 = At<u64>(loc10, 0x8);  // count 50000
        m14 = v12;  // count 50000
    }
    Free(m14);  // count 50000
}
