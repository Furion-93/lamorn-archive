// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
void Fn_710067C5E0(u64, void*, u32, u64, f32) __asm__("Fn_710067C5E0");
f32 Fn_71006D05B8(u64) __asm__("Fn_71006D05B8");
void Fn_7100786BFC(void*, void*) __asm__("Fn_7100786BFC");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7101337E58(void*, void*) __asm__("Fn_7101337E58");
void Fn_7101338520(void*, void*) __asm__("Fn_7101338520");
u64 Fn_CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FollowLink673A2C(void*, void*) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");
void Fn_Record7FEF84_Init(void*, void*, void*, u32, u32, u32, void*) __asm__("_ZN12Record7FEF844InitERK9Key7FEF84RK11Value7FEF84jjjRK11DefaultId20");

struct Obj133795C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0xC];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0xC];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x80];
    u8 mUnk134;  // 0x134
};

void Fn_710133795C(Obj133795C* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710133795C");

// 0x710133795C
void Fn_710133795C(Obj133795C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(8) u8 loc98[0x18];
    alignas(4) u8 loc14[0x84];
    alignas(16) u8 loc0[0x14];
    u32 v0 = self->mUnk90;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity6040DC(r0);
    if ((u32)a2 == 0x2u) {
        self->mUnk134 = 0x0;
        u32 v1 = (u32)At<u8>((void*)r1, 0x344);
        u32 t0 = (u32)(v1 & 0xFCu);
        At<u8>((void*)r1, 0x344) = (u8)t0;
    } else {
        if (!((u32)a2 != 0)) {
            u32 v2 = self->mUnkA0;
            u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
            u64 r3 = Fn_71007C0AA8(r2);
            u64 r4 = Fn_FollowLink673A2C(self, a1);
            if (!(r4 == 0)) {
                u64 v3 = self->mUnk30;
                u32 v4 = self->mUnkB0;
                f32 v5 = At<f32>((void*)v3, 0xA8);
                u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
                u64 r6 = Fn_7100257270(r5);
                f32 r7 = Fn_71006D05B8(r6);
                u32 v6 = (u32)self->mUnk134;
                At<f32>(loc98, 0x0) = v5;
                At<f32>(loc98, 0x4) = r7;
                At<u64>(loc98, 0x8) = 0x0;
                At<u8>(loc98, 0x10) = 0x0;
                At<u32>(loc98, 0x14) = 0x2;
                if (!(v6 != 0)) {
                    Fn_7101338520(self, a1);
                }
                u64 r9 = Fn_7101337E58(self, a1);
                u64 v7 = At<u64>((void*)r9, 0x0);
                u64 r10 = Fn_71001CFE90();
                u32 v8 = At<u32>((void*)r10, 0x10);
                u64 v9 = At<u64>((void*)r10, 0x0);
                u64 v10 = At<u64>((void*)r10, 0x8);
                At<u64>(loc0, 0x0) = v9;
                At<u64>(loc0, 0x8) = v10;
                At<u32>(loc0, 0x10) = v8;
                Fn_Record7FEF84_Init((loc14 + 0x0), (u8*)self + 0x128, (loc98 + 0x0), 0x0, 0x3, 0x0, (loc0 + 0x0));
                Fn_7100786BFC((u8*)v7 + 0x88, (loc14 + 0x0));
            }
            u32 v11 = (u32)At<u8>((void*)r1, 0x344);
            u32 t1 = (u32)(v11 & 0xFCu);
            u32 t2 = (u32)(t1 | 0x1u);
            At<u8>((void*)r1, 0x344) = (u8)t2;
            At<u64>((void*)r3, 0x420) = 0x0;
            At<u32>((void*)r3, 0x428) = 0x0;
            At<u32>((void*)r3, 0x444) = 0x0;
        }
    }
    u64 v12 = At<u64>((void*)r1, 0x2E8);
    Fn_710067C5E0(v12, a1, (u64)(u32)a2, a3, f0);
}
