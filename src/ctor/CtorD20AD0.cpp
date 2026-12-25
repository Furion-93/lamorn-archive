// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
Result Fn_71008280B4(void*, void*, u64, u64) __asm__("Fn_71008280B4");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjD20AD0 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
};

void InitD20AD0(ObjD20AD0* self, u8* a1);

// 0x7100D20AD0
void InitD20AD0(ObjD20AD0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    self->mUnk38 = 0x0;
    new ((frame + 0x68)) Result(Fn_71008280B4(self, (u8*)a1 + 0x38, 0x2B7BE5A4, 0x0));
    new ((frame + 0x0)) Result(Fn_7100734984((frame + 0x68)));
    u64 v0 = At<u64>(frame, 0x0);
    u64 v1 = At<u64>(frame, 0x8);
    if (!(v0 == v1)) {
        bool again;
#pragma nounroll
        do {  // warm
            u32 v2 = At<u32>(frame, 0x60);  // warm
            u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);  // warm
            if (!(r3 == 0)) {  // warm
                u64 v3 = At<u64>((void*)r3, 0x20);  // warm
                if (!(v3 == 0)) {  // warm
                    u32 v4 = At<u32>(frame, 0x60);  // warm
                    u64 t0 = (u64)((u64)v4 | 0xFFFFFFFF00000000ull);  // warm
                    u64 v5 = (u64)(s32)self->mUnk38;  // warm
                    u64 t1 = (u64)((u8*)self + 0x3C) + (v5 << 3);  // warm
                    At<u64>((void*)t1, 0x0) = t0;  // warm
                    u32 v6 = self->mUnk38;  // warm
                    u32 t2 = (u32)(v6 + 0x1u);  // warm
                    self->mUnk38 = t2;  // warm
                }
            }
            u64 v7 = At<u64>(frame, 0x8);  // warm
            u64 v8 = At<u64>(frame, 0x10);  // warm
            Fn_7100065950(v8, (frame + 0x0), v7, (frame + 0x18));  // warm
            u64 v9 = At<u64>(frame, 0x0);  // warm
            u64 v10 = At<u64>(frame, 0x8);  // warm
            again = v9 != v10;  // warm
        } while (again);  // warm
    }
}
