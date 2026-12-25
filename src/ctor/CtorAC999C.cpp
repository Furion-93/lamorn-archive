// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005823D4(void*, u32) __asm__("Fn_71005823D4");
u64 Fn_71007F99C8(void*, void*, u64) __asm__("Fn_71007F99C8");
u64 Fn_7100AC9A04(void*) __asm__("Fn_7100AC9A04");
u64 Fn_7100AC9A1C(void*, void*, u32) __asm__("Fn_7100AC9A1C");

struct ObjAC999C {
    u8 mData[1];
};

u64 GetAC999C(ObjAC999C* self, u8* a1, u8* a2);

// 0x7100AC999C
u64 GetAC999C(ObjAC999C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x0);
    u32 t0 = (u32)(v0 - 0x4u);
    if (t0 <= 0x3u) {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)((u8*)v2) + 0x7F5D0ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        switch (t0) {
        case 1:
            {
                return Fn_71005823D4((u8*)v3 + 0x200, 0x0);
            }
        case 0:
            {
                return Fn_71007F99C8((u8*)v3 + 0x200, (u8*)a2 + 0xB0, 0x0);
            }
        case 3:
            {
                return Fn_7100AC9A04((u8*)v3 + 0x200);
            }
        case 2:
            {
                return Fn_7100AC9A1C((u8*)v3 + 0x200, (u8*)a2 + 0xB0, 0x0);
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
