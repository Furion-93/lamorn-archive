// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Obj76185C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_710076185C(Obj76185C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710076185C");

// 0x710076185C
void Fn_710076185C(Obj76185C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 field08 = self->mUnk08;
    u64 field00 = (u64)(s32)self->mUnk00;
    u64 m30;
    if ((u32)field00 != 0) {
        u8* l10 = (u8*)field08 + 0x10;
        u64 part = (u64)(s64)(s32)(u32)field00 * (u64)(s64)(s32)0x58u;
        u8* e11 = (u8*)((u64)(l10 + (part)));
        bool again;
#pragma nounroll
        do {
            u64 third = At<u64>(l10, 0x10);
            if (At<u64>(l10, 0) != third) {
                if (third != 0) {  // cold
                    HeapFree((void*)third);
                }
            } else {
                At<void*>(l10, 0) = l10 - 8;  // cold
            }
            u8* nl10 = l10 + 0x58;
            again = nl10 != e11;
            l10 = nl10;
        } while (again);
        m30 = self->mUnk08;
    } else {
        m30 = field08;
        asm("" : "+r"(m30));
    }
    if (m30 != 0) {
        HeapFree((void*)m30);  // count 50
        return;  // count 50
    }
}
