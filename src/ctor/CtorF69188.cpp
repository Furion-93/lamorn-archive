// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7100F69550[] __asm__("g_7100F69550");
u32 Fn_710067D6F0(u64, void*) __asm__("Fn_710067D6F0");
u64 Fn_7100A9B4D4(u64, u64) __asm__("Fn_7100A9B4D4");
u64 Fn_CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u32 Fn_Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF69188 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
};

void Fn_7100F69188(ObjF69188* self, u8* a1) __asm__("Fn_7100F69188");

// 0x7100F69188
void Fn_7100F69188(ObjF69188* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk38;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((void (*)(u64))v2)(v0);
    }
    u32 v3 = self->mUnk40;
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
    u64 r2 = Fn_CastEntity711B54(r1);
    u64 v4 = self->mUnk30;
    u64 v5 = At<u64>((void*)v4, 0x110);
    u32 r3 = Fn_Crc32String304C98(v5);
    At<u32>(loc20, 0xC) = r3;
    u32 r4 = Fn_710067D6F0(r2, (loc20 + 0xC));
    u32 t0 = (u32)(r4 & 0xFFu);
    u64 r5 = Fn_7100A9B4D4(r2, (u64)t0);
    if (!(r5 == 0)) {
        u64 v6 = At<u64>((void*)r5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x90);
        At<u64>(loc0, 0x18) = 0x0;
        At<u64>(loc0, 0x10) = 0x0;
        At<void*>(loc0, 0x8) = G_7100F69550;
        At<void*>(loc0, 0x0) = self;
        new ((loc20 + 0x0)) Result(((Result (*)(u64, void*))v7)(r5, (loc0 + 0x0)));
        u64 v8 = At<u64>(loc20, 0x0);
        At<u64>(loc20, 0x0) = 0x0;
        u64 v9 = self->mUnk38;
        if (v9 != v8) {
            self->mUnk38 = v8;  // warm 1
            if (!(v9 == 0)) {  // warm 1
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
                u64 v12 = At<u64>(loc20, 0x0);  // cold
                if (!(v12 == 0)) {
                    At<u64>(loc20, 0x0) = 0x0;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    ((u64 (*)(u64))v14)(v12);  // cold
                }
            }
        }
    }
}
