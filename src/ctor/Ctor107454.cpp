// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 Fn_710009B0B8(void*, void*, u64) __asm__("Fn_710009B0B8");
u64 Fn_710009FBC4(u64, u64) __asm__("Fn_710009FBC4");

struct Obj107454 {
    u8 mPad00[0x30];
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
    u8 mPad135[0x1B];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x11];
    u8 mUnk175;  // 0x175
};

void Init107454(Obj107454* self, u8* a1, u32 a2);

// 0x7100107454
void Init107454(Obj107454* self, u8* a1, u32 a2) {
    u8* v0 = (u8*)self->mUnk48;
    u64 t0 = (u64)(u32)a2 & 0xFFFFull;
    u8* t1 = (u8*)((u64)(v0) + (t0 << 2));
    u32 v1 = At<u32>(t1, 0);
    if ((u32)(v1 + 1) == 0) {
        return;
    }
    u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk38 & 0x1FFFFull)]);
    u64 v3 = At<u64>(t4, 0);
    ((void (*)(u64))VtableEntry(v3, 0x10))(v3);
    u64 v6 = At<u64>(v3, 0x1B8);
    u32 v7 = At<u32>(v3, 0x190);
    At<u64>(self, 0x164) = 0;
    u32 v8 = self->mUnk64;
    self->mUnk150 = 0xFFFFFFFF00000000;
    At<u64>(self, 0x16C) = 0;
    u64 t5 = v6 + (u64)(u32)t0 * (u64)(u32)0x30u;
    self->mUnk90 = 0;
    self->mUnk88 = 0;
    self->mUnk100 = 0;
    self->mUnk134 = 0;
    u64 t6 = (u64)(((s32)v7 > (s32)(u32)(u16)(u32)a2) ? t5 : (u64)kIdentity);
    self->mUnk160 = 0xFFFFFFFF;
    self->mUnk58 = v1;
    self->mUnk5C = v8;
    self->mUnk60 = 0xFFFFFFFF;
    self->mUnk175 = 0;
    Fn_710009B0B8((u8*)self + 0x50, a1, t6);
    u32 v9 = self->mUnk58;
    if ((u32)(v9 + 1) == 0) {
        if ((u32)(At<u32>(self, 0x150) + 1) != 0) {  // cold
            if (self->mUnk175 != 0) {
                u8* t7 = (u8*)((u64)((u8*)self->mUnk48) + (t0 << 2));
                At<u32>(t7, 0) = v9;
            }
            return;
        }  // cold
        u32 v14 = At<u32>((u8*)self->mUnk30, 0x44);
        if (v14 != 0) {
            if (v14 == 1) {
                u8* t8 = (u8*)((u64)((u8*)self->mUnk48) + (t0 << 2));
                At<u32>(t8, 0) = 0xFFFFFFFF;
            }
            return;
        }
        Fn_710009FBC4(v3, (u64)(u32)a2);
        return;
    }
    EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v9);
    if (!ent0) {
        if (self->mUnk175 != 0) {
            u8* t12 = (u8*)((u64)((u8*)self->mUnk48) + (t0 << 2));  // cold
            At<u32>(t12, 0) = v9;  // cold
        }
        return;
    }
    u8* v25 = At<u8*>((u8*)((u64)ent0), 0x20);
    if (v25 == 0) {
        if (self->mUnk175 != 0) {
            u8* t16 = (u8*)((u64)((u8*)self->mUnk48) + (t0 << 2));
            At<u32>(t16, 0) = v9;
        }
        return;
    }
    if ((At<u8>(v25, 0x1C) & 0xF8u) != 0xD8u) {
        u32 v30 = At<u32>((u8*)self->mUnk30, 0x44);
        if (v30 != 0) {
            if (v30 == 1) {
                u8* t18 = (u8*)((u64)((u8*)self->mUnk48) + (t0 << 2));
                At<u32>(t18, 0) = 0xFFFFFFFF;
            }
            return;
        }
        Fn_710009FBC4(v3, (u64)(u32)a2);
        return;
    }
    if (self->mUnk175 != 0) {
        u8* t19 = (u8*)((u64)((u8*)self->mUnk48) + (t0 << 2));
        At<u32>(t19, 0) = v9;
    }
}
