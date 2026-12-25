// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7A7A5C {
    u8 mPad0[0x38];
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
        if (!(t4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((u64 (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk58;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // cold
        if (!(t9 == 0)) {  // cold
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((u64 (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk38;
    u64 v15 = At<u64>(self, 0x28);
    if (v15 != v14) {
        if (v14 != 0) {
            u64 t14 = (u64)HeapOwner((void*)v14);  // cold
            if (t14 == 0) {  // cold
                return;
            } else {  // cold
                u64 v20 = At<u64>((void*)t14, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                ((u64 (*)(u64, u64, u64))v21)(t14, v14, v21);
                return;
            }
        } else {
            return;
        }
    } else {
        At<void*>(self, 0x28) = (u8*)self + 0x20;
        return;
    }
}
