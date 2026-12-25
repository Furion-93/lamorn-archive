// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj961728 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_7100961728(Obj961728* self, u8* a1) __asm__("Fn_7100961728");

// 0x7100961728
void Fn_7100961728(Obj961728* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    At<u64>(a1, 0x0) = 0x0;
    u64 v1 = self->mUnk00;
    if (v1 != v0) {
        self->mUnk00 = v0;  // cold
        if (!(v1 == 0)) {  // cold
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x8);  // cold
            ((void (*)(u64))v3)(v1);  // cold
        }
    }
    u64 v4 = At<u64>(a1, 0x8);
    At<u64>(a1, 0x8) = 0x0;
    u64 v5 = self->mUnk08;
    if (v5 != v4) {
        self->mUnk08 = v4;  // cold
        if (!(v5 == 0)) {  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x8);  // cold
            ((void (*)(u64))v7)(v5);  // cold
        }
    }
    u64 v8 = At<u64>(a1, 0x10);
    At<u64>(a1, 0x10) = 0x0;
    u64 v9 = self->mUnk10;
    if (v9 != v8) {
        self->mUnk10 = v8;  // cold
        if (!(v9 == 0)) {  // cold
            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            ((void (*)(u64))v11)(v9);  // cold
        }
    }
    u64 v12 = At<u64>(a1, 0x18);
    At<u64>(a1, 0x18) = 0x0;
    u64 v13 = self->mUnk18;
    if (v13 != v12) {
        self->mUnk18 = v12;  // cold
        if (!(v13 == 0)) {  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((void (*)(u64))v15)(v13);  // cold
        }
    }
    u64 v16 = At<u64>(a1, 0x20);
    At<u64>(a1, 0x20) = 0x0;
    u64 v17 = self->mUnk20;
    if (v17 != v16) {
        self->mUnk20 = v16;  // cold
        if (!(v17 == 0)) {  // cold
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            ((void (*)(u64))v19)(v17);  // cold
        }
    }
    u64 v20 = At<u64>(a1, 0x28);
    At<u64>(a1, 0x28) = 0x0;
    u64 v21 = self->mUnk28;
    if (v21 != v20) {
        self->mUnk28 = v20;  // cold
        if (!(v21 == 0)) {  // cold
            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
            ((void (*)(u64))v23)(v21);  // cold
        }
    }
}
