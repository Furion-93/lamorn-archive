// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100E67FBC(void*, void*) __asm__("Fn_7100E67FBC");
void Fn_7100FBB3D4(void*, u64) __asm__("Fn_7100FBB3D4");
void Fn_7100FBB4DC(void*, u64) __asm__("Fn_7100FBB4DC");
void Fn_7100FBB5B8(void*, u64) __asm__("Fn_7100FBB5B8");
u64 Fn_7100FBB9D0(void*, u64) __asm__("Fn_7100FBB9D0");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void InitFBBA50(void*, u64, void*, u64, u64, u64) __asm__("_Z10InitFBBA50P9ObjFBBA50mPhS1_mm");
void InitFBBB80(void*, u64, void*, u64, u64, u64) __asm__("_Z10InitFBBB80P9ObjFBBB80mPhS1_mm");
u64 ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjFBAB60 {
    u8 mPad00[0x18];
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

struct Arg2_FBAB60 {
    u32 mUnk00;  // 0x00
};

u32 Fn_7100FBAB60(ObjFBAB60* self, u8* a1, Arg2_FBAB60* a2, u64 a3) __asm__("Fn_7100FBAB60");

// 0x7100FBAB60
u32 Fn_7100FBAB60(ObjFBAB60* self, u8* a1, Arg2_FBAB60* a2, u64 a3) {
    alignas(4) u8 loc8C[0x4];
    alignas(4) u8 locC[0x80];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return 0;
    }
    Fn_7100E67FBC((u8*)self + 0xA0, a2);
    u8* v1 = (u8*)self->mUnk30;
    u32 v2 = a2->mUnk00;
    At<u32>(loc8C, 0) = v2;
    u32 t1 = At<u32>(v1, 0x2C) + (u32)(u8)v2;
    u32 t2 = (t1 < 0x7Fu) ? t1 : 0x7Fu;
    u32 v4 = self->mUnk1F8;
    u32 t3 = (u32)(((s32)t1 < 0) ? 0 : t2);
    At<u8>(loc8C, 0) = (u8)t3;
    if (!((u32)(v4 + 1) == 0)) {
        At<u8>(loc8C, 0x1) = (u8)v4;
    }
    RawMemcpy(locC, (u8*)self + 0xB6, 0x80);
    u32 v5 = self->mUnk1FC;
    u32 t4 = (u32)(((u32)(v5 + 1) != 0) ? 1 : 0);
    if (!((u32)(v5 + 1) == 0)) {
        self->mUnkB7 = (u8)v5;
    }
    u32 v6 = self->mUnk200;
    u32 m0;
    if ((u32)(v6 + 1) == 0) {
        m0 = t4;
    } else {
        self->mUnkC1 = (u8)v6;
        m0 = 1;
    }
    u32 t5 = (u32)(((u32)(self->mUnkB4 & 0x10u) == 0) ? t3 : ~0);
    u64 r2 = Fn_7100FBB9D0(self, (u64)(t5 & 0xFFu));
    u32 v8 = self->mUnkB4;
    if (((v8 >> 4) & 1) != 0) {
        Fn_7100FBB4DC(self, r2);
    } else {
        self->mUnkB5 = 0;
        if (((v8 >> 0) & 1) != 0) {
            Fn_7100FBB5B8(self, r2);
        } else {
            Fn_7100FBB3D4(self, r2);
        }
    }
    u32 v10 = At<u32>((u8*)self->mUnk30, 0x28);
    if ((v10 - 2) < 2) {
        u64 t8 = (u64)a3 & 0xFFFFFFFFull;
        u64 r6 = FindAliveEntity31DF70((u8*)a1 + 0x38, t8);
        u8* r7 = (u8*)ParamUserUnk18(r6);
        InitFBBA50(self, r2, loc8C, r6, t8, (u64)At<u32>(r7, 0));
    } else {
        if (v10 == 0) {
            u64 t9 = (u64)a3 & 0xFFFFFFFFull;
            u64 r9 = FindAliveEntity31DF70((u8*)a1 + 0x38, t9);
            u8* r10 = (u8*)ParamUserUnk18(r9);
            InitFBBB80(self, r2, loc8C, r9, t9, (u64)At<u32>(r10, 0));
        } else {
            if (v10 == 1) {
                u32 v13 = self->mUnk18;
                u8* r12 = (u8*)ParamUserUnk18((u64)self);
                InitFBBA50(self, r2, loc8C, (u64)self, (u64)v13, (u64)At<u32>(r12, 0));
            }
        }
    }
    if (m0 != 0) {
        RawMemcpy((u8*)self + 0xB6, locC, 0x80);
    }
    u64 v15 = self->mUnk48;
    if (v15 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v15, 0x10))(v15, (u8*)self + 0x40, 1);
    }
    return At<u32>(r2, 0);
}
