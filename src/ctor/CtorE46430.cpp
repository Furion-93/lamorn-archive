// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE46430 {
    u8 mData[1];
};

void InitE46430(ObjE46430* self, u8* a1, u8* a2);

// 0x7100E46430
void InitE46430(ObjE46430* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a1, 0x1C);
    u64 v1 = At<u64>(self, 0x1C);
    u64 m2;
    u64 m0;
    if (v0 >= v1) {
        m2 = v0;  // cold
        m0 = (u64)(u64)self;  // cold
    } else {
        Fn_memcpy((frame + 0x20), self, 0x3C);
        Fn_memcpy(self, a1, 0x3C);
        u64 r2 = Fn_memcpy(a1, (frame + 0x20), 0x3C);
        u64 v2 = At<u64>(a1, 0x1C);
        m2 = v2;
        m0 = r2;
    }
    u64 v3 = At<u64>(a2, 0x1C);
    u64 m6;
    if (v3 >= m2) {
        m6 = m0;
    } else {
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>(a2, 0x8);
        At<u64>(frame, 0x20) = v4;
        At<u64>(frame, 0x28) = v5;
        u64 v7 = At<u64>(a2, 0x10);
        u32 v8 = At<u32>(a2, 0x18);
        At<u64>(frame, 0x30) = v7;
        At<u32>(frame, 0x38) = v8;
        At<Copy8<24>>(frame, 0x8) = At<Copy8<24>>(a2, 0x24);
        u64 r3 = Fn_memcpy(a2, a1, 0x3C);
        u64 v11 = At<u64>(self, 0x1C);
        void* m5;
        u64 m3;
        if (v3 >= v11) {
            m5 = a1;
            m3 = r3;
        } else {
            u64 r4 = Fn_memcpy(a1, self, 0x3C);
            m5 = self;
            m3 = r4;
        }
        u64 v12 = At<u64>(frame, 0x20);
        u64 v13 = At<u64>(frame, 0x28);
        At<u64>((void*)m5, 0x1C) = v3;
        At<u64>((void*)m5, 0x0) = v12;
        At<u64>((void*)m5, 0x8) = v13;
        u64 v14 = At<u64>(frame, 0x30);
        u32 v15 = At<u32>(frame, 0x38);
        At<u64>((void*)m5, 0x10) = v14;
        At<u32>((void*)m5, 0x18) = v15;
        u64 v16 = At<u64>(frame, 0x8);
        u64 v17 = At<u64>(frame, 0x10);
        At<u64>((void*)m5, 0x24) = v16;
        u64 v18 = At<u64>(frame, 0x18);
        At<u64>((void*)m5, 0x2C) = v17;
        At<u64>((void*)m5, 0x34) = v18;
        m6 = m3;
    }

}
