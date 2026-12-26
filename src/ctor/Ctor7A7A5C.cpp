// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj7A7A5C {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x18];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
};

void Fn_71007A7A5C(Obj7A7A5C* self) __asm__("Fn_71007A7A5C");

// 0x71007A7A5C
void Fn_71007A7A5C(Obj7A7A5C* self) {
    u64 v0 = self->mUnk68;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        if (t4 != 0) {  // cold
            ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnk58;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // cold
        if (t9 != 0) {  // cold
            ((u64 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
        }
    }
    u64 v14 = self->mUnk38;
    if (self->mUnk28 != v14) {
        if (v14 != 0) {
            u64 t14 = (u64)HeapOwner((void*)v14);  // cold
            if (t14 == 0) {  // cold
                return;
            }  // cold
            u64 v21 = At<u64>(At<u64>(t14, 0), 0x30);
            ((u64 (*)(u64, u64, u64))v21)(t14, v14, v21);
            return;
        }
        return;
    }
    At<void*>(self, 0x28) = (u8*)self + 0x20;
}
