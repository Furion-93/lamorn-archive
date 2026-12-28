// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Entry {
    u32 mKey;
    u32 mRest[4];
};

struct ObjF2C698 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

struct Arg2_F2C698 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100F2C698(ObjF2C698* self, u64 a1, Arg2_F2C698* a2) __asm__("Fn_7100F2C698");

// 0x7100F2C698
[[gnu::cold]] u32 Fn_7100F2C698(ObjF2C698* self, u64 a1, Arg2_F2C698* a2) {
    u8* name = (u8*)a2->mUnk00;
    u32 has;
    u32 flag;
    if (name != nullptr) {
        if (At<u32>(name, 8) == 0x7406E2B9) {
            Entry* it = (Entry*)self->mUnkB0;
            s32 count = (s32)self->mUnkA8;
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
