// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710077D544(void*, void*) __asm__("Fn_710077D544");
void ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");

struct ObjBAE3F0 {
    u8 mPad00[0x568];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u8 mPad578[0x10];
    u32 mUnk588;  // 0x588
};

struct RetBAE3F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBAE3F0 InitBAE3F0(ObjBAE3F0* self);

// 0x7100BAE3F0
[[gnu::cold]] RetBAE3F0 InitBAE3F0(ObjBAE3F0* self) {
    RetBAE3F0 ret;
    u64 v0 = (u64)(s32)self->mUnk588;
    ret.mUnk00 = 0;
    ret.mUnk08 = 0;
    ReservePacked16HeapArrayNew(&ret, v0);
    u64 v1 = self->mUnk570;
    u64 l0 = self->mUnk568;
    for (;;) {
        if (l0 == v1) {
            break;
        }
        u8* v3 = At<u8*>(l0, 0x10);
        u64 v4 = At<u64>(l0, 0x18);
        ADD_REF_COUNT(v4);
        Fn_710077D544(&ret, v3 + 0x10);
        if ((s32)DROP_REF_COUNT(v4) <= 0) {
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
        l0 = At<u64>(l0, 0x8);
    }
    return ret;
}
