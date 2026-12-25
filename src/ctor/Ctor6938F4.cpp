// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B3E90[] __asm__("g_71017B3E90");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_HashTableOwner693C70_C1EPK16H(u64, void*) __asm__("_ZN20HashTableOwner693C70C1EPK16HashLayout693C70") NOCAPTURE;

struct Obj6938F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init6938F4(Obj6938F4* self);

// 0x71006938F4
u64 Init6938F4(Obj6938F4* self) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = (u32)self->mUnk29;
    At<u32>(loc8, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(loc8, 0x0);
        m2 = v1;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x4;
        m2 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m3;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m2);
        m3 = t1;
    } else {
        m3 = m2;
    }
    u32 v7 = (u32)self->mUnk29;
    At<u32>(loc8, 0x0) = 0x0;
    u32 m7;
    u32 m6;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x0), 0x4, 0x0);
        u32 v8 = At<u32>(loc8, 0x0);
        u32 v9 = self->mUnk38;
        m7 = v9;
        m6 = v8;
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = At<u32>((void*)t2, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x4;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x4;
        m7 = v6;
        m6 = v12;
    }
    u32 m8;
    if (m7 == 0) {
        u32 t3 = (u32)__builtin_bswap32(m6);
        m8 = t3;
    } else {
        m8 = m6;
    }
    At<u16>(loc8, 0x10) = (u16)m8;
    At<u32>(loc8, 0x8) = 0x2543199D;
    At<u32>(loc8, 0xC) = m3;
    At<void*>(loc8, 0x0) = G_71017B3E90;
    u32 v14 = (u32)self->mUnk29;
    At<u8>(loc8, 0x12) = 0x0;
    At<u64>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x1C) = 0x0;
    At<u64>(loc8, 0x4C) = 0x0;
    At<u32>(loc8, 0x53) = 0x0;
    At<u64>(loc8, 0x78) = 0x0;
    At<u16>(loc8, 0x84) = 0x0;
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x38) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x68) = 0x0;
    At<u64>(loc8, 0x70) = 0x0;
    u32 m13;
    u32 m11;
    u32 m12;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x84), 0x2, 0x0);
        u32 v15 = (u32)At<u16>(loc8, 0x84);
        u32 v16 = self->mUnk38;
        m13 = v16;
        m11 = v15;
        m12 = m8;
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>(self, 0x8);
        u64 t4 = (u64)((u8*)v17) + v18;
        u32 v19 = (u32)At<u16>((void*)t4, 0x0);
        At<void*>(self, 0x8) = (u8*)v18 + 0x2;
        u64 v20 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v20 + 0x2;
        m13 = m7;
        m11 = v19;
        m12 = m8;
    }
    u32 m14;
    if (m13 == 0) {
        u32 t5 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
        m14 = t5;
    } else {
        m14 = m11;
    }
    u32 v21 = (u32)self->mUnk29;
    At<u16>(loc8, 0x48) = (u16)m14;
    At<u16>(loc8, 0x84) = 0x0;
    u32 m19;
    u32 m17;
    u32 m18;
    if (v21 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x84), 0x2, 0x0);
        u32 v22 = (u32)At<u16>(loc8, 0x84);
        u32 v23 = self->mUnk38;
        m19 = v23;
        m17 = v22;
        m18 = m12;
    } else {
        u64 v24 = self->mUnk20;
        u64 v25 = At<u64>(self, 0x8);
        u64 t6 = (u64)((u8*)v24) + v25;
        u32 v26 = (u32)At<u16>((void*)t6, 0x0);
        At<void*>(self, 0x8) = (u8*)v25 + 0x2;
        u64 v27 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v27 + 0x2;
        m19 = m13;
        m17 = v26;
        m18 = m12;
    }
    u32 m20;
    if (m19 == 0) {
        u32 t7 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));
        m20 = t7;
    } else {
        m20 = m17;
    }
    u32 v28 = (u32)self->mUnk29;
    At<u16>(loc8, 0x54) = (u16)m20;
    At<u32>(loc8, 0x84) = 0x0;
    u32 m25;
    u32 m23;
    u32 m24;
    if (v28 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x84), 0x4, 0x0);
        u32 v29 = At<u32>(loc8, 0x84);
        u32 v30 = self->mUnk38;
        m25 = v30;
        m23 = v29;
        m24 = m18;
    } else {
        u64 v31 = self->mUnk20;
        u64 v32 = At<u64>(self, 0x8);
        u64 t8 = (u64)((u8*)v31) + v32;
        u32 v33 = At<u32>((void*)t8, 0x0);
        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
        u64 v34 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
        m25 = m19;
        m23 = v33;
        m24 = m18;
    }
    u32 m26;
    if (m25 == 0) {
        u32 t9 = (u32)__builtin_bswap32(m23);
        m26 = t9;
    } else {
        m26 = m23;
    }
    u32 v35 = (u32)self->mUnk29;
    At<u32>(loc8, 0x4C) = m26;
    At<u8>(loc8, 0x84) = 0x0;
    u32 m30;
    u32 m29;
    if (v35 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x84), 0x1, 0x0);
        u32 v36 = (u32)At<u8>(loc8, 0x84);
        m30 = m24;
        m29 = v36;
    } else {
        u64 v37 = self->mUnk20;
        u64 v38 = At<u64>(self, 0x8);
        u64 t10 = (u64)((u8*)v37) + v38;
        u32 v39 = (u32)At<u8>((void*)t10, 0x0);
        At<void*>(self, 0x8) = (u8*)v38 + 0x1;
        u64 v40 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v40 + 0x1;
        m30 = m24;
        m29 = v39;
    }
    u32 t11 = (u32)((m30 & 0xFFFF) << 3);
    u32 t12 = (u32)(m3 * 0x68u);
    u32 t13 = (u32)((m29 != 0x0u) ? 1 : 0);
    At<u8>(loc8, 0x56) = (u8)t13;
    At<u32>(loc8, 0x1C) = t12;
    At<u32>(loc8, 0x20) = t11;
    u32 t14 = (u32)(t12 + t11);
    u32 t15 = (u32)(t14 + (u32)(s16)m14);
    u32 t16 = (u32)(t15 + ((u32)(s16)m14 << 1));
    u32 t17 = (u32)(t16 + ((u32)(s16)m20 << 2));
    u32 t18 = (u32)(t17 + m26);
    u32 t19 = (u32)(t18 + 0x50u);
    u32 t20 = (u32)(t18 + 0x60u);
    u32 t21 = (u32)((m29 != 0x0u) ? t20 : t19);
    u64 t22 = (u64)(s32)t21;
    At<u32>(loc8, 0x14) = t21;
    At<u32>(loc8, 0x18) = 0x50;
    u64 r6 = Fn_AllocTagged(t22, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 t23 = (u64)((u64)(u64)((u8*)r6 + 0x50) + (u64)t11);
    At<u64>(loc8, 0x38) = t23;
    At<void*>(loc8, 0x40) = (u8*)r6 + 0x50;
    u64 t24 = (u64)(t23 + (u64)(s32)t12);
    u64 t25 = (u64)(t24 + ((u64)(s16)m14 << 1));
    At<u64>(loc8, 0x58) = t24;
    At<u64>(loc8, 0x60) = t25;
    u64 t26 = (u64)(t25 + (u64)(s32)m26);
    u64 t27 = (u64)(t26 + ((u64)(s16)m20 << 2));
    At<u64>(loc8, 0x68) = t26;
    At<u64>(loc8, 0x70) = t27;
    u64 t28 = (u64)(t27 + (u64)(s16)m14);
    At<u64>(loc8, 0x28) = r6;
    At<u64>(loc8, 0x30) = t28;
    if (!(m29 == 0)) {
        u64 t29 = (u64)(t28 + 0x10ull);
        At<u64>(loc8, 0x78) = t28;
        At<u64>(loc8, 0x30) = t29;
    }
    Fn_HashTableOwner693C70_C1EPK16H(r6, (loc8 + 0x0));
    u64 v41 = At<u64>((void*)r6, 0x0);
    u64 v42 = At<u64>((void*)v41, 0x20);
    u64 r8 = ((u64 (*)(u64, void*))v42)(r6, self);
    u64 t30 = (u64)(((u32)((u32)r8 & 0x1u) != 0) ? r6 : 0x0ull);
    return t30;
}
