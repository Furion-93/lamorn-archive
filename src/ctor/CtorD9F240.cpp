// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100160830(void*, u64) __asm__("Fn_7100160830");
u64 Fn_7100160978(u64) __asm__("Fn_7100160978");
Result Fn_7100D9EEE0(void*, u64) __asm__("Fn_7100D9EEE0");
void Fn_7100D9F0C0(void*) __asm__("Fn_7100D9F0C0");
u64 Fn_7100DC31C8(void*, u64) __asm__("Fn_7100DC31C8");
void Free(u64) __asm__("_Z4FreePv");
u64 PushMaybeOwned(u64, void*) __asm__("_Z14PushMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEOS0_");

struct ObjD9F240;

struct Arg1_D9F240 {
    u8 mPad00[0x130];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    u64 mUnk138;  // 0x138
};

void Fn_7100D9F240(ObjD9F240* self, Arg1_D9F240* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100D9F240");

// 0x7100D9F240
void Fn_7100D9F240(ObjD9F240* self, Arg1_D9F240* a1, u64 a2, u64 a3, f32 f0) {
    alignas(8) u8 loc38[0x8];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 at;
    u64 second;
    u64 value130 = (s64)(s32)At<u32>(a1, 0x130);
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 8) = 0;
    if ((u32)value130 != 0) {
        u64 item = At<u64>(a1, 0x138);  // warm 1
        u64 left = value130 << 3;  // warm 1
        asm("" : "+r"(left));  // warm 1
        for (;;) {  // warm 1
            u64 first = At<u64>(item, 0);
            new (loc0) Result(Fn_7100D9EEE0(self, first));
            if (At<u64>(loc0, 8) != 0) {
                At<u64>(loc38, 0) = first;
                ((u64 (*)(u64, void*))Fn_7100160978)(a2, loc38);
                PushMaybeOwned(a3, loc0);
            } else {
                Fn_7100D9F0C0(loc10);  // warm 10
                At<u64>(loc38, 0) = first;  // warm 10
                ((u64 (*)(u64, void*))Fn_7100160978)((u64)(loc10), loc38);  // warm 10
            }
            if (At<u8>(loc0, 0) != 0 && (second = At<u64>(loc0, 8)) != 0) {
                u64 method = At<u64>(At<u64>(second, 0), 8);
                ((void (*)(u64))method)(second);
            }
            item = 8 + item;
            u64 same = left;
            left = left - 8;
            if (same == 8) {
                break;
            }
        }
        at = At<u64>(loc10, 8);  // cold
        u64 first2 = (s64)(s32)At<u32>(loc10, 0);  // cold
        if ((u32)first2 != 0) {  // cold
            u8* inner = (u8*)a1 + 0xC8;  // warm 1
            u8* inner2 = (u8*)a1 + 0x128;  // warm 1
            u64 left2 = first2 << 3;  // warm 1
            for (;;) {  // warm 1
                u64 first3 = At<u64>(at, 0);
                at = at + 8;
                Fn_7100160830(inner, first3);
                Fn_7100160830(inner2, first3);
                Fn_7100DC31C8(a1, first3);
                u64 same2 = left2;
                left2 = left2 - 8;
                asm("" : "+r"(left2));
                if (same2 == 8) {
                    break;
                }
            }
            at = At<u64>(loc10, 8);  // cold
        }
    } else {
        at = 0;  // cold
        asm volatile("" : : : "memory");  // cold
    }
    Free(at);
}
