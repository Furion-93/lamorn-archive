// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1234AA0 {
    u64 mUnk00;  // 0x00
};

u32 Get1234AA0(Obj1234AA0* self, u8* a1, u8* a2);

// 0x7101234AA0
u32 Get1234AA0(Obj1234AA0* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(v0, 0x40);
    u64 v3 = At<u64>(a2, 0x8);
    u64 t0 = v1 - v2;
    u64 t1 = v3 - v2;
    if (((t0 >> 63) & 1) != 0) {
        if (((t1 >> 63) & 1) != 0) {
            return v1 < v3;  // cold
        }
        if (v3 == v2) {
            u32 v4 = At<u8>(a2, 0);
            return v4 != 0;
        }
        return 0;
    }
    if (v1 != v2) {
        if (((t1 >> 63) & 1) != 0) {
            return 1;
        }
        if (v3 == v2) {
            u32 t4 = At<u8>(a2, 0) != 0;
            return t4;
        }
        return v1 < v3;
    }
    if (((t1 >> 63) & 1) != 0) {
        return At<u8>(a1, 0) == 0;
    }
    u32 v7 = At<u8>(a1, 0);
    u32 t7 = v7 == 0;
    if (v3 != v1) {
        return t7;
    }
    u32 v8 = At<u8>(a2, 0);
    u32 t8 = v7 == 0 && v8 != 0;
    return t8;
}
