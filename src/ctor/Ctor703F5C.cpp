// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Entry {
    u32 mKey;
    u32 mRest[4];
};

struct Obj703F5C {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

struct Arg1_703F5C {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100703F5C(Obj703F5C* self, Arg1_703F5C* a1) __asm__("Fn_7100703F5C");

// 0x7100703F5C
[[gnu::cold]] u32 Fn_7100703F5C(Obj703F5C* self, Arg1_703F5C* a1) {
    u8* name = (u8*)a1->mUnk00;
    u32 has;
    u32 flag;
    if (name != nullptr) {
        if (At<u32>(name, 8) == 0x7406E2B9) {
            Entry* it = (Entry*)self->mUnk70;
            s32 count = (s32)self->mUnk68;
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
