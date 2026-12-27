// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_71003AC640(void*, void*, u64, u64) __asm__("Fn_71003AC640");
u64 AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
u64 CastEntity605458(u64) __asm__("_Z16CastEntity605458P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 LinkedParam6054A0(u64, void*, u64) __asm__("_Z17LinkedParam6054A0P16CEntityComponentP11EntityWorldi");
Floats4f VecHistoryDA1464_Reset(void*, void*) __asm__("_ZN16VecHistoryDA14645ResetERK10Vec3DA1464");

struct ObjE9E97C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
};

u64 InitE9E97C(ObjE9E97C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7);

// 0x7100E9E97C
u64 InitE9E97C(ObjE9E97C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u8>(a2, 0x3A0);
    if (((v0 >> 2) & 1) != 0) {
        u32 v1 = At<u8>(a2, 0x350);  // cold
        if (v1 == 0) {  // cold
            u64 v2 = self->mUnk00;  // cold
            u64 v3 = At<u64>(v2, 0x18);  // cold
            return ((u64 (*)(void*, void*, void*, void*, u64, u64, u64, u64))v3)(self, a1, a3, a4, v3, a5, a6, a7);  // cold
        }
        u32 v4 = At<u8>(a2, 0x2C0);
        if (v4 == 0) {
            u64 v5 = self->mUnk00;  // cold
            u64 v6 = At<u64>(v5, 0x18);  // cold
            return ((u64 (*)(void*, void*, void*, void*, u64, u64, u64, u64))v6)(self, a1, a3, a4, v6, a5, a6, a7);  // cold
        }
        u32 v7 = At<u32>(a3, 0x1C0);  // cold
        u64 r2 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);  // cold
        u64 r3 = CastEntity605458(r2);  // cold
        void* m2;  // cold
        if (r3 == 0) {  // cold
            m2 = self;
        } else {
            u64 r4 = LinkedParam6054A0(r3, a1, 1);
            self->mUnk18 = (u32)r4;
            m2 = self;
        }
        u64 v8 = At<u64>(m2, 0x38);  // cold
        u64 v9 = At<u64>(v8, 0);  // cold
        u64 v10 = At<u64>(v9, 0x60);  // cold
        ((void (*)(u64, f32))v10)(v8, 0.0f);  // cold
        u32 v11 = At<u32>(m2, 0x18);  // cold
        u32 v12 = At<u32>(a4, 0);  // cold
        u32 t0 = (u32)(((u32)(v11 + 1) == 0) ? v12 : v11);  // cold
        u64 r6 = FindKind7AA90231(a1, (u64)t0);  // cold
        if (r6 != 0) {  // cold
            f32 v13 = At<f32>(a2, 0x2B4);
            f32 v14 = At<f32>(a2, 0x2B8);
            f32 v15 = At<f32>(a2, 0x2BC);
            f32 v16 = At<f32>(a2, 0x344);
            f32 v17 = At<f32>(a2, 0x348);
            f32 v18 = At<f32>(a2, 0x34C);
            f32 t4 = v16 + (v16 - v13);
            u64 v19 = At<u64>(m2, 0x10);
            u64 v20 = At<u64>(v19, 0x8);
            f32 t5 = v17 + (v17 - v14);
            f32 t6 = v18 + (v18 - v15);
            u32 v21 = At<u32>(v20, 0x128);
            At<f32>(loc4, 0) = t4;
            At<f32>(loc4, 0x4) = t5;
            At<f32>(loc4, 0x8) = t6;
            Floats3f r7 = Fn_71003AC640(a1, a3, (u64)t0, (u64)v21);
            At<f32>(m2, 0x28) = r7.f0;
            At<f32>(m2, 0x2C) = r7.f1;
            At<f32>(m2, 0x30) = r7.f2;
            Floats4f r8 = VecHistoryDA1464_Reset((u8*)m2 + 0x40, (u8*)m2 + 0x28);
            f32 v22 = At<f32>(m2, 0x28);
            f32 v23 = At<f32>(m2, 0x2C);
            f32 v24 = At<f32>(m2, 0x30);
            At<f32>(m2, 0x20) = t5 - v23;
            At<f32>(m2, 0x1C) = t4 - v22;
            At<f32>(m2, 0x24) = t6 - v24;
            u64 r9 = AimAt77F2B0(loc4, a4, G_71013BFA88);
        }
    } else {
        u64 v25 = self->mUnk00;
        u64 v26 = At<u64>(v25, 0x18);
        return ((u64 (*)(void*, void*, void*, void*, u64, u64, u64, u64))v26)(self, a1, a3, a4, v26, a5, a6, a7);
    }
}
