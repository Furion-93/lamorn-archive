// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100DB8590(void*, u64, u64) __asm__("Fn_7100DB8590");
u64 FillBytes(u64, u64, u64) __asm__("_Z9FillBytesPvjm");

struct ObjDB84A8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x34];
    u64 mUnk38;  // 0x38
};

struct Arg1_DB84A8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100DB84A8(ObjDB84A8* self, Arg1_DB84A8* a1, u64 a2) __asm__("Fn_7100DB84A8");

// 0x7100DB84A8
u64 Fn_7100DB84A8(ObjDB84A8* self, Arg1_DB84A8* a1, u64 a2) {
    u64 v0 = a1->mUnk08;
    u64 r0 = Fn_7100DB8590(self, v0, a2);
    u64 v1 = (u64)(s32)self->mUnk00;
    if ((v0 + (u64)a2) != v1) {
        if ((u64)a2 != 0) {
            u64 l0 = a2;
            u64 l1 = v0;
            for (;;) {
                u8* v2 = (u8*)self->mUnk38;
                u32 t2 = (u32)(1 << ((u32)l1 & 31));
                u64 t3 = (l1 >> 3) & 0x1FFFFFFFFFFFFFFCull;
                u64 t4 = l0 - 1;
                u64 t5 = (u64)(v2) + t3;
                u32 v3 = At<u32>(t5, 0);
                u32 t6 = v3 & ~ t2;
                u64 t7 = (u64)(v2) + t3;
                At<u32>(t7, 0) = t6;
                if (l0 == 1) {
                    break;
                }
                l0 = t4;
                l1 = (u64)l1 + 0x1;
            }
        }
        return r0;
    }
    u64 t8 = v0 & 0x1Full;
    u64 m9;
    u64 m10;
    if ((u64)(v0 & 0x1Full) == 0) {
        m9 = a2;
        m10 = v0;
    } else {
        u8* v4 = (u8*)self->mUnk38;
        u64 t9 = 0x20ull - t8;
        u64 t10 = v0 >> 3;
        u64 t11 = t10 & 0x1FFFFFFFFFFFFFFCull;
        u64 t12 = (u64)((t9 < (u64)a2) ? t9 : (u64)a2);
        u32 t13 = (u32)(0xFFFFFFFFu << ((u32)t12 & 31));
        u64 t14 = t12 + v0;
        u64 t15 = (u64)a2 - t12;
        u32 t17 = (u32)((~t13) << ((u32)t8 & 31));
        u64 t18 = (u64)(v4) + t11;
        u32 t19 = At<u32>(t18, 0) & ~ t17;
        u64 t20 = (u64)(v4) + t11;
        At<u32>(t20, 0) = t19;
        m9 = t15;
        m10 = t14;
    }
    u64 v6 = self->mUnk38;
    u64 t22 = (u64)((u64)((u8*)m9 + 0x1F) >> 3);
    u64 t23 = t22 & 0x1FFFFFFFFFFFFFFCull;
    return FillBytes(v6 + ((m10 >> 5) << 2), 0, t23);
}
