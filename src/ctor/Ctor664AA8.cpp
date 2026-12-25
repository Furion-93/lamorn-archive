// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
u64 Fn_7100664BB8(void*) __asm__("Fn_7100664BB8");
f32 Fn_7100664D04(void*, void*, f32) __asm__("Fn_7100664D04");
u64 Fn_7100664E30(void*, u64, void*) __asm__("Fn_7100664E30");
u64 Fn_FindVariant664BE0(u64, u64, void*) __asm__("_Z17FindVariant664BE0PKjiPK11Array664BE0");
Result Fn_Owner664C8C_ToAbsolute(void*, void*) __asm__("_ZNK11Owner664C8C10ToAbsoluteERK15UnitValue664C8C");

struct Obj664AA8 {
    u8 mData[1];
};

void Init664AA8(Obj664AA8* self, u64 a1, u8* a2, f32 f0);

// 0x7100664AA8
void Init664AA8(Obj664AA8* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc18[0x8];
    alignas(4) u8 locC[0xC];
    f32 r0 = Fn_7100664D04((u8*)self + 0x28, a2, f0);
    if (!(!(r0 > 0.0f))) {
        f32 v0 = At<f32>(a2, 0x1C);
        At<u32>(a2, 0x14) = 0x2;
        At<u32>(loc18, 0x0) = 0x0;
        At<u8>(loc18, 0x4) = 0x0;
        f32 t0 = r0 + v0;
        At<f32>(a2, 0x1C) = t0;
        u64 r1 = Fn_7100664BB8((u8*)self + 0x28);
        u64 r2 = Fn_FindVariant664BE0(r1, 0x1, (u8*)a2 + 0x28);
        if (r2 != 0) {
            u32 v1 = (u32)At<u8>((void*)r2, 0xA0);
            if (v1 == 0) {
                u64 r3 = Fn_7100664E30((u8*)self + 0x28, a1, a2);
                if (!(r3 == 0)) {
                    u64 r4 = Fn_7100664BB0((u8*)r3 + 0xA8);
                    if ((u32)r4 != 0) {
                        f32 r5 = Fn_710046DB10((u8*)r3 + 0xA8);
                        u32 v2 = (u32)At<u8>((void*)r3, 0xD8);
                        At<f32>(loc18, 0x0) = r5;
                        At<u8>(loc18, 0x4) = (u8)v2;
                    }
                }
            } else {
                f32 r6 = Fn_710046DB10((u8*)r2 + 0x68);
                u32 v3 = (u32)At<u8>((void*)r2, 0x98);
                At<f32>(loc18, 0x0) = r6;
                At<u8>(loc18, 0x4) = (u8)v3;
            }
        } else {
            u64 r7 = Fn_7100664E30((u8*)self + 0x28, a1, a2);
            if (!(r7 == 0)) {
                u64 r8 = Fn_7100664BB0((u8*)r7 + 0xA8);
                if ((u32)r8 != 0) {
                    f32 r9 = Fn_710046DB10((u8*)r7 + 0xA8);
                    u32 v4 = (u32)At<u8>((void*)r7, 0xD8);
                    At<f32>(loc18, 0x0) = r9;
                    At<u8>(loc18, 0x4) = (u8)v4;
                }
            }
        }
        new ((locC + 0x0)) Result(Fn_Owner664C8C_ToAbsolute((u8*)self + 0x28, (loc18 + 0x0)));
        u32 v5 = (u32)At<u8>(locC, 0x8);
        if (!(v5 == 0)) {
            f32 v6 = At<f32>(locC, 0x0);
            f32 v7 = At<f32>(a2, 0x1C);
            f32 t1 = v6 + v7;
            At<f32>(a2, 0x1C) = t1;
        }
    }
}
