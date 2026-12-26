// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 ChooseSlot(void*, void*, u64, u64) __asm__("Fn_710127A398");
u64 Fn_710127C3FC(u64, void*, u64, u32, u32) __asm__("Fn_710127C3FC");

struct Obj127A6BC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x24];
    u32 mUnk9FC;  // 0x9FC
    u8 mPadA00[0x4];
    u8 mUnkA04;  // 0xA04
    u8 mPadA05[0xDB];
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x16C];
    u32 mUnkC54;  // 0xC54
};

u64 Fn_710127A6BC(Obj127A6BC* self, u8* a1, u32 a2, u32 a3, u64 a4) __asm__("Fn_710127A6BC");

// 0x710127A6BC
u64 Fn_710127A6BC(Obj127A6BC* self, u8* a1, u32 a2, u32 a3, u64 a4) {
    u32 v0 = self->mUnkC54;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u64 v4 = self->mUnk20;
    u64 r1 = Fn_710127C3FC(v1, a1, At<u64>(v4, 0x90), (u64)(u32)a2, (u64)(u32)a3);
    u64 t3 = r1 & 0xFFFFFFFFull;
    if (t3 != 0xFFFFFFFFull) {
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[(r1 & 0x1FFFFull)];
        u64 v6 = At<u64>(t6, 0);
        if (v6 == 0) {
            return r1;
        }
        if (At<u32>(v6, 0x18) != (u32)r1) {
            return r1;
        }
        u32 v8 = At<u8>(v6, 0x1C);
        if ((v8 & 6) != 2) {
            return r1;
        }
        u64 v9 = At<u64>(v6, 0x20);
        if (v9 == 0) {
            return r1;
        }
        u64 r2 = ChooseSlot(self, a1, v9, a4);
        if ((u32)((u32)r2 + 1) == 0) {
            return r2;
        }
        u32 v10 = self->mUnk9FC;
        self->mUnk9D0 = 0;
        u64 m0;
        if ((s32)v10 <= (s32)(u32)r2) {
            m0 = (u64)self->mUnk9D4;  // cold
        } else {
            self->mUnk9D4 = (u32)r2;
            self->mUnk9D0 = 1;
            m0 = r2;
        }
        u64 v12 = self->mUnkAE0;
        if (v12 == 0) {
            return m0;
        }
        u64 t8 = (u64)(s32)(u32)m0;
        u64 t9 = (u64)((u64)((u64)self + 0x734) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x4Cu);
        if (At<u32>(t9, 0x3C) == 5) {
            return m0;
        }
        u64 t10 = (u64)((u64)((u64)self + 0x734) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x4Cu);
        u32 v14 = At<u32>(t10, 0x14);
        if ((u32)(v14 + 1) == 0) {
            return m0;
        }
        u32 v15 = self->mUnkA04;
        u64 t11 = (u64)((u64)((u64)self + 0x734) + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x4Cu);
        At<u64>(t11, 0x34) = r1;
        At<u8>(t11, 0x48) = (u8)((v15 >> 4) & 1);
        u64 v16 = At<u64>(v12, 0x148);
        u64 v17 = At<u64>(v12, 0x150);
        u64 v18 = At<u64>(v12, 0x158);
        if (v16 != 0) {
            u64 t14 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
            u64 m2;  // warm 1
            if ((v18 & 1) == 0) {  // warm 1
                m2 = v17;  // warm 1
            } else {
                u64 t15 = (u64)((u8*)At<u64>(t14, 0)) + v17;  // warm 1
                u64 v20 = At<u64>(t15, 0);  // warm 1
                m2 = v20;  // warm 1
            }
            return ((u64 (*)(u64, void*, u32, u64, u64))m2)(t14, a1, (u64)v14, t3, m2);  // warm 1
        }
        u64 t16 = v18 & 1;
        u32 t18 = (u32)((v18 == 0 || (t16 | v17) == 0) ? 1 : 0);
        if (v17 != 0) {
            u64 t19 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
            u64 m4;  // warm 1
            if (t16 == 0) {  // warm 1
                m4 = v17;  // warm 1
            } else {
                u64 t20 = (u64)((u8*)At<u64>(t19, 0)) + v17;  // warm 1
                m4 = At<u64>(t20, 0);  // warm 1
            }
            return ((u64 (*)(u64, void*, u32, u64, u64))m4)(t19, a1, (u64)v14, t3, m4);  // warm 1
        }
        if (t18 == 0) {
            u64 t21 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
            u64 m6;  // warm 1
            if (t16 == 0) {  // warm 1
                m6 = v17;  // warm 1
            } else {
                u64 t22 = (u64)((u8*)At<u64>(t21, 0)) + v17;  // warm 1
                u64 v24 = At<u64>(t22, 0);  // warm 1
                m6 = v24;  // warm 1
            }
            return ((u64 (*)(u64, void*, u32, u64, u64))m6)(t21, a1, (u64)v14, t3, m6);  // warm 1
        }
        if (At<u64>(v12, 0x160) != 0) {
            u64 t23 = (u64)(v16 + (u64)((s64)v18 >> 1));  // warm 1
            u64 m8;  // warm 1
            if (t16 == 0) {  // warm 1
                m8 = v17;  // warm 1
            } else {
                u64 v26 = At<u64>(t23, 0);  // warm 1
                u64 t24 = (u64)((u8*)v26) + v17;  // warm 1
                m8 = At<u64>(t24, 0);  // warm 1
            }
            return ((u64 (*)(u64, void*, u32, u64, u64))m8)(t23, a1, (u64)v14, t3, m8);  // warm 1
        }
        return m0;
    }
    self->mUnk9D0 = 0;
    return r1;
}
