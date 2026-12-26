// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Obj87611C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x28];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xDC];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x10];
    u64 mUnk150;  // 0x150
};

void Fn_710087611C(Obj87611C* self) __asm__("Fn_710087611C");

// 0x710087611C
void Fn_710087611C(Obj87611C* self) {
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk58;
    if ((v0 != 0) ? (s32)v1 <= (s32)0xFFFFD8F0u : 0) {
        u8* v2 = (u8*)self->mUnk150;
        if (v2 != 0) {
            HeapFree(v2);
        }
        self->mUnk150 = 0;
    }
    u8* v9 = (u8*)self->mUnk138;
    if (v9 != 0) {
        HeapFree(v9);
    }
    u64 v16 = self->mUnk28;
    u32 m11;
    for (;;) {
        u32 t10 = __atomic_load_n(&At<u32>(v16, 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = t10 - 1;
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(v16, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 != 0) {
            continue;
        }
        m11 = t11;
        break;
    }
    if ((s32)m11 <= 0) {
        u64 v17 = self->mUnk28;
        u64 v19 = At<u64>(At<u64>(v17, 0), 0x8);
        ((u64 (*)(u64, u64))v19)(v17, v19);
        return;
    }
}
