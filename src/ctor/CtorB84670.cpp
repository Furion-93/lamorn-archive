// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct RefB84670 {
    u64 mObject;
    u64 mUnk08;
};

u64 Fn_7100588578(void*) __asm__("Fn_7100588578");

bool GetB84670(RefB84670* it, u64 count) __asm__("_Z9GetB84670P9ObjB84670mf");

// 0x7100B84670
bool GetB84670(RefB84670* it, u64 count) {  // hot
    for (RefB84670* end = it + count; it != end; ++it) {  // count 100000
        u64* state = (u64*)__atomic_load_n((u64*)(it->mObject + 0x38), __ATOMIC_ACQUIRE);  // count 700
        if (state == nullptr || *state == 0)  // count 700
            return false;  // count 400
        u64 user = At<u64>(At<u64>(Fn_7100588578(it), 8), 0x50);
        if (!((bool (*)(u64))VtableEntry(user, 0x10))(user))
            return false;
    }
    return true;
}
