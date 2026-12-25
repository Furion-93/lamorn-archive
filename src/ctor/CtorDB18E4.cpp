// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDB18E4 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x7C];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
};

void InitDB18E4(ObjDB18E4* self, u64 a1, u8* a2);

// 0x7100DB18E4
void InitDB18E4(ObjDB18E4* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk28;
    if (!(v0 == 0)) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u32 v1 = self->mUnkD0;
            u32 t0 = (u32)((u32)l0 + v1);
            u64 v2 = self->mUnkA8;
            u64 t1 = (u64)((u8*)v2) + l1;
            u64 v3 = At<u64>((void*)t1, 0x0);
            u32 t2 = (u32)((t0 < 0xCu) ? t0 : ~0x0u);
            u64 t3 = (u64)((u64)(u64)((u8*)a2 + 0x8) + (u64)(s64)(s32)t2 * (u64)(s64)(s32)0x58u);
            u32 v4 = At<u32>((void*)v3, 0x18);
            u32 v5 = At<u32>((void*)v3, 0x1C);
            u32 v6 = At<u32>((void*)t3, 0x2C);
            u32 v7 = At<u32>((void*)t3, 0x30);
            u32 t4 = (u32)(((v6 == v4) ? v7 != v5 : 1) ? 1 : 0);
            At<u8>((void*)v3, 0x40) = (u8)t4;
            u64 v8 = At<u64>((void*)t3, 0x1C);
            At<u64>((void*)v3, 0x20) = v8;
            u64 v9 = At<u64>((void*)t3, 0x2C);
            At<u64>((void*)v3, 0x18) = v9;
            u32 t5 = (u32)((u32)v9 << 4);
            u64 t6 = (u64)(v9 >> 32);
            u32 t7 = (u32)((u32)t6 + ((u32)t6 << 1));
            u64 t8 = (u64)((u64)t5 | ((u64)t7 << 34));
            At<u64>((void*)v3, 0x38) = t8;
            u64 t9 = (u64)(v8 << 4);
            u64 t10 = (u64)(v8 >> 32);
            u32 t11 = (u32)((u32)t10 + ((u32)t10 << 1));
            u64 t12 = (u64)(t9 & 0xFFFFFFF0ull);
            u32 t13 = (u32)((u32)t9 + 0x70u);
            u32 t14 = (u32)(t11 << 2);
            u64 t15 = (u64)((u64)t14 >> 2);
            u32 t16 = (u32)(t14 + 0x54u);
            u64 t17 = (u64)((u64)t16 >> 2);
            u64 t18 = (u64)((t12 & ~((u64)0x3FFFFFFF << 34)) | ((t15 & 0x3FFFFFFF) << 34));
            u64 t19 = (u64)(((u64)t13 & ~((u64)0x3FFFFFFF << 34)) | ((t17 & 0x3FFFFFFF) << 34));
            At<u64>((void*)v3, 0x28) = t18;
            At<u64>((void*)v3, 0x30) = t19;
            u64 v10 = self->mUnkB8;
            u64 v11 = At<u64>((void*)t3, 0x2C);
            u64 t20 = (u64)&((u64*)(v10))[l0];
            At<u64>((void*)t20, 0x0) = v11;
            u64 v12 = self->mUnkC8;
            u64 v13 = At<u64>((void*)t3, 0x1C);
            u64 t21 = (u64)&((u64*)(v12))[l0];
            At<u64>((void*)t21, 0x0) = v13;
            if ((u64)v0 != (u64)(u64)((u8*)l0 + 0x1)) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
