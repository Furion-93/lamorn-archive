// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710126D770(void*, void*) __asm__("Fn_710126D770");
Result Fn_7101305D40() __asm__("Fn_7101305D40") NOCAPTURE;
void CopyFloat2(void*, void*) __asm__("_Z10CopyFloat2PK6Float2PS_");

struct Obj1305C3C;

struct Ret1305C3C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1305C3C Init1305C3C(Obj1305C3C* self);

// 0x7101305C3C
Ret1305C3C Init1305C3C(Obj1305C3C* self) {
    alignas(16) u8 frame[0x10];
    Ret1305C3C ret;
    new (frame) Result(Fn_7101305D40());
    u64 v0 = At<u64>(frame, 0);
    Fn_710126D770((u8*)self + 0x8, (u8*)v0 + 0x8);
    CopyFloat2((u8*)self + 0xB0, (u8*)v0 + 0xB0);
    u64 v1 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v1);
    ret.mUnk00 = v0;
    ret.mUnk08 = v1;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r3 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r3;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v5 = At<u64>(frame, 0x8);  // warm 1
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v5, v7);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
