// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Entry {
    u32 mKey;
    u32 mRest[4];
};

struct ObjF2CE20 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
};

struct Arg1_F2CE20 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100F2CE20(ObjF2CE20* self, Arg1_F2CE20* a1) __asm__("Fn_7100F2CE20");

// 0x7100F2CE20
[[gnu::cold]] u32 Fn_7100F2CE20(ObjF2CE20* self, Arg1_F2CE20* a1) {
    u8* name = (u8*)a1->mUnk00;
    u32 has;
    u32 flag;
    if (name != nullptr) {
        if (At<u32>(name, 8) == 0x7406E2B9) {
            Entry* it = (Entry*)self->mUnk90;
            s32 count = (s32)self->mUnk88;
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
