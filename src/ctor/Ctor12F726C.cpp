// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj12F726C {
    u8 mPad00[0x268];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x80];
    u32 mUnk2F8;  // 0x2F8
};

struct Ret12F726C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret12F726C Init12F726C(Obj12F726C* self, u64 a1, u8* a2);

// 0x71012F726C
Ret12F726C Init12F726C(Obj12F726C* self, u64 a1, u8* a2) {
    Ret12F726C ret;
    u32 v0 = self->mUnk2F8;
    if (((v0 >> 31) & 1) != 0) {
        goto tail0;  // cold
    } else {
        if ((s32)v0 >= (s32)self->mUnk268) {
            goto tail0;  // cold
        } else {
            u64 v2 = self->mUnk270;
            u64 t0 = (u64)(v2 + ((u64)v0 << 4));
            u64 v3 = At<u64>(t0, 0);
            u64 v4 = At<u64>(t0, 0x8);
            ADD_REF_COUNT(v4);
            u64 r0 = ((u64 (*)(u64))VtableEntry(v3, 0xB0))(v3);
            if (At<u32>(At<u64>(r0, 0), 0) != At<u32>(a2, 0)) {
                u64 v11 = At<u64>(At<u64>(v3, 0), 0xA8);  // warm 10
                new (&ret) Result(((Result (*)(u64, u64, void*))v11)(v3, a1, a2));  // warm 10
            } else {
                ret.mUnk00 = v3;
                At<u64>(&ret, 0x8) = v4;
                ADD_REF_COUNT(v4);
            }
            if ((s32)DROP_REF_COUNT(v4) <= 0) {
                u64 v13 = At<u64>(At<u64>(v4, 0), 0x8);  // cold
                ((void (*)(u64, u64))v13)(v4, v13);  // cold
                return ret;  // cold
            }
            goto tail1;
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0;
        At<void*>(&ret, 0x8) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        goto tail1;
    }
    tail1:;
    {
        return ret;
    }
}
