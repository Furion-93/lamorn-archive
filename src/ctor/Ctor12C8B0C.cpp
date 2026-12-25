// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_710011F8E0(u64, void*) __asm__("Fn_710011F8E0");
void Fn_71002B9E5C(u64, void*, u64, f32) __asm__("Fn_71002B9E5C");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012C8934(void*, void*) __asm__("Fn_71012C8934");
void Fn_71012C8C94(void*, void*, void*, void*, void*, f32) __asm__("Fn_71012C8C94");
u64 Fn_71012C93A8(void*, void*) __asm__("Fn_71012C93A8");
void Fn_AddBodyStep317098(u64, void*, void*, f32) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");
bool Fn_DelegateOwnerAACAFC_IsBound(u64) __asm__("_ZNK19DelegateOwnerAACAFC7IsBoundEv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Init12C921C(void*, void*) __asm__("_Z11Init12C921CP10Obj12C921Cm");

struct Obj12C8B0C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xBC0];
    u32 mUnkBDC;  // 0xBDC
    u8 mUnkBE0;  // 0xBE0
    u8 mUnkBE1;  // 0xBE1
};

u32 Init12C8B0C(Obj12C8B0C* self, u8* a1, f32 f0);

// 0x71012C8B0C
u32 Init12C8B0C(Obj12C8B0C* self, u8* a1, f32 f0) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc0[0xC];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u32 v1 = self->mUnkBDC;
    if (v1 == 0x2u) {
        u32 v2 = (u32)At<u8>((void*)r1, 0x554);
        if (v2 == 0) {
            At<u64>((void*)r1, 0x420) = 0x0;
            At<u32>((void*)r1, 0x428) = 0x0;
            At<u32>((void*)r1, 0x444) = 0x0;
        } else {
            bool r2 = Fn_710011F8E0(r1, a1);
            if (!r2) {
                f32 v3 = At<f32>((void*)r1, 0x444);
                At<f32>((void*)r1, 0x448) = v3;
                Fn_71012C8C94(self, a1, (loc24 + 0x0), (loc3C + 0x0), (loc18 + 0x0), f0);
                f32 v4 = At<f32>(loc24, 0x8);
                f32 v5 = At<f32>(loc3C, 0x0);
                At<f32>((void*)r1, 0x428) = v4;
                f32 v6 = At<f32>(loc18, 0x8);
                u64 v7 = At<u64>(loc24, 0x0);
                u64 v8 = At<u64>(loc18, 0x0);
                At<u64>((void*)r1, 0x420) = v7;
                At<f32>((void*)r1, 0x444) = v5;
                At<u64>((void*)r1, 0x42C) = v8;
                At<f32>((void*)r1, 0x434) = v6;
                bool r4 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                if (!(r4)) {
                    u64 r5 = Fn_71012C8934(self, a1);
                    f32 v9 = At<f32>((void*)r1, 0x428);
                    u64 v10 = At<u64>((void*)r1, 0x420);
                    At<u64>(locC, 0x0) = v10;
                    u64 v11 = At<u64>((void*)r1, 0x42C);
                    At<u64>(loc0, 0x0) = v11;
                    At<f32>(locC, 0x8) = v9;
                    f32 v12 = At<f32>((void*)r1, 0x434);
                    At<f32>(loc0, 0x8) = v12;
                    Fn_AddBodyStep317098(r5, (locC + 0x0), (loc0 + 0x0), 1.0f);
                }
            } else {
                At<u64>((void*)r1, 0x420) = 0x0;
                At<u32>((void*)r1, 0x428) = 0x0;
                At<u32>((void*)r1, 0x444) = 0x0;
            }
        }
    } else {
        u32 v13 = (u32)At<u8>((void*)r1, 0x550);
        u32 v14 = (u32)self->mUnkBE1;
        u32 t0 = (u32)(v13 | v14);
        if (t0 != 0) {
            u32 v15 = (u32)At<u8>((void*)r1, 0x554);
            if (v15 == 0) {
                At<u64>((void*)r1, 0x420) = 0x0;
                At<u32>((void*)r1, 0x428) = 0x0;
                At<u32>((void*)r1, 0x444) = 0x0;
            } else {
                bool r7 = Fn_710011F8E0(r1, a1);
                if (!r7) {
                    f32 v16 = At<f32>((void*)r1, 0x444);
                    At<f32>((void*)r1, 0x448) = v16;
                    Fn_71012C8C94(self, a1, (loc24 + 0x0), (loc3C + 0x0), (loc18 + 0x0), f0);
                    f32 v17 = At<f32>(loc24, 0x8);
                    f32 v18 = At<f32>(loc3C, 0x0);
                    At<f32>((void*)r1, 0x428) = v17;
                    f32 v19 = At<f32>(loc18, 0x8);
                    u64 v20 = At<u64>(loc24, 0x0);
                    u64 v21 = At<u64>(loc18, 0x0);
                    At<u64>((void*)r1, 0x420) = v20;
                    At<f32>((void*)r1, 0x444) = v18;
                    At<u64>((void*)r1, 0x42C) = v21;
                    At<f32>((void*)r1, 0x434) = v19;
                    bool r9 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                    if (!(r9)) {
                        u64 r10 = Fn_71012C8934(self, a1);
                        f32 v22 = At<f32>((void*)r1, 0x428);
                        u64 v23 = At<u64>((void*)r1, 0x420);
                        At<u64>(locC, 0x0) = v23;
                        u64 v24 = At<u64>((void*)r1, 0x42C);
                        At<u64>(loc0, 0x0) = v24;
                        At<f32>(locC, 0x8) = v22;
                        f32 v25 = At<f32>((void*)r1, 0x434);
                        At<f32>(loc0, 0x8) = v25;
                        Fn_AddBodyStep317098(r10, (locC + 0x0), (loc0 + 0x0), 1.0f);
                    }
                } else {
                    At<u64>((void*)r1, 0x420) = 0x0;
                    At<u32>((void*)r1, 0x428) = 0x0;
                    At<u32>((void*)r1, 0x444) = 0x0;
                }
            }
        } else {
            u32 v26 = (u32)At<u8>((void*)r1, 0x551);
            if (v26 == 0) {
                u32 v27 = (u32)At<u8>((void*)r1, 0x3A4);
                if (v27 != 0) {
                    u32 v28 = (u32)At<u8>((void*)r1, 0x554);
                    if (v28 == 0) {
                        At<u64>((void*)r1, 0x420) = 0x0;
                        At<u32>((void*)r1, 0x428) = 0x0;
                        At<u32>((void*)r1, 0x444) = 0x0;
                    } else {
                        bool r12 = Fn_710011F8E0(r1, a1);
                        if (!r12) {
                            f32 v29 = At<f32>((void*)r1, 0x444);
                            At<f32>((void*)r1, 0x448) = v29;
                            Fn_71012C8C94(self, a1, (loc24 + 0x0), (loc3C + 0x0), (loc18 + 0x0), f0);
                            f32 v30 = At<f32>(loc24, 0x8);
                            f32 v31 = At<f32>(loc3C, 0x0);
                            At<f32>((void*)r1, 0x428) = v30;
                            f32 v32 = At<f32>(loc18, 0x8);
                            u64 v33 = At<u64>(loc24, 0x0);
                            u64 v34 = At<u64>(loc18, 0x0);
                            At<u64>((void*)r1, 0x420) = v33;
                            At<f32>((void*)r1, 0x444) = v31;
                            At<u64>((void*)r1, 0x42C) = v34;
                            At<f32>((void*)r1, 0x434) = v32;
                            bool r14 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                            if (!(r14)) {
                                u64 r15 = Fn_71012C8934(self, a1);
                                f32 v35 = At<f32>((void*)r1, 0x428);
                                u64 v36 = At<u64>((void*)r1, 0x420);
                                At<u64>(locC, 0x0) = v36;
                                u64 v37 = At<u64>((void*)r1, 0x42C);
                                At<u64>(loc0, 0x0) = v37;
                                At<f32>(locC, 0x8) = v35;
                                f32 v38 = At<f32>((void*)r1, 0x434);
                                At<f32>(loc0, 0x8) = v38;
                                Fn_AddBodyStep317098(r15, (locC + 0x0), (loc0 + 0x0), 1.0f);
                            }
                        } else {
                            At<u64>((void*)r1, 0x420) = 0x0;
                            At<u32>((void*)r1, 0x428) = 0x0;
                            At<u32>((void*)r1, 0x444) = 0x0;
                        }
                    }
                } else {
                    u32 v39 = (u32)self->mUnkBE0;
                    if (v39 == 0) {
                        u64 r17 = Fn_71012C93A8(self, a1);
                        if (!(r17 == 0)) {
                            u32 v40 = (u32)At<u8>((void*)r17, 0x510);
                            if (!(v40 == 0)) {
                                Fn_71002B9E5C(r1, a1, 0x1, f0);
                            }
                        }
                    } else {
                        Fn_Init12C921C(self, a1);
                    }
                }
            } else {
                u32 v41 = (u32)At<u8>((void*)r1, 0x554);
                if (v41 == 0) {
                    At<u64>((void*)r1, 0x420) = 0x0;
                    At<u32>((void*)r1, 0x428) = 0x0;
                    At<u32>((void*)r1, 0x444) = 0x0;
                } else {
                    bool r20 = Fn_710011F8E0(r1, a1);
                    if (!r20) {
                        f32 v42 = At<f32>((void*)r1, 0x444);
                        At<f32>((void*)r1, 0x448) = v42;
                        Fn_71012C8C94(self, a1, (loc24 + 0x0), (loc3C + 0x0), (loc18 + 0x0), f0);
                        f32 v43 = At<f32>(loc24, 0x8);
                        f32 v44 = At<f32>(loc3C, 0x0);
                        At<f32>((void*)r1, 0x428) = v43;
                        f32 v45 = At<f32>(loc18, 0x8);
                        u64 v46 = At<u64>(loc24, 0x0);
                        u64 v47 = At<u64>(loc18, 0x0);
                        At<u64>((void*)r1, 0x420) = v46;
                        At<f32>((void*)r1, 0x444) = v44;
                        At<u64>((void*)r1, 0x42C) = v47;
                        At<f32>((void*)r1, 0x434) = v45;
                        bool r22 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                        if (!(r22)) {
                            u64 r23 = Fn_71012C8934(self, a1);
                            f32 v48 = At<f32>((void*)r1, 0x428);
                            u64 v49 = At<u64>((void*)r1, 0x420);
                            At<u64>(locC, 0x0) = v49;
                            u64 v50 = At<u64>((void*)r1, 0x42C);
                            At<u64>(loc0, 0x0) = v50;
                            At<f32>(locC, 0x8) = v48;
                            f32 v51 = At<f32>((void*)r1, 0x434);
                            At<f32>(loc0, 0x8) = v51;
                            Fn_AddBodyStep317098(r23, (locC + 0x0), (loc0 + 0x0), 1.0f);
                        }
                    } else {
                        At<u64>((void*)r1, 0x420) = 0x0;
                        At<u32>((void*)r1, 0x428) = 0x0;
                        At<u32>((void*)r1, 0x444) = 0x0;
                    }
                }
            }
        }
    }
    return 0x1;
}
