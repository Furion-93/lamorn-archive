// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_710009B0B8(void*, void*, u64) __asm__("Fn_710009B0B8");
u64 Fn_710009FBC4(u64, u64) __asm__("Fn_710009FBC4");

struct Obj107454 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x20];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x6C];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x33];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x2B];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x11];
    u8 mUnk175;  // 0x175
};

void Init107454(Obj107454* self, u8* a1, u32 a2);

// 0x7100107454
void Init107454(Obj107454* self, u8* a1, u32 a2) {
    u64 v0 = self->mUnk48;
    u64 t0 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u64 t1 = (u64)((u8*)v0) + (t0 << 2);
    u32 v1 = At<u32>((void*)t1, 0x0);
    if ((u32)(v1 + 0x1u) == 0) {
        return;
    } else {
        u32 v2 = self->mUnk38;
        u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
        u64 v3 = At<u64>((void*)t4, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u64 v6 = At<u64>((void*)v3, 0x1B8);
        u32 v7 = At<u32>((void*)v3, 0x190);
        At<u64>(self, 0x164) = 0x0;
        u32 v8 = self->mUnk64;
        At<u64>(self, 0x150) = 0xFFFFFFFF00000000;
        At<u64>(self, 0x16C) = 0x0;
        u64 t5 = (u64)(v6 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
        self->mUnk90 = 0x0;
        self->mUnk88 = 0x0;
        self->mUnk100 = 0x0;
        self->mUnk134 = 0x0;
        u64 t6 = (u64)(((s32)v7 > (s32)(u32)(u16)(u32)a2) ? t5 : (u64)(u64)G_71013C0168);
        self->mUnk160 = 0xFFFFFFFF;
        self->mUnk58 = v1;
        self->mUnk5C = v8;
        self->mUnk60 = 0xFFFFFFFF;
        self->mUnk175 = 0x0;
        Fn_710009B0B8((u8*)self + 0x50, a1, t6);
        u32 v9 = self->mUnk58;
        if ((u32)(v9 + 0x1u) == 0) {
            u32 v10 = At<u32>(self, 0x150);  // cold
            if ((u32)(v10 + 0x1u) != 0) {  // cold
                u32 v11 = (u32)self->mUnk175;
                if (v11 != 0) {
                    u64 v12 = self->mUnk48;
                    u64 t7 = (u64)((u8*)v12) + (t0 << 2);
                    At<u32>((void*)t7, 0x0) = v9;
                }
                return;
            } else {  // cold
                u64 v13 = self->mUnk30;
                u32 v14 = At<u32>((void*)v13, 0x44);
                if (v14 != 0) {
                    if (!(v14 != 0x1u)) {
                        u64 v15 = self->mUnk48;
                        u64 t8 = (u64)((u8*)v15) + (t0 << 2);
                        At<u32>((void*)t8, 0x0) = 0xFFFFFFFF;
                    }
                    return;
                } else {
                    Fn_710009FBC4(v3, (u64)(u32)a2);
                    return;
                }
            }
        } else {
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v9);
            if (!ent0) {
                u32 v17 = (u32)self->mUnk175;
                if (v17 != 0) {
                    u64 v18 = self->mUnk48;  // cold
                    u64 t12 = (u64)((u8*)v18) + (t0 << 2);  // cold
                    At<u32>((void*)t12, 0x0) = v9;  // cold
                }
                return;
            } else {
                u64 v16 = (u64)ent0;
                u64 v25 = At<u64>((void*)v16, 0x20);
                if (v25 == 0) {
                    u32 v26 = (u32)self->mUnk175;
                    if (v26 != 0) {
                        u64 v27 = self->mUnk48;
                        u64 t16 = (u64)((u8*)v27) + (t0 << 2);
                        At<u32>((void*)t16, 0x0) = v9;
                    }
                    return;
                } else {
                    u32 v28 = (u32)At<u8>((void*)v25, 0x1C);
                    u32 t17 = (u32)(v28 & 0xF8u);
                    if (t17 != 0xD8u) {
                        u64 v29 = self->mUnk30;
                        u32 v30 = At<u32>((void*)v29, 0x44);
                        if (v30 != 0) {
                            if (!(v30 != 0x1u)) {
                                u64 v31 = self->mUnk48;
                                u64 t18 = (u64)((u8*)v31) + (t0 << 2);
                                At<u32>((void*)t18, 0x0) = 0xFFFFFFFF;
                            }
                            return;
                        } else {
                            Fn_710009FBC4(v3, (u64)(u32)a2);
                            return;
                        }
                    } else {
                        u32 v32 = (u32)self->mUnk175;
                        if (v32 != 0) {
                            u64 v33 = self->mUnk48;
                            u64 t19 = (u64)((u8*)v33) + (t0 << 2);
                            At<u32>((void*)t19, 0x0) = v9;
                        }
                        return;
                    }
                }
            }
        }
    }
}
