// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FF2394[] __asm__("g_7100FF2394");
extern u8 G_71017D8390[] __asm__("g_71017D8390");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_71008E4054(void*, u64) __asm__("Fn_71008E4054");
void Fn_7101030568(void*) __asm__("Fn_7101030568");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjFF2124 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x58];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mUnk128;  // 0x128
    u8 mPad129[0x3];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x13];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x260];
    u8 mUnk3A4;  // 0x3A4
    u8 mPad3A5[0x3];
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0xC];
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u16 mUnk3C8;  // 0x3C8
};

void Fn_7100FF2124(ObjFF2124* self, u64 a1) __asm__("Fn_7100FF2124");

// 0x7100FF2124
void Fn_7100FF2124(ObjFF2124* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    At<u64>(self, 0x80) = 0x0;
    self->mUnk00 = G_71017D8390;
    At<u64>(self, 0x87) = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100FF2394;
    self->mUnk78 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    Fn_71008E4054((u8*)self + 0xB0, 0x1);
    self->mUnk128 = 0x0;
    self->mUnk12C = 0xFF;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    Fn_memset((u8*)self + 0x348, 0x0, 0x54);
    u64 v0 = self->mUnk30;
    At<u64>(self, 0x39C) = 0xFF000000000001;
    u32 v1 = At<u32>((void*)v0, 0x54);
    self->mUnk3A4 = (u8)v1;
    u32 v2 = At<u32>((void*)v0, 0x54);
    At<u64>(self, 0x3AC) = 0xFFFFFFFF;
    self->mUnk3B8 = 0x0;
    self->mUnk3C0 = 0x0;
    u32 t0 = (u32)(((s32)v2 < (s32)0x10u) ? v2 : 0x10u);
    u32 t1 = (u32)(t0 - 0x1u);
    u32 t2 = (u32)(((s32)v2 > (s32)0x0u) ? t1 : 0x0u);
    self->mUnk3A8 = t2;
    self->mUnk3C8 = 0x11;
    Fn_7101030568((u8*)self + 0x3D0);
    u64 v3 = (u64)(s32)self->mUnk140;
    u64 t3 = (u64)((u64)(u64)((u8*)self + 0x148) + (v3 << 5));
    At<u64>((void*)t3, 0x10) = 0x0;
    At<u64>((void*)t3, 0x18) = 0x0;
    At<u64>((void*)t3, 0x0) = 0x0;
    At<u64>((void*)t3, 0x8) = 0x0;
    u64 v4 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v4 + 0x1;
    u64 t4 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v4 + 0x1) << 5));
    At<u64>((void*)t4, 0x10) = 0x0;
    At<u64>((void*)t4, 0x18) = 0x0;
    At<u64>((void*)t4, 0x0) = 0x0;
    At<u64>((void*)t4, 0x8) = 0x0;
    u64 v5 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v5 + 0x1;
    u64 t5 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v5 + 0x1) << 5));
    At<u64>((void*)t5, 0x10) = 0x0;
    At<u64>((void*)t5, 0x18) = 0x0;
    At<u64>((void*)t5, 0x0) = 0x0;
    At<u64>((void*)t5, 0x8) = 0x0;
    u64 v6 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v6 + 0x1;
    u64 t6 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v6 + 0x1) << 5));
    At<u64>((void*)t6, 0x10) = 0x0;
    At<u64>((void*)t6, 0x18) = 0x0;
    At<u64>((void*)t6, 0x0) = 0x0;
    At<u64>((void*)t6, 0x8) = 0x0;
    u64 v7 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v7 + 0x1;
    u64 t7 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v7 + 0x1) << 5));
    At<u64>((void*)t7, 0x10) = 0x0;
    At<u64>((void*)t7, 0x18) = 0x0;
    At<u64>((void*)t7, 0x0) = 0x0;
    At<u64>((void*)t7, 0x8) = 0x0;
    u64 v8 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v8 + 0x1;
    u64 t8 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v8 + 0x1) << 5));
    At<u64>((void*)t8, 0x10) = 0x0;
    At<u64>((void*)t8, 0x18) = 0x0;
    At<u64>((void*)t8, 0x0) = 0x0;
    At<u64>((void*)t8, 0x8) = 0x0;
    u64 v9 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v9 + 0x1;
    u64 t9 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v9 + 0x1) << 5));
    At<u64>((void*)t9, 0x10) = 0x0;
    At<u64>((void*)t9, 0x18) = 0x0;
    At<u64>((void*)t9, 0x0) = 0x0;
    At<u64>((void*)t9, 0x8) = 0x0;
    u64 v10 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v10 + 0x1;
    u64 t10 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v10 + 0x1) << 5));
    At<u64>((void*)t10, 0x10) = 0x0;
    At<u64>((void*)t10, 0x18) = 0x0;
    At<u64>((void*)t10, 0x0) = 0x0;
    At<u64>((void*)t10, 0x8) = 0x0;
    u64 v11 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v11 + 0x1;
    u64 t11 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v11 + 0x1) << 5));
    At<u64>((void*)t11, 0x10) = 0x0;
    At<u64>((void*)t11, 0x18) = 0x0;
    At<u64>((void*)t11, 0x0) = 0x0;
    At<u64>((void*)t11, 0x8) = 0x0;
    u64 v12 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v12 + 0x1;
    u64 t12 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v12 + 0x1) << 5));
    At<u64>((void*)t12, 0x10) = 0x0;
    At<u64>((void*)t12, 0x18) = 0x0;
    At<u64>((void*)t12, 0x0) = 0x0;
    At<u64>((void*)t12, 0x8) = 0x0;
    u64 v13 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v13 + 0x1;
    u64 t13 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v13 + 0x1) << 5));
    At<u64>((void*)t13, 0x10) = 0x0;
    At<u64>((void*)t13, 0x18) = 0x0;
    At<u64>((void*)t13, 0x0) = 0x0;
    At<u64>((void*)t13, 0x8) = 0x0;
    u64 v14 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v14 + 0x1;
    u64 t14 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v14 + 0x1) << 5));
    At<u64>((void*)t14, 0x10) = 0x0;
    At<u64>((void*)t14, 0x18) = 0x0;
    At<u64>((void*)t14, 0x0) = 0x0;
    At<u64>((void*)t14, 0x8) = 0x0;
    u64 v15 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v15 + 0x1;
    u64 t15 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v15 + 0x1) << 5));
    At<u64>((void*)t15, 0x10) = 0x0;
    At<u64>((void*)t15, 0x18) = 0x0;
    At<u64>((void*)t15, 0x0) = 0x0;
    At<u64>((void*)t15, 0x8) = 0x0;
    u64 v16 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v16 + 0x1;
    u64 t16 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v16 + 0x1) << 5));
    At<u64>((void*)t16, 0x10) = 0x0;
    At<u64>((void*)t16, 0x18) = 0x0;
    At<u64>((void*)t16, 0x0) = 0x0;
    At<u64>((void*)t16, 0x8) = 0x0;
    u64 v17 = (u64)(s32)self->mUnk140;
    self->mUnk140 = (u32)(u64)(u64)(u8*)v17 + 0x1;
    u64 t17 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v17 + 0x1) << 5));
    At<u64>((void*)t17, 0x10) = 0x0;
    At<u64>((void*)t17, 0x18) = 0x0;
    At<u64>((void*)t17, 0x0) = 0x0;
    At<u64>((void*)t17, 0x8) = 0x0;
    u64 v18 = (u64)(s32)self->mUnk140;
    u64 t18 = (u64)((u64)(u64)((u8*)self + 0x148) + ((u64)(u64)((u8*)v18 + 0x1) << 5));
    self->mUnk140 = (u32)(u64)(u64)(u8*)v18 + 0x1;
    At<u64>((void*)t18, 0x10) = 0x0;
    At<u64>((void*)t18, 0x18) = 0x0;
    At<u64>((void*)t18, 0x0) = 0x0;
    At<u64>((void*)t18, 0x8) = 0x0;
    u32 v19 = self->mUnk140;
    u32 t19 = (u32)(v19 + 0x1u);
    self->mUnk140 = t19;
}
