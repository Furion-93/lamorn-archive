// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710057C7F0(void*, void*, u64) __asm__("Fn_710057C7F0");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
u32 FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");

struct Obj752280 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init752280(Obj752280* self, u8* a1, u32 a2);

// 0x7100752280
u64 Init752280(Obj752280* self, u8* a1, u32 a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 result;
    u64 inner = self->mUnk10 + 32;
    At<u64>(loc10, 0) = inner;
    At<u64>(loc10, 8) = 0x90C7584DA607C6E7;
    Pair2 found = FindEntry50B01C(loc10);
    u64 made = found.x;
    u64 item = found.y;
    u64 table = At<u64>(loc10, 0);
    At<u64>(loc0, 0) = made;
    At<u64>(loc0, 8) = item;
    u64 value18 = At<u64>(table, 0x18);
    u64 inner2 = value18 + (((s64)(s32)At<u32>(table, 0x10)) << 6);
    if (inner2 != item) {
        u8* inner3 = a1 + 0x38;
        asm volatile("" : "+r"(inner3));
        for (;;) {
            u32 made2 = At<u32>(At<u64>(item, 0x20), 8);
            if (made2 != a2) {
                FilteredIterator_Next(loc0);
                item = At<u64>(loc0, 8);
                if (item == inner2) {
                    result = 0;
                    break;
                }
                continue;
            }
            u64 value = (u64)At<u32>(item, 0x18);
            if ((u32)value == -1) {
                value = (u64)FindGuidHandle(inner3, (void*)(item + 8));  // cold
            }
            result = Fn_710057C7F0(self, a1, value);
            if (result != 0) {
                break;
            }
            FilteredIterator_Next(loc0);
            item = At<u64>(loc0, 8);
            if (item == inner2) {
                result = 0;
                break;
            }
        }
    } else {
        result = 0;
    }
    return result;
}
