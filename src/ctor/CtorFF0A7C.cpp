// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjFF0A7C {
    u8 mPad00[0x210];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
};

u32 Fn_7100FF0A7C(ObjFF0A7C* self, bool a1, f32 f0, f32 f1) __asm__("Fn_7100FF0A7C");

// 0x7100FF0A7C
[[gnu::cold]] u32 Fn_7100FF0A7C(ObjFF0A7C* self, bool a1, f32 f0, f32 f1) {
    struct Key {
        f32 mTime;
        u32 mId;
    };
    Key* key = (Key*)self->mUnk218;
    s32 count = (s32)self->mUnk210;
    if (a1) {
        for (Key* end = key + count; key != end; ++key) {
            f32 t = key->mTime;
            if (f0 > f1 ? !((t > f0 && t <= 1.0f) || (t >= 0.0f && t <= f1)) : !(t > f0 && t <= f1))
                continue;
            return key->mId;
        }
    } else {
        for (Key* end = key + count; key != end; ++key) {
            f32 t = key->mTime;
            if (f1 > f0 ? !((t >= f1 && t <= 1.0f) || (t >= 0.0f && t < f0)) : !(t >= f1 && t < f0))
                continue;
            return key->mId;
        }
    }
    return 0xFFFFFFFF;
}
