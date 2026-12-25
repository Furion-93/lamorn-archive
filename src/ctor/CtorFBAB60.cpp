// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100E67FBC(void*, void*) __asm__("Fn_7100E67FBC");
void Fn_7100FBB3D4(void*, u64) __asm__("Fn_7100FBB3D4");
void Fn_7100FBB4DC(void*, u64) __asm__("Fn_7100FBB4DC");
void Fn_7100FBB5B8(void*, u64) __asm__("Fn_7100FBB5B8");
u64 Fn_7100FBB9D0(void*, u64) __asm__("Fn_7100FBB9D0");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_InitFBBA50(void*, u64, void*, u64, u64, u64) __asm__("_Z10InitFBBA50P9ObjFBBA50mPhS1_mm");
void Fn_InitFBBB80(void*, u64, void*, u64, u64, u64) __asm__("_Z10InitFBBB80P9ObjFBBB80mPhS1_mm");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjFBAB60 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x64];
    u8 mUnkB4;  // 0xB4
    u8 mUnkB5;  // 0xB5
    u8 mPadB6[0x1];
    u8 mUnkB7;  // 0xB7
    u8 mPadB8[0x9];
    u8 mUnkC1;  // 0xC1
    u8 mPadC2[0x136];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
};

u32 Fn_7100FBAB60(ObjFBAB60* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100FBAB60");

// 0x7100FBAB60
u32 Fn_7100FBAB60(ObjFBAB60* self, u8* a1, u8* a2, u64 a3) {
    alignas(4) u8 loc8C[0x4];
    alignas(4) u8 locC[0x80];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return 0x0;
    } else {
        Fn_7100E67FBC((u8*)self + 0xA0, a2);
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>(a2, 0x0);
        At<u32>(loc8C, 0x0) = v2;
        u32 v3 = At<u32>((void*)v1, 0x2C);
        u32 t1 = (u32)(v3 + (u32)(u8)v2);
        u32 t2 = (u32)((t1 < 0x7Fu) ? t1 : 0x7Fu);
        u32 v4 = self->mUnk1F8;
        u32 t3 = (u32)(((s32)t1 < (s32)0x0u) ? 0x0u : t2);
        At<u8>(loc8C, 0x0) = (u8)t3;
        if (!((u32)(v4 + 0x1u) == 0)) {
            At<u8>(loc8C, 0x1) = (u8)v4;
        }
        Fn_memcpy((locC + 0x0), (u8*)self + 0xB6, 0x80);
        u32 v5 = self->mUnk1FC;
        u32 t4 = (u32)(((u32)(v5 + 0x1u) != 0) ? 1 : 0);
        if (!((u32)(v5 + 0x1u) == 0)) {
            self->mUnkB7 = (u8)v5;
        }
        u32 v6 = self->mUnk200;
        u32 m0;
        if ((u32)(v6 + 0x1u) == 0) {
            m0 = t4;
        } else {
            self->mUnkC1 = (u8)v6;
            m0 = 0x1;
        }
        u32 v7 = (u32)self->mUnkB4;
        u32 t5 = (u32)(((u32)(v7 & 0x10u) == 0) ? t3 : ~0x0u);
        u32 t6 = (u32)(t5 & 0xFFu);
        u64 r2 = Fn_7100FBB9D0(self, (u64)t6);
        u32 v8 = (u32)self->mUnkB4;
        if (((v8 >> 4) & 1) != 0) {
            Fn_7100FBB4DC(self, r2);
        } else {
            self->mUnkB5 = 0x0;
            if (((v8 >> 0) & 1) != 0) {
                Fn_7100FBB5B8(self, r2);
            } else {
                Fn_7100FBB3D4(self, r2);
            }
        }
        u64 v9 = self->mUnk30;
        u32 v10 = At<u32>((void*)v9, 0x28);
        u32 t7 = (u32)(v10 - 0x2u);
        if (t7 < 0x2u) {
            u64 t8 = (u64)((u64)a3 & 0xFFFFFFFFull);
            u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, t8);
            u64 r7 = Fn_ParamUserUnk18(r6);
            u32 v11 = At<u32>((void*)r7, 0x0);
            Fn_InitFBBA50(self, r2, (loc8C + 0x0), r6, t8, (u64)v11);
        } else {
            if (v10 == 0) {
                u64 t9 = (u64)((u64)a3 & 0xFFFFFFFFull);
                u64 r9 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, t9);
                u64 r10 = Fn_ParamUserUnk18(r9);
                u32 v12 = At<u32>((void*)r10, 0x0);
                Fn_InitFBBB80(self, r2, (loc8C + 0x0), r9, t9, (u64)v12);
            } else {
                if (!(v10 != 0x1u)) {
                    u32 v13 = self->mUnk18;
                    u64 r12 = Fn_ParamUserUnk18((u64)(u64)self);
                    u32 v14 = At<u32>((void*)r12, 0x0);
                    Fn_InitFBBA50(self, r2, (loc8C + 0x0), (u64)(u64)self, (u64)v13, (u64)v14);
                }
            }
        }
        if (!(m0 == 0)) {
            Fn_memcpy((u8*)self + 0xB6, (locC + 0x0), 0x80);
        }
        u64 v15 = self->mUnk48;
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            ((void (*)(u64, void*, u64))v17)(v15, (u8*)self + 0x40, 0x1);
        }
        u32 v18 = At<u32>((void*)r2, 0x0);
        return v18;
    }
}
