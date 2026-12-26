// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100920308(void*, u64, void*) __asm__("Fn_7100920308");
u64 Fn_FindLinkedPart2DBCD0(u64, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct Obj920260 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC0];
    u32 mUnkDC;  // 0xDC
};

void Fn_7100920260(Obj920260* self, u64 a1) __asm__("Fn_7100920260");

// 0x7100920260
void Fn_7100920260(Obj920260* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkDC;
    At<u8>(frame, 0xC) = 0x0;
    u32 t0 = Opaque((u32)(v0 - 0x3u));
    if (!(t0 > 0x1u)) {
        u32 v1 = self->mUnk18;
        u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v2 = At<u64>((void*)t3, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x20);
        u64 r1 = Fn_FindLinkedPart2DBCD0(a1, v5);
        if (!(r1 == 0)) {
            u64 v6 = At<u64>((void*)r1, 0x38);
            At<Copy4<12>>(frame, 0x0) = At<Copy4<12>>((void*)v6, 0x3C);
            At<u8>(frame, 0xC) = 0x1;
        }
    }
    Fn_7100920308(self, a1, (frame + 0x0));
}
