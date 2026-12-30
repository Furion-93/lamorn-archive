// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100160978(u64) __asm__("Fn_7100160978");
Result Fn_7100D9ECA0(void*, u64, u64) __asm__("Fn_7100D9ECA0");
void Fn_7100D9F0C0(void*) __asm__("Fn_7100D9F0C0");
Pair2 Fn_7100DC2FF0(void*) __asm__("Fn_7100DC2FF0");
void Free(u64) __asm__("_Z4FreePv");
u64 Init169740(void*, u64) __asm__("_Z10Init169740P9Obj169740m");
void PointerListSet_RemoveFromABD(void*, u64) __asm__("_ZN14PointerListSet13RemoveFromABDEPv");
u64 PushMaybeOwned(u64, void*) __asm__("_Z14PushMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEOS0_");

struct ObjD9EF80;

void Fn_7100D9EF80(ObjD9EF80* self, u64 a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_7100D9EF80");

// 0x7100D9EF80
[[gnu::cold]] void Fn_7100D9EF80(ObjD9EF80* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    alignas(8) u8 loc38[0x8];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 item2;
    u64 second;
    u8* inner = a2 + 0xB0;
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 8) = 0;
    Pair2 made = Fn_7100DC2FF0(inner);
    u64 made2 = made.x;
    u64 made3 = made.y;
    if (made3 != 0) {
        u64 left = made3 << 3;  // count 400
        u64 item = made2;  // count 400
        for (;;) {  // count 400
            u64 first = At<u64>(item, 0);
            new (loc0) Result(Fn_7100D9ECA0(self, a1, first));
            if (At<u64>(loc0, 8) != 0) {
                At<u64>(loc38, 0) = first;  // cold
                ((u64 (*)(u64, void*))Fn_7100160978)(a3, loc38);  // cold
                PushMaybeOwned(a4, loc0);  // cold
            } else {
                Fn_7100D9F0C0(loc10);  // cold
                At<u64>(loc38, 0) = first;  // cold
                ((u64 (*)(u64, void*))Fn_7100160978)((u64)(loc10), loc38);  // cold
            }
            if (At<u8>(loc0, 0) != 0 && (second = At<u64>(loc0, 8)) != 0) {
                u64 method = At<u64>(At<u64>(second, 0), 8);
                ((void (*)(u64))method)(second);
            }
            item = 8 + item;
            u64 copy = left;
            left = left - 8;
            asm volatile("" : "+r"(left));
            if (copy == 8) {
                break;
            }
        }
        item2 = At<u64>(loc10, 8);  // count 400
        u64 first2 = (s64)(s32)At<u32>(loc10, 0);  // count 400
        if ((u32)first2 != 0) {  // count 400
            u64 left2 = first2 << 3;  // count 200
            for (;;) {  // count 200
                u64 first3 = At<u64>(item2, 0);
                item2 = 8 + item2;
                PointerListSet_RemoveFromABD(inner, first3);
                Init169740(a2, first3);
                u64 copy2 = left2;
                left2 = left2 - 8;
                asm volatile("" : "+r"(left2));
                if (copy2 == 8) {
                    break;
                }
            }
            item2 = At<u64>(loc10, 8);
        }
    } else {
        item2 = 0;  // count 200
        asm volatile("" : "+r"(item2));  // count 200
    }
    Free(item2);
}
