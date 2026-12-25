// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
bool Fn_710011F8E0(u64, void*) __asm__("Fn_710011F8E0");
void Fn_71002B9E5C(u64, void*, u64, f32) __asm__("Fn_71002B9E5C");
u64 Fn_71007C0A80(void*, void*) __asm__("Fn_71007C0A80");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100AACAC8(void*, void*) __asm__("Fn_7100AACAC8");
void Fn_7100AACB48(void*, void*, void*, void*, f32) __asm__("Fn_7100AACB48");
u64 Fn_71012C1024(void*, void*) __asm__("Fn_71012C1024");
void Fn_AddBodyStep317098(u64, void*, void*, f32) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");
bool Fn_DelegateOwnerAACAFC_IsBound(u64) __asm__("_ZNK19DelegateOwnerAACAFC7IsBoundEv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjAAC8F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u32 InitAAC8F0(ObjAAC8F0* self, u8* a1, f32 f0);

// 0x7100AAC8F0
u32 InitAAC8F0(ObjAAC8F0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u32 v1 = (u32)At<u8>((void*)r1, 0x550);
    if (v1 != 0) {
        u32 v2 = (u32)At<u8>((void*)r1, 0x554);
        if (v2 == 0) {
            At<u64>(self, 0x130) = 0x0;
            At<u64>(self, 0x138) = 0x0;
            At<u64>((void*)r1, 0x420) = 0x0;
            At<u32>((void*)r1, 0x428) = 0x0;
            At<u32>((void*)r1, 0x444) = 0x0;
        } else {
            bool r2 = Fn_710011F8E0(r1, a1);
            if (!r2) {
                f32 v3 = At<f32>((void*)r1, 0x444);
                At<f32>((void*)r1, 0x448) = v3;
                Fn_7100AACB48(self, a1, (u8*)self + 0x130, (u8*)self + 0x13C, f0);
                f32 v4 = At<f32>(self, 0x130);
                f32 v5 = At<f32>(self, 0x134);
                f32 v6 = At<f32>(self, 0x138);
                At<f32>((void*)r1, 0x420) = v4;
                At<f32>((void*)r1, 0x424) = v5;
                At<f32>((void*)r1, 0x428) = v6;
                f32 v7 = At<f32>(self, 0x13C);
                At<f32>((void*)r1, 0x444) = v7;
                u64 v8 = self->mUnk08;
                u32 v9 = (u32)At<u8>((void*)v8, 0x7A);
                if (v9 == 0) {
                    f32 v10 = At<f32>(self, 0x13C);
                    f32 t0 = __builtin_fabsf(v10);
                    f32 v11 = G_71013BEEAC;
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    if (!(t0 < v11)) {
                        At<f32>(frame, 0x14) = v4;
                        At<f32>(frame, 0x18) = v5;
                        At<f32>(frame, 0x1C) = v6;
                        Floats3f r4 = Fn_Normalized((frame + 0x14));
                        m0 = r4.f0;
                        m1 = r4.f1;
                        m2 = r4.f2;
                    } else {
                        u64 r5 = Fn_71007C0A80(self, a1);
                        u64 v12 = At<u64>((void*)r5, 0x38);
                        f32 v13 = At<f32>((void*)v12, 0x8);
                        f32 v14 = At<f32>((void*)v12, 0x18);
                        f32 v15 = At<f32>((void*)v12, 0x28);
                        m0 = v13;
                        m1 = v14;
                        m2 = v15;
                    }
                    At<f32>((void*)r1, 0x42C) = m0;
                    At<f32>((void*)r1, 0x430) = m1;
                    At<f32>((void*)r1, 0x434) = m2;
                } else {
                    f32 v16 = At<f32>((void*)r1, 0x244);
                    u64 v17 = At<u64>((void*)r1, 0x23C);
                    At<u64>((void*)r1, 0x42C) = v17;
                    At<f32>((void*)r1, 0x434) = v16;
                }
                bool r6 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                if (!(r6)) {
                    u64 r7 = Fn_71012C1024(self, a1);
                    f32 v18 = At<f32>((void*)r1, 0x428);
                    u64 v19 = At<u64>((void*)r1, 0x420);
                    At<u64>(frame, 0x14) = v19;
                    u64 v20 = At<u64>((void*)r1, 0x42C);
                    At<f32>(frame, 0x1C) = v18;
                    f32 v21 = At<f32>((void*)r1, 0x434);
                    At<u64>(frame, 0x8) = v20;
                    At<f32>(frame, 0x10) = v21;
                    Fn_AddBodyStep317098(r7, (frame + 0x14), (frame + 0x8), 1.0f);
                }
            } else {
                At<u64>(self, 0x130) = 0x0;
                At<u64>(self, 0x138) = 0x0;
                At<u64>((void*)r1, 0x420) = 0x0;
                At<u32>((void*)r1, 0x428) = 0x0;
                At<u32>((void*)r1, 0x444) = 0x0;
            }
        }
    } else {
        u32 v22 = (u32)At<u8>((void*)r1, 0x551);
        if (v22 != 0) {
            u32 v23 = (u32)At<u8>((void*)r1, 0x554);
            if (v23 == 0) {
                At<u64>(self, 0x130) = 0x0;
                At<u64>(self, 0x138) = 0x0;
                At<u64>((void*)r1, 0x420) = 0x0;
                At<u32>((void*)r1, 0x428) = 0x0;
                At<u32>((void*)r1, 0x444) = 0x0;
            } else {
                bool r9 = Fn_710011F8E0(r1, a1);
                if (!r9) {
                    f32 v24 = At<f32>((void*)r1, 0x444);
                    At<f32>((void*)r1, 0x448) = v24;
                    Fn_7100AACB48(self, a1, (u8*)self + 0x130, (u8*)self + 0x13C, f0);
                    f32 v25 = At<f32>(self, 0x130);
                    f32 v26 = At<f32>(self, 0x134);
                    f32 v27 = At<f32>(self, 0x138);
                    At<f32>((void*)r1, 0x420) = v25;
                    At<f32>((void*)r1, 0x424) = v26;
                    At<f32>((void*)r1, 0x428) = v27;
                    f32 v28 = At<f32>(self, 0x13C);
                    At<f32>((void*)r1, 0x444) = v28;
                    u64 v29 = self->mUnk08;
                    u32 v30 = (u32)At<u8>((void*)v29, 0x7A);
                    if (v30 == 0) {
                        f32 v31 = At<f32>(self, 0x13C);
                        f32 t1 = __builtin_fabsf(v31);
                        f32 v32 = G_71013BEEAC;
                        f32 m30;
                        f32 m31;
                        f32 m32;
                        if (!(t1 < v32)) {
                            At<f32>(frame, 0x14) = v25;
                            At<f32>(frame, 0x18) = v26;
                            At<f32>(frame, 0x1C) = v27;
                            Floats3f r11 = Fn_Normalized((frame + 0x14));
                            m30 = r11.f0;
                            m31 = r11.f1;
                            m32 = r11.f2;
                        } else {
                            u64 r12 = Fn_71007C0A80(self, a1);
                            u64 v33 = At<u64>((void*)r12, 0x38);
                            f32 v34 = At<f32>((void*)v33, 0x8);
                            f32 v35 = At<f32>((void*)v33, 0x18);
                            f32 v36 = At<f32>((void*)v33, 0x28);
                            m30 = v34;
                            m31 = v35;
                            m32 = v36;
                        }
                        At<f32>((void*)r1, 0x42C) = m30;
                        At<f32>((void*)r1, 0x430) = m31;
                        At<f32>((void*)r1, 0x434) = m32;
                    } else {
                        f32 v37 = At<f32>((void*)r1, 0x244);
                        u64 v38 = At<u64>((void*)r1, 0x23C);
                        At<u64>((void*)r1, 0x42C) = v38;
                        At<f32>((void*)r1, 0x434) = v37;
                    }
                    bool r13 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                    if (!(r13)) {
                        u64 r14 = Fn_71012C1024(self, a1);
                        f32 v39 = At<f32>((void*)r1, 0x428);
                        u64 v40 = At<u64>((void*)r1, 0x420);
                        At<u64>(frame, 0x14) = v40;
                        u64 v41 = At<u64>((void*)r1, 0x42C);
                        At<f32>(frame, 0x1C) = v39;
                        f32 v42 = At<f32>((void*)r1, 0x434);
                        At<u64>(frame, 0x8) = v41;
                        At<f32>(frame, 0x10) = v42;
                        Fn_AddBodyStep317098(r14, (frame + 0x14), (frame + 0x8), 1.0f);
                    }
                } else {
                    At<u64>(self, 0x130) = 0x0;
                    At<u64>(self, 0x138) = 0x0;
                    At<u64>((void*)r1, 0x420) = 0x0;
                    At<u32>((void*)r1, 0x428) = 0x0;
                    At<u32>((void*)r1, 0x444) = 0x0;
                }
            }
        } else {
            u32 v43 = (u32)At<u8>((void*)r1, 0x3A4);
            if (v43 != 0) {
                u32 v44 = (u32)At<u8>((void*)r1, 0x554);
                if (v44 == 0) {
                    At<u64>(self, 0x130) = 0x0;
                    At<u64>(self, 0x138) = 0x0;
                    At<u64>((void*)r1, 0x420) = 0x0;
                    At<u32>((void*)r1, 0x428) = 0x0;
                    At<u32>((void*)r1, 0x444) = 0x0;
                } else {
                    bool r16 = Fn_710011F8E0(r1, a1);
                    if (!r16) {
                        f32 v45 = At<f32>((void*)r1, 0x444);
                        At<f32>((void*)r1, 0x448) = v45;
                        Fn_7100AACB48(self, a1, (u8*)self + 0x130, (u8*)self + 0x13C, f0);
                        f32 v46 = At<f32>(self, 0x130);
                        f32 v47 = At<f32>(self, 0x134);
                        f32 v48 = At<f32>(self, 0x138);
                        At<f32>((void*)r1, 0x420) = v46;
                        At<f32>((void*)r1, 0x424) = v47;
                        At<f32>((void*)r1, 0x428) = v48;
                        f32 v49 = At<f32>(self, 0x13C);
                        At<f32>((void*)r1, 0x444) = v49;
                        u64 v50 = self->mUnk08;
                        u32 v51 = (u32)At<u8>((void*)v50, 0x7A);
                        if (v51 == 0) {
                            f32 v52 = At<f32>(self, 0x13C);
                            f32 t2 = __builtin_fabsf(v52);
                            f32 v53 = G_71013BEEAC;
                            f32 m60;
                            f32 m61;
                            f32 m62;
                            if (!(t2 < v53)) {
                                At<f32>(frame, 0x14) = v46;
                                At<f32>(frame, 0x18) = v47;
                                At<f32>(frame, 0x1C) = v48;
                                Floats3f r18 = Fn_Normalized((frame + 0x14));
                                m60 = r18.f0;
                                m61 = r18.f1;
                                m62 = r18.f2;
                            } else {
                                u64 r19 = Fn_71007C0A80(self, a1);
                                u64 v54 = At<u64>((void*)r19, 0x38);
                                f32 v55 = At<f32>((void*)v54, 0x8);
                                f32 v56 = At<f32>((void*)v54, 0x18);
                                f32 v57 = At<f32>((void*)v54, 0x28);
                                m60 = v55;
                                m61 = v56;
                                m62 = v57;
                            }
                            At<f32>((void*)r1, 0x42C) = m60;
                            At<f32>((void*)r1, 0x430) = m61;
                            At<f32>((void*)r1, 0x434) = m62;
                        } else {
                            f32 v58 = At<f32>((void*)r1, 0x244);
                            u64 v59 = At<u64>((void*)r1, 0x23C);
                            At<u64>((void*)r1, 0x42C) = v59;
                            At<f32>((void*)r1, 0x434) = v58;
                        }
                        bool r20 = Fn_DelegateOwnerAACAFC_IsBound(r1);
                        if (!(r20)) {
                            u64 r21 = Fn_71012C1024(self, a1);
                            f32 v60 = At<f32>((void*)r1, 0x428);
                            u64 v61 = At<u64>((void*)r1, 0x420);
                            At<u64>(frame, 0x14) = v61;
                            u64 v62 = At<u64>((void*)r1, 0x42C);
                            At<f32>(frame, 0x1C) = v60;
                            f32 v63 = At<f32>((void*)r1, 0x434);
                            At<u64>(frame, 0x8) = v62;
                            At<f32>(frame, 0x10) = v63;
                            Fn_AddBodyStep317098(r21, (frame + 0x14), (frame + 0x8), 1.0f);
                        }
                    } else {
                        At<u64>(self, 0x130) = 0x0;
                        At<u64>(self, 0x138) = 0x0;
                        At<u64>((void*)r1, 0x420) = 0x0;
                        At<u32>((void*)r1, 0x428) = 0x0;
                        At<u32>((void*)r1, 0x444) = 0x0;
                    }
                }
            } else {
                u64 r23 = Fn_7100AACAC8(self, a1);
                if (!(r23 == 0)) {
                    u32 v64 = (u32)At<u8>((void*)r23, 0x510);
                    if (v64 != 0) {
                        Fn_71002B9E5C(r1, a1, 0x1, f0);
                    }
                }
            }
        }
    }
    return 0x1;
}
