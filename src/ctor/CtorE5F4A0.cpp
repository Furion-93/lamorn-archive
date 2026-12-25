// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CE820[] __asm__("g_71013CE820");
extern u64 G_71018269D0 __asm__("g_71018269D0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Init2D06B4(void*, void*, void*) __asm__("_Z10Init2D06B4P9Obj2D06B4Phmmmmmm");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE5F4A0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u32 InitE5F4A0(ObjE5F4A0* self, u8* a1);

// 0x7100E5F4A0
u32 InitE5F4A0(ObjE5F4A0* self, u8* a1) {
    alignas(8) u8 loc8[0xD8];
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>(a1, 0x30);
    Fn_AssetRef_C1ERKS_((loc8 + 0xC0), v1);
    u64 r1 = Fn_AssetRef_Get((loc8 + 0xC0));
    u64 v2 = At<u64>((void*)r1, 0x8);
    u64 v3 = At<u64>(a1, 0x0);
    At<u16>(loc8, 0x0) = 0xF;
    At<u64>(loc8, 0xD0) = v2;
    u32 v4 = (u32)At<u8>((void*)v0, 0x10);
    u64 t0 = (u64)(v0 + (u64)v4);
    At<u32>(loc8, 0x4) = 0x63;
    Fn_memcpy((loc8 + 0x8), t0, 0x28);
    At<u8>(loc8, 0x5C) = 0x0;
    u64 v5 = At<u64>(G_71013CE820, 0);
    u64 v6 = At<u64>(G_71013CE820, 0x8);
    At<u8>(loc8, 0x90) = 0x0;
    At<u64>(loc8, 0x78) = 0x0;
    At<u64>(loc8, 0x80) = 0x0;
    At<u32>(loc8, 0x70) = 0x0;
    At<u64>(loc8, 0xAC) = 0x0;
    At<u64>(loc8, 0xA4) = 0x0;
    At<u16>(loc8, 0xB8) = 0xFFFF;
    At<u64>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x68) = 0x0;
    At<u64>(loc8, 0x30) = v5;
    At<u64>(loc8, 0x38) = v6;
    At<u64>(loc8, 0x40) = v5;
    At<u64>(loc8, 0x48) = v6;
    u64 v7 = G_71018269D0;
    u64 v8 = At<u64>(a1, 0x18);
    At<u64>(loc8, 0x98) = v7;
    At<u16>(loc8, 0xA0) = 0xFF;
    At<u32>(loc8, 0xB4) = 0xFFFFFFFF;
    u32 v9 = (u32)At<u16>((void*)v8, 0x1C);
    u64 v10 = At<u64>((void*)v3, 0x38);
    u64 t1 = (u64)(v8 + (u64)v9);
    u64 m3;
    if (v10 == 0) {
        m3 = v8;
    } else {
        At<u64>(loc8, 0x80) = v10;
        for (;;) {
            u32 t2 = __atomic_load_n((u32*)((u8*)v10 + 0x30), __ATOMIC_ACQUIRE);
            u32 t3 = (u32)(t2 + 0x1u);
            u32 t4 = t2;
            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x30), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t5 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v11 = At<u64>(a1, 0x18);
        m3 = v11;
    }
    u32 v12 = At<u32>((void*)m3, 0x24);
    u32 v13 = self->mUnk00;
    u32 t6 = (u32)(v13 ^ v12);
    u32 v14 = (u32)At<u16>((void*)m3, 0x18);
    u32 t7 = (u32)(t6 * 0x1000193u);
    At<u32>(loc8, 0x4) = t7;
    u64 m4;
    if ((u64)v14 == 0) {
        m4 = (u64)(u64)G_71013C19FC;
    } else {
        u64 t8 = (u64)(m3 + (u64)v14);
        u64 t9 = (u64)(t8 + 0xC8ull);
        u32 v15 = (u32)At<u8>((void*)t8, 0xD8);
        u64 t10 = (u64)((v15 == 0x0u) ? (u64)(u64)G_71013C19FC : t9);
        m4 = t10;
    }
    u64 v16 = At<u64>((void*)m4, 0x0);
    u64 v17 = At<u64>((void*)m4, 0x8);
    At<u64>(loc8, 0xA4) = v16;
    At<u64>(loc8, 0xAC) = v17;
    u32 v18 = At<u32>((void*)t1, 0x20);
    At<u32>(loc8, 0xB4) = v18;
    u64 v19 = (u64)(s16)At<u16>((void*)t1, 0x24);
    if (!(v19 == 0)) {
        u64 t11 = (u64)((u8*)t1) + v19;
        u64 v20 = At<u64>((void*)t11, 0x0);
        if (!(v20 == 0)) {
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x30);
            u64 r3 = ((u64 (*)(u64))v22)(v20);
            u64 v23 = At<u64>((void*)r3, 0x0);
            At<u64>(loc8, 0x6C) = v23;
        }
    }
    u32 v24 = self->mUnk04;
    if (!(((v24 >> 31) & 1) != 0)) {
        At<u16>(loc8, 0xB8) = (u16)v24;
    }
    u32 v25 = (u32)At<u8>((void*)v3, 0x4A);
    u32 v26 = (u32)At<u16>(loc8, 0x0);
    u32 t12 = (u32)(v26 & 0xFFFFFFBFu);
    u32 t13 = (u32)((v25 == 0x0u) ? 1 : 0);
    u32 t14 = (u32)(t12 | (t13 << 6));
    At<u16>(loc8, 0x0) = (u16)t14;
    u64 r4 = Fn_Init2D06B4((u8*)v3 + 0x20, (loc8 + 0xC0), (loc8 + 0x0));
    At<u64>((void*)v0, 0x18) = r4;
    u32 v27 = At<u32>((void*)v0, 0x8);
    u64 v28 = At<u64>(loc8, 0x80);
    if (!(v28 == 0)) {
        u32 m14;
        for (;;) {
            u32 t15 = __atomic_load_n((u32*)((u8*)v28 + 0x30), __ATOMIC_ACQUIRE);
            u32 t16 = (u32)(t15 - 0x1u);
            u32 t17 = t15;
            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x30), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t18 != 0) {
                continue;
            } else {
                m14 = t16;
                break;
            }
        }
        if ((s32)m14 <= (s32)0x0u) {
            Fn_71000FBF14(v28);
        }
    }
    Fn_7100019F00((loc8 + 0xC0));
    return v27;
}
