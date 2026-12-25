// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F2D9A0(void*, void*, void*) __asm__("Fn_7100F2D9A0") NOCAPTURE;
u64 Fn_7100F2DA50(void*) __asm__("Fn_7100F2DA50");
u64 Fn_7100F2DA80(void*, void*, f32) __asm__("Fn_7100F2DA80");
u64 Fn_7100F2DB30(void*, void*) __asm__("Fn_7100F2DB30");
u64 Fn_7100F2DBB0(void*, void*, void*) __asm__("Fn_7100F2DBB0");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f Fn_FrameOwner4D03BC_ToLocal(u64, void*) __asm__("_ZNK16FrameOwner4D03BC7ToLocalERK5Vec3f") NOCAPTURE;
Floats3f Fn_Mtx34_598838_MultiplyTransposed(u64, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838") NOCAPTURE;
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3") NOCAPTURE;

struct ObjF2D650 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void InitF2D650(ObjF2D650* self, u8* a1);

// 0x7100F2D650
void InitF2D650(ObjF2D650* self, u8* a1) {
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x7F8B26EC);
    u64 r1 = Fn_ResolveParamObject062890((u64)(u32)r0, a1);
    if (r1 == 0) {
        return;  // cold
    } else {
        u64 v0 = self->mUnk30;
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 > 0x9u) {
            return;
        } else {
            switch (v1) {
            case 0:
                {
                    u64 v2 = At<u64>((void*)r1, 0x38);
                    Fn_7100F2D9A0(a1, self, (u8*)v2 + 0x3C);
                    return;
                }
            case 1:
                {
                    u64 v3 = At<u64>((void*)r1, 0x38);
                    f32 v4 = At<f32>((void*)v3, 0x8);
                    f32 v5 = At<f32>((void*)v3, 0x18);
                    At<f32>(loc10, 0x0) = v4;
                    At<f32>(loc10, 0x4) = v5;
                    f32 v6 = At<f32>((void*)v3, 0x28);
                    At<f32>(loc10, 0x8) = v6;
                    u64 r3 = Fn_7100F2D9A0(a1, self, (loc10 + 0x0));
                    return;
                }
            case 2:
                {
                    u64 v7 = At<u64>((void*)r1, 0x38);
                    u64 v8 = At<u64>((void*)v7, 0x3C);
                    u32 v9 = At<u32>((void*)v7, 0x44);
                    At<u64>(loc10, 0x0) = v8;
                    At<u32>(loc10, 0x8) = v9;
                    u64 r4 = Fn_7100F2DA50(a1);
                    Floats3f r5 = Fn_FrameOwner4D03BC_ToLocal(r4, (loc10 + 0x0));
                    At<f32>(loc4, 0x0) = r5.f0;
                    At<f32>(loc4, 0x4) = r5.f1;
                    At<f32>(loc4, 0x8) = r5.f2;
                    u64 r6 = Fn_7100F2D9A0(a1, self, (loc4 + 0x0));
                    return;
                }
            case 3:
                {
                    u64 v10 = At<u64>((void*)r1, 0x38);
                    f32 v11 = At<f32>((void*)v10, 0x8);
                    f32 v12 = At<f32>((void*)v10, 0x18);
                    At<f32>(loc10, 0x0) = v11;
                    At<f32>(loc10, 0x4) = v12;
                    f32 v13 = At<f32>((void*)v10, 0x28);
                    At<f32>(loc10, 0x8) = v13;
                    u64 r7 = Fn_7100F2DA50(a1);
                    u64 v14 = At<u64>((void*)r7, 0x38);
                    Floats3f r8 = Fn_Mtx34_598838_MultiplyTransposed(v14, (loc10 + 0x0));
                    At<f32>(loc4, 0x0) = r8.f0;
                    At<f32>(loc4, 0x4) = r8.f1;
                    At<f32>(loc4, 0x8) = r8.f2;
                    u64 r9 = Fn_7100F2D9A0(a1, self, (loc4 + 0x0));
                    return;
                }
            case 4:
                {
                    u64 v15 = At<u64>((void*)r1, 0x38);
                    Fn_7100F2D9A0(a1, self, (u8*)v15 + 0x30);
                    return;
                }
            case 5:
                {
                    u64 r11 = Fn_7100F2DA50(a1);
                    u64 v16 = At<u64>((void*)r1, 0x38);
                    u64 v17 = At<u64>((void*)r11, 0x38);
                    f32 v18 = At<f32>((void*)v16, 0x3C);
                    f32 v19 = At<f32>((void*)v16, 0x40);
                    f32 v20 = At<f32>((void*)v16, 0x44);
                    f32 v21 = At<f32>((void*)v17, 0x3C);
                    f32 v22 = At<f32>((void*)v17, 0x40);
                    f32 t0 = v22 - v19;
                    f32 v23 = At<f32>((void*)v17, 0x44);
                    f32 t1 = v21 - v18;
                    At<f32>(loc4, 0x0) = t1;
                    At<f32>(loc4, 0x4) = t0;
                    f32 t2 = v23 - v20;
                    At<f32>(loc4, 0x8) = t2;
                    Floats3f r12 = Fn_SafeNormalized((loc4 + 0x0));
                    At<f32>(loc10, 0x0) = r12.f0;
                    At<f32>(loc10, 0x4) = r12.f1;
                    At<f32>(loc10, 0x8) = r12.f2;
                    u64 r13 = Fn_7100F2D9A0(a1, self, (loc10 + 0x0));
                    return;
                }
            case 6:
                {
                    u64 r14 = Fn_7100F2DA50(a1);
                    u64 v24 = At<u64>((void*)r1, 0x38);
                    u64 v25 = At<u64>((void*)r14, 0x38);
                    f32 v26 = At<f32>((void*)v24, 0x3C);
                    f32 v27 = At<f32>((void*)v24, 0x40);
                    f32 v28 = At<f32>((void*)v24, 0x44);
                    f32 v29 = At<f32>((void*)v25, 0x3C);
                    f32 v30 = At<f32>((void*)v25, 0x40);
                    f32 t3 = v30 - v27;
                    f32 v31 = At<f32>((void*)v25, 0x44);
                    f32 t4 = v29 - v26;
                    At<f32>(loc10, 0x0) = t4;
                    At<f32>(loc10, 0x4) = t3;
                    f32 t5 = v31 - v28;
                    At<f32>(loc10, 0x8) = t5;
                    f32 r15 = Fn_Vec3Length((loc10 + 0x0));
                    u64 r16 = Fn_7100F2DA80(a1, self, r15);
                    return;
                }
            case 7:
                {
                    u64 r17 = Fn_7100F2DB30(a1, self);
                    if (r17 == 0) {
                        return;
                    } else {
                        f32 v32 = At<f32>((void*)r17, 0x3C);
                        Fn_7100F2DA80(a1, self, v32);
                        return;
                    }
                }
            case 8:
                {
                    u64 r19 = Fn_7100F2DB30(a1, self);
                    if (r19 == 0) {
                        return;
                    } else {
                        Fn_7100F2DBB0(a1, self, (u8*)r19 + 0x4);
                        return;
                    }
                }
            case 9:
                {
                    u64 r21 = Fn_7100F2DB30(a1, self);
                    if (r21 == 0) {
                        return;
                    } else {
                        Fn_7100F2DBB0(a1, self, (u8*)r21 + 0x14);
                        return;
                    }
                }
            }
        }
    }
}
