// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Entry {
    u32 mKey;
    u32 mRest[4];
};

struct ObjF2C610 {
    u8 mPad00[0x98];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
};

struct Arg2_F2C610 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100F2C610(ObjF2C610* self, u64 a1, Arg2_F2C610* a2) __asm__("Fn_7100F2C610");

// 0x7100F2C610
[[gnu::cold]] u32 Fn_7100F2C610(ObjF2C610* self, u64 a1, Arg2_F2C610* a2) {
    u8* name = (u8*)a2->mUnk00;
    u32 has;
    u32 flag;
    if (name != nullptr) {
        if (At<u32>(name, 8) == 0x7406E2B9) {
            Entry* it = (Entry*)self->mUnkA0;
            s32 count = (s32)self->mUnk98;
            Entry* end = it + count;
            if (count) {
                s64 left = count * (s32)sizeof(Entry);  // count 100
                while (it->mKey != At<u32>(name, 0xC)) {
                    ++it;
                    left -= sizeof(Entry);
                    if (!left) {
                        it = end;
                        break;
                    }
                }
            }
            flag = it != end;
            has = 1;
        } else {
            has = Opaque(0);  // count 500
        }
    } else {
        has = (u32)(u64)name;  // count 200
    }
    return has & flag;
}
