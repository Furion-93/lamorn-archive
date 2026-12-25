// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj4E2C2C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

void* Fn_71004E2C2C(Obj4E2C2C* self, u8* a1) __asm__("Fn_71004E2C2C");

// 0x71004E2C2C
void* Fn_71004E2C2C(Obj4E2C2C* self, u8* a1) {
    void* m78;
    if ((u64)(u64)self == (u64)a1) {
        m78 = self;
    } else {
        u64 v0 = self->mUnk08;
        self->mUnk00 = 0x0;
        if (!(v0 == 0)) {
            HeapFree((void*)v0);  // cold
        }
        u32 v7 = At<u32>(a1, 0x0);
        self->mUnk00 = v7;
        u32 v8 = At<u32>(a1, 0x4);
        self->mUnk04 = v8;
        u64 v9 = At<u64>(a1, 0x8);
        self->mUnk08 = v9;
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a1, 0x8) = 0x0;
        self->mUnk10 = 0x0;
        u64 v10 = self->mUnk18;
        if (!(v10 == 0)) {
            HeapFree((void*)v10);
        }
        u32 v17 = At<u32>(a1, 0x10);
        self->mUnk10 = v17;
        u32 v18 = At<u32>(a1, 0x14);
        self->mUnk14 = v18;
        u64 v19 = At<u64>(a1, 0x18);
        self->mUnk18 = v19;
        At<u64>(a1, 0x10) = 0x0;
        At<u64>(a1, 0x18) = 0x0;
        self->mUnk20 = 0x0;
        u64 v20 = self->mUnk28;
        if (!(v20 == 0)) {
            HeapFree((void*)v20);
        }
        u32 v27 = At<u32>(a1, 0x20);
        self->mUnk20 = v27;
        u32 v28 = At<u32>(a1, 0x24);
        self->mUnk24 = v28;
        u64 v29 = At<u64>(a1, 0x28);
        self->mUnk28 = v29;
        At<u64>(a1, 0x20) = 0x0;
        At<u64>(a1, 0x28) = 0x0;
        self->mUnk30 = 0x0;
        u64 v30 = self->mUnk38;
        if (!(v30 == 0)) {
            HeapFree((void*)v30);
        }
        u32 v37 = At<u32>(a1, 0x30);
        self->mUnk30 = v37;
        u32 v38 = At<u32>(a1, 0x34);
        self->mUnk34 = v38;
        u64 v39 = At<u64>(a1, 0x38);
        self->mUnk38 = v39;
        At<u64>(a1, 0x30) = 0x0;
        At<u64>(a1, 0x38) = 0x0;
        self->mUnk40 = 0x0;
        u64 v40 = self->mUnk48;
        if (!(v40 == 0)) {
            HeapFree((void*)v40);
        }
        u32 v47 = At<u32>(a1, 0x40);
        self->mUnk40 = v47;
        u32 v48 = At<u32>(a1, 0x44);
        self->mUnk44 = v48;
        u64 v49 = At<u64>(a1, 0x48);
        self->mUnk48 = v49;
        At<u64>(a1, 0x40) = 0x0;
        At<u64>(a1, 0x48) = 0x0;
        self->mUnk50 = 0x0;
        u64 v50 = self->mUnk58;
        if (!(v50 == 0)) {
            HeapFree((void*)v50);
        }
        u32 v57 = At<u32>(a1, 0x50);
        self->mUnk50 = v57;
        u32 v58 = At<u32>(a1, 0x54);
        self->mUnk54 = v58;
        u64 v59 = At<u64>(a1, 0x58);
        self->mUnk58 = v59;
        At<u64>(a1, 0x50) = 0x0;
        At<u64>(a1, 0x58) = 0x0;
        m78 = self;
    }
    return m78;
}
