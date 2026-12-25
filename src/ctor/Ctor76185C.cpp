// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj76185C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_710076185C(Obj76185C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710076185C");

// 0x710076185C
void Fn_710076185C(Obj76185C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 m30;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u);
        u8* l10 = (u8*)v0 + 0x10;
        u8* e11 = (u8*)((u64)(l10 + (t0)));
        bool again;
#pragma nounroll
        do {  // warm
            u64 v2 = At<u64>(l10, 0x10);  // warm
            u64 v3 = At<u64>(l10, 0x0);  // warm
            if (v3 != v2) {  // warm
                if (!(v2 == 0)) {  // warm
                    HeapFree((void*)v2);  // warm
                }
            } else {
                At<void*>(l10, 0x0) = l10 - 0x8;  // warm
            }
            u8* nl10 = l10 + 0x58;  // warm
            again = !(nl10 == e11);  // warm
            l10 = nl10;  // warm
        } while (again);  // warm
        u64 v10 = self->mUnk08;
        m30 = v10;
    } else {
        m30 = v0;
    }
    if (m30 != 0) {
        HeapFree((void*)m30);
        return;
    } else {
        return;
    }
}
