// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100DAE990(u64, u64) __asm__("Fn_7100DAE990");
u64 Fn_7100DAFBF8(u64) __asm__("Fn_7100DAFBF8");
u64 Fn_7100DAFC00(u64, u32, u32, u64) __asm__("Fn_7100DAFC00");
u64 Fn_7100DAFC1C(u64, u32, u64, u64) __asm__("Fn_7100DAFC1C");
u64 Fn_7100DAFC34(u64, u32, u64, u64) __asm__("Fn_7100DAFC34");
u64 Fn_7100DAFC4C(u64, u64, u64, u64) __asm__("Fn_7100DAFC4C");
void Fn_CopyMemory(void*, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct ObjDAD5A0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 InitDAD5A0(ObjDAD5A0* self, u64 a1, u32 a2, u32 a3, u8* a4);

// 0x7100DAD5A0
u32 InitDAD5A0(ObjDAD5A0* self, u64 a1, u32 a2, u32 a3, u8* a4) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk30;
    u64 r0 = Fn_7100DAE990(v0, a1);
    u64 v1 = At<u64>((void*)r0, 0x0);
    u64 r1 = Fn_7100DAFBF8(v1);
    u32 t0 = (u32)((u32)a3 + ((u32)a3 << 1));
    u32 t1 = (u32)((u32)a2 << 4);
    At<u32>(frame, 0x14) = (u32)r1;
    u32 t2 = (u32)(t0 << 2);
    u64 r2 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t2, 0x10);
    Fn_CopyMemory(a4, r2, 0x10);
    u32 t3 = (u32)((0x1u & ~((u32)0x3FFFFFFF << 2)) | ((t0 & 0x3FFFFFFF) << 2));
    u64 r4 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t3, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x10, r4, 0x10);
    u32 t4 = (u32)((0x2u & ~((u32)0x3FFFFFFF << 2)) | ((t0 & 0x3FFFFFFF) << 2));
    u64 r6 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t4, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x20, r6, 0x10);
    u32 t5 = (u32)((0x3u & ~((u32)0x3FFFFFFF << 2)) | ((t0 & 0x3FFFFFFF) << 2));
    u64 r8 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t5, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x30, r8, 0x10);
    u32 t6 = (u32)(t2 + 0x4u);
    At<u32>(frame, 0x18) = t6;
    u64 r10 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t6, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x40, r10, 0x10);
    u32 t7 = (u32)(t2 + 0x5u);
    At<u32>(frame, 0x1C) = t7;
    u64 r12 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t7, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x50, r12, 0x10);
    u32 t8 = (u32)(t2 + 0x6u);
    At<u32>(frame, 0x20) = t8;
    u64 r14 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t8, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x60, r14, 0x10);
    u32 t9 = (u32)(t2 + 0x7u);
    At<u32>(frame, 0x24) = t9;
    u64 r16 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t9, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x70, r16, 0x10);
    u32 t10 = (u32)(t2 + 0x8u);
    At<u32>(frame, 0x28) = t10;
    u64 r18 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t10, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x80, r18, 0x10);
    u32 t11 = (u32)(t2 + 0x9u);
    At<u32>(frame, 0x2C) = t11;
    u64 r20 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t11, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x90, r20, 0x10);
    u32 t12 = (u32)(t2 + 0xAu);
    u64 r22 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t12, 0x10);
    Fn_CopyMemory((u8*)a4 + 0xA0, r22, 0x10);
    u32 t13 = (u32)(t2 + 0xBu);
    u64 r24 = Fn_7100DAFC4C(v1, (u64)t1, (u64)t13, 0x10);
    Fn_CopyMemory((u8*)a4 + 0xB0, r24, 0x10);
    u64 r26 = Fn_7100DAFC34(v1, (u64)t1, (u64)t2, 0x10);
    Fn_CopyMemory((u8*)a4 + 0xC0, r26, 0x10);
    At<u32>(frame, 0x0) = t3;
    u64 r28 = Fn_7100DAFC34(v1, (u64)t1, (u64)t3, 0x10);
    Fn_CopyMemory((u8*)a4 + 0xD0, r28, 0x10);
    At<u32>(frame, 0x4) = t4;
    u64 r30 = Fn_7100DAFC34(v1, (u64)t1, (u64)t4, 0x10);
    Fn_CopyMemory((u8*)a4 + 0xE0, r30, 0x10);
    At<u32>(frame, 0x8) = t5;
    u64 r32 = Fn_7100DAFC34(v1, (u64)t1, (u64)t5, 0x10);
    Fn_CopyMemory((u8*)a4 + 0xF0, r32, 0x10);
    u32 v2 = At<u32>(frame, 0x18);
    u64 r34 = Fn_7100DAFC34(v1, (u64)t1, (u64)v2, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x100, r34, 0x10);
    u32 v3 = At<u32>(frame, 0x1C);
    u64 r36 = Fn_7100DAFC34(v1, (u64)t1, (u64)v3, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x110, r36, 0x10);
    u32 v4 = At<u32>(frame, 0x20);
    u64 r38 = Fn_7100DAFC34(v1, (u64)t1, (u64)v4, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x120, r38, 0x10);
    u32 v5 = At<u32>(frame, 0x24);
    u64 r40 = Fn_7100DAFC34(v1, (u64)t1, (u64)v5, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x130, r40, 0x10);
    u32 v6 = At<u32>(frame, 0x28);
    u64 r42 = Fn_7100DAFC34(v1, (u64)t1, (u64)v6, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x140, r42, 0x10);
    u32 v7 = At<u32>(frame, 0x2C);
    u64 r44 = Fn_7100DAFC34(v1, (u64)t1, (u64)v7, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x150, r44, 0x10);
    At<u32>(frame, 0xC) = t12;
    u64 r46 = Fn_7100DAFC34(v1, (u64)t1, (u64)t12, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x160, r46, 0x10);
    At<u32>(frame, 0x10) = t13;
    u64 r48 = Fn_7100DAFC34(v1, (u64)t1, (u64)t13, 0x10);
    Fn_CopyMemory((u8*)a4 + 0x170, r48, 0x10);
    u32 v8 = At<u32>(frame, 0x14);
    u64 m0;
    u32 m6;
    if (v8 == 0) {
        u64 r50 = Fn_7100DAFC00(v1, (u64)t1, (u64)t2, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x180, r50, 0x80);
        u32 v9 = At<u32>(frame, 0x0);
        u64 r52 = Fn_7100DAFC00(v1, (u64)t1, (u64)v9, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x200, r52, 0x80);
        u32 v10 = At<u32>(frame, 0x4);
        u64 r54 = Fn_7100DAFC00(v1, (u64)t1, (u64)v10, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x280, r54, 0x80);
        u32 v11 = At<u32>(frame, 0x8);
        u64 r56 = Fn_7100DAFC00(v1, (u64)t1, (u64)v11, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x300, r56, 0x80);
        u32 v12 = At<u32>(frame, 0x18);
        u64 r58 = Fn_7100DAFC00(v1, (u64)t1, (u64)v12, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x380, r58, 0x80);
        u32 v13 = At<u32>(frame, 0x1C);
        u64 r60 = Fn_7100DAFC00(v1, (u64)t1, (u64)v13, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x400, r60, 0x80);
        u32 v14 = At<u32>(frame, 0x20);
        u64 r62 = Fn_7100DAFC00(v1, (u64)t1, (u64)v14, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x480, r62, 0x80);
        u32 v15 = At<u32>(frame, 0x24);
        u64 r64 = Fn_7100DAFC00(v1, (u64)t1, (u64)v15, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x500, r64, 0x80);
        u32 v16 = At<u32>(frame, 0x28);
        u64 r66 = Fn_7100DAFC00(v1, (u64)t1, (u64)v16, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x580, r66, 0x80);
        u32 v17 = At<u32>(frame, 0x2C);
        u64 r68 = Fn_7100DAFC00(v1, (u64)t1, (u64)v17, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x600, r68, 0x80);
        u32 v18 = At<u32>(frame, 0xC);
        u64 r70 = Fn_7100DAFC00(v1, (u64)t1, (u64)v18, 0x10);
        Fn_CopyMemory((u8*)a4 + 0x680, r70, 0x80);
        u32 v19 = At<u32>(frame, 0x10);
        u64 r72 = Fn_7100DAFC00(v1, (u64)t1, (u64)v19, 0x10);
        m0 = r72;
        goto tail0;
    }
    {
        if (!(v8 != 0x1u)) {
            u64 r73 = Fn_7100DAFC1C(v1, (u64)t1, (u64)t2, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x180, r73, 0x80);
            u32 v20 = At<u32>(frame, 0x0);
            u64 r75 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v20, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x200, r75, 0x80);
            u32 v21 = At<u32>(frame, 0x4);
            u64 r77 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v21, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x280, r77, 0x80);
            u32 v22 = At<u32>(frame, 0x8);
            u64 r79 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v22, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x300, r79, 0x80);
            u32 v23 = At<u32>(frame, 0x18);
            u64 r81 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v23, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x380, r81, 0x80);
            u32 v24 = At<u32>(frame, 0x1C);
            u64 r83 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v24, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x400, r83, 0x80);
            u32 v25 = At<u32>(frame, 0x20);
            u64 r85 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v25, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x480, r85, 0x80);
            u32 v26 = At<u32>(frame, 0x24);
            u64 r87 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v26, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x500, r87, 0x80);
            u32 v27 = At<u32>(frame, 0x28);
            u64 r89 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v27, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x580, r89, 0x80);
            u32 v28 = At<u32>(frame, 0x2C);
            u64 r91 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v28, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x600, r91, 0x80);
            u32 v29 = At<u32>(frame, 0xC);
            u64 r93 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v29, 0x10);
            Fn_CopyMemory((u8*)a4 + 0x680, r93, 0x80);
            u32 v30 = At<u32>(frame, 0x10);
            u64 r95 = Fn_7100DAFC1C(v1, (u64)t1, (u64)v30, 0x10);
            m0 = r95;
            goto tail0;
        }
        m6 = 0x180;
        goto tail1;
    }
    tail0:;
    {
        Fn_CopyMemory((u8*)a4 + 0x700, m0, 0x80);
        m6 = 0x780;
    }
    tail1:;
    return m6;
}
