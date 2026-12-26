// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDB18E4 {
    u8 mPad00[0x28];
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
    if (v0 != 0) {
        u64 l0 = 0;
        u64 l1 = 0;
        for (;;) {
            u32 v1 = self->mUnkD0;
            u32 t0 = (u32)l0 + v1;
            u8* v2 = (u8*)self->mUnkA8;
            u64 t1 = (u64)(v2) + l1;
            u64 v3 = At<u64>(t1, 0);
            u32 t2 = (t0 < 0xCu) ? t0 : ~0;
            u64 t3 = (u64)((u64)((u8*)a2 + 0x8) + (u64)(s64)(s32)t2 * (u64)(s64)(s32)0x58u);
            u32 v4 = At<u32>(v3, 0x18);
            u32 v5 = At<u32>(v3, 0x1C);
            u32 v6 = At<u32>(t3, 0x2C);
            u32 v7 = At<u32>(t3, 0x30);
            u32 t4 = v6 != v4 || v7 != v5;
            At<u8>(v3, 0x40) = (u8)t4;
            u64 v8 = At<u64>(t3, 0x1C);
            At<u64>(v3, 0x20) = v8;
            u64 v9 = At<u64>(t3, 0x2C);
            At<u64>(v3, 0x18) = v9;
            u64 t6 = v9 >> 32;
            u32 t7 = (u32)((u32)t6 + ((u32)t6 << 1));
            u64 t8 = (u64)((u64)((u32)v9 << 4) | ((u64)t7 << 34));
            At<u64>(v3, 0x38) = t8;
            u64 t9 = v8 << 4;
            u64 t10 = v8 >> 32;
            u32 t11 = (u32)((u32)t10 + ((u32)t10 << 1));
            u32 t14 = t11 << 2;
            u64 t15 = (u64)t14 >> 2;
            u64 t17 = (u64)(t14 + 0x54u) >> 2;
            u64 t18 = (u64)(((t9 & 0xFFFFFFF0ull) & ~((u64)0x3FFFFFFF << 34)) | ((t15 & 0x3FFFFFFF) << 34));
            u64 t19 = (u64)(((u64)((u32)t9 + 0x70u) & ~((u64)0x3FFFFFFF << 34)) | ((t17 & 0x3FFFFFFF) << 34));
            At<u64>(v3, 0x28) = t18;
            At<u64>(v3, 0x30) = t19;
            u64 v10 = self->mUnkB8;
            u64 v11 = At<u64>(t3, 0x2C);
            u64 t20 = (u64)&((u64*)(v10))[l0];
            At<u64>(t20, 0) = v11;
            u64 v12 = self->mUnkC8;
            u64 v13 = At<u64>(t3, 0x1C);
            u64 t21 = (u64)&((u64*)(v12))[l0];
            At<u64>(t21, 0) = v13;
            if ((u64)v0 != (u64)((u8*)l0 + 0x1)) {
                l0 = (u64)l0 + 0x1;
                l1 = (u64)l1 + 0x10;
                continue;
            }
            break;
        }
    }
}
