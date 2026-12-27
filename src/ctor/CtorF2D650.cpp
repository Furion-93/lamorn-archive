// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100F2D9A0(void*, void*, void*) __asm__("Fn_7100F2D9A0") NOCAPTURE;
u64 Fn_7100F2DA50(void*) __asm__("Fn_7100F2DA50");
u64 Fn_7100F2DA80(void*, void*, f32) __asm__("Fn_7100F2DA80");
u64 Fn_7100F2DB30(void*, void*) __asm__("Fn_7100F2DB30");
u64 Fn_7100F2DBB0(void*, void*, void*) __asm__("Fn_7100F2DBB0");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f Fn_FrameOwner4D03BC_ToLocal(u64, void*) __asm__("_ZNK16FrameOwner4D03BC7ToLocalERK5Vec3f") NOCAPTURE;
Floats3f Fn_Mtx34_598838_MultiplyTransposed(u64,
                                            void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838") NOCAPTURE;
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_Vec3Length(u64) __asm__("_Z10Vec3LengthPK9AudioVec3") NOCAPTURE;

struct ObjF2D650 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void InitF2D650(ObjF2D650* self, u8* a1);

// 0x7100F2D650
void InitF2D650(ObjF2D650* self, u8* a1) {
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    u32 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x7F8B26EC);
    u8* r1 = (u8*)ResolveParamObject062890((u64)(u32)r0, a1);
    if (r1 == 0) {
        return;  // cold
    }
    u32 v1 = At<u32>((u8*)self->mUnk30, 0x8);
    if (v1 > 9) {
        return;
    }
    switch (v1) {
    case 0:
        {
            Fn_7100F2D9A0(a1, self, At<u8*>(r1, 0x38) + 0x3C);
            return;
        }
    case 1:
        {
            u8* v3 = At<u8*>(r1, 0x38);
            f32 v4 = At<f32>(v3, 0x8);
            f32 v5 = At<f32>(v3, 0x18);
            At<f32>(loc10, 0) = v4;
            At<f32>(loc10, 0x4) = v5;
            At<f32>(loc10, 0x8) = At<f32>(v3, 0x28);
            u64 r3 = Fn_7100F2D9A0(a1, self, loc10);
            return;
        }
    case 2:
        {
            u8* v7 = At<u8*>(r1, 0x38);
            u64 v8 = At<u64>(v7, 0x3C);
            u32 v9 = At<u32>(v7, 0x44);
            At<u64>(loc10, 0) = v8;
            At<u32>(loc10, 0x8) = v9;
            u64 r4 = Fn_7100F2DA50(a1);
            Floats3f r5 = Fn_FrameOwner4D03BC_ToLocal(r4, loc10);
            At<f32>(loc4, 0) = r5.f0;
            At<f32>(loc4, 0x4) = r5.f1;
            At<f32>(loc4, 0x8) = r5.f2;
            u64 r6 = Fn_7100F2D9A0(a1, self, loc4);
            return;
        }
    case 3:
        {
            u8* v10 = At<u8*>(r1, 0x38);
            f32 v11 = At<f32>(v10, 0x8);
            f32 v12 = At<f32>(v10, 0x18);
            At<f32>(loc10, 0) = v11;
            At<f32>(loc10, 0x4) = v12;
            At<f32>(loc10, 0x8) = At<f32>(v10, 0x28);
            u8* r7 = (u8*)Fn_7100F2DA50(a1);
            Floats3f r8 = Fn_Mtx34_598838_MultiplyTransposed(At<u64>(r7, 0x38), loc10);
            At<f32>(loc4, 0) = r8.f0;
            At<f32>(loc4, 0x4) = r8.f1;
            At<f32>(loc4, 0x8) = r8.f2;
            u64 r9 = Fn_7100F2D9A0(a1, self, loc4);
            return;
        }
    case 4:
        {
            Fn_7100F2D9A0(a1, self, At<u8*>(r1, 0x38) + 0x30);
            return;
        }
    case 5:
        {
            u8* r11 = (u8*)Fn_7100F2DA50(a1);
            u8* v16 = At<u8*>(r1, 0x38);
            u8* v17 = At<u8*>(r11, 0x38);
            f32 v18 = At<f32>(v16, 0x3C);
            f32 v19 = At<f32>(v16, 0x40);
            f32 v20 = At<f32>(v16, 0x44);
            f32 v21 = At<f32>(v17, 0x3C);
            f32 t0 = At<f32>(v17, 0x40) - v19;
            f32 v23 = At<f32>(v17, 0x44);
            At<f32>(loc4, 0) = v21 - v18;
            At<f32>(loc4, 0x4) = t0;
            At<f32>(loc4, 0x8) = v23 - v20;
            Floats3f r12 = Fn_SafeNormalized(loc4);
            At<f32>(loc10, 0) = r12.f0;
            At<f32>(loc10, 0x4) = r12.f1;
            At<f32>(loc10, 0x8) = r12.f2;
            u64 r13 = Fn_7100F2D9A0(a1, self, loc10);
            return;
        }
    case 6:
        {
            u8* r14 = (u8*)Fn_7100F2DA50(a1);
            u8* v24 = At<u8*>(r1, 0x38);
            u8* v25 = At<u8*>(r14, 0x38);
            f32 v26 = At<f32>(v24, 0x3C);
            f32 v27 = At<f32>(v24, 0x40);
            f32 v28 = At<f32>(v24, 0x44);
            f32 v29 = At<f32>(v25, 0x3C);
            f32 t3 = At<f32>(v25, 0x40) - v27;
            f32 v31 = At<f32>(v25, 0x44);
            At<f32>(loc10, 0) = v29 - v26;
            At<f32>(loc10, 0x4) = t3;
            At<f32>(loc10, 0x8) = v31 - v28;
            f32 r15 = Fn_Vec3Length((u64)(loc10));
            u64 r16 = Fn_7100F2DA80(a1, self, r15);
            return;
        }
    case 7:
        {
            u8* r17 = (u8*)Fn_7100F2DB30(a1, self);
            if (r17 == 0) {
                return;
            }
            Fn_7100F2DA80(a1, self, At<f32>(r17, 0x3C));
            return;
        }
    case 8:
        {
            u8* r19 = (u8*)Fn_7100F2DB30(a1, self);
            if (r19 == 0) {
                return;
            }
            Fn_7100F2DBB0(a1, self, r19 + 0x4);
            return;
        }
    case 9:
        {
            u8* r21 = (u8*)Fn_7100F2DB30(a1, self);
            if (r21 == 0) {
                return;
            }
            Fn_7100F2DBB0(a1, self, r21 + 0x14);
            return;
        }
    default:
        __builtin_unreachable();
    }
}
