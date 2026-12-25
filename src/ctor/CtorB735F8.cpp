// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_7100091E70(u64, u64, void*, u64, u64, u32, void*, void*, u64) __asm__("Fn_7100091E70");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100216650(u64, void*, void*, u32, u32, u32) __asm__("Fn_7100216650");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
void Fn_71004D1564(u64, void*, u32, u32) __asm__("Fn_71004D1564");
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
u64 Fn_710060E050(u64) __asm__("Fn_710060E050");
Floats4f Fn_710066B314(void*, u32) __asm__("Fn_710066B314");
void Fn_71006E99E8(void*, u32) __asm__("Fn_71006E99E8");
u64 Fn_7100762C9C(u64, void*, void*, u32) __asm__("Fn_7100762C9C");
void Fn_71007A3E28(u64, void*) __asm__("Fn_71007A3E28");
void Fn_71008A7B3C(u64, void*) __asm__("Fn_71008A7B3C");
void Fn_7100B73A10(void*, u32, u32) __asm__("Fn_7100B73A10");
u64 Fn_AcceptedBy72669C(u64, u32, void*, void*) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Pair2 Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_Owner2F3A74_GetValue(u64) __asm__("_ZN11Owner2F3A748GetValueEv");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjB735F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x104];
    f32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
    u8 mPad158[0x8];
    u32 mUnk160;  // 0x160
};

void Fn_7100B735F8(ObjB735F8* self, u8* a1) __asm__("Fn_7100B735F8");

// 0x7100B735F8
void Fn_7100B735F8(ObjB735F8* self, u8* a1) {
    alignas(16) u8 frame[0xCB0];
    u32 v0 = self->mUnk44;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity575D28(r0);
    new ((frame + 0xC38)) Result(Fn_Owner2F3A74_GetValue(r1));
    u32 v1 = (u32)At<u8>(frame, 0xC44);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>(frame, 0xC38);
        At<u64>(frame, 0xC28) = v2;
        u32 v3 = At<u32>(frame, 0xC40);
        At<u32>(frame, 0xC30) = v3;
        u32 v4 = self->mUnk154;
        if ((u32)(v4 + 0x1u) != 0) {
            u32 v5 = self->mUnk3C;
            u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);
            u64 r4 = Fn_CastEntity61E1A4(r3);
            u32 v6 = At<u32>((void*)r4, 0xD8);
            u32 v7 = self->mUnk160;
            Fn_7100B73A10((frame + 0x8), (u64)v7, (u64)v6);
            u32 v8 = self->mUnk38;
            u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);
            u64 r7 = Fn_CastEntity6040DC(r6);
            u64 r8 = Fn_71005F4A6C(r7);
            Floats4f r9 = Fn_710066B314((frame + 0xC24), 0x0);
            u64 r10 = Fn_7100762C9C(r8, (frame + 0x8), (frame + 0xC24), 0xFFFFFFFF);
            u64 t0 = (u64)(r10 >> 32);
            if (!((u32)((u32)t0 + 0x1u) == 0)) {
                f32 v9 = self->mUnk150;
                At<u32>(frame, 0xC20) = 0x0;
                At<f32>(frame, 0xC1C) = v9;
                u64 r11 = Fn_AcceptedBy72669C(r8, (u32)t0, (frame + 0xBEC), (frame + 0xC1C));
                if (!(r11 == 0)) {
                    u64 v10 = self->mUnk20;
                    u64 v11 = At<u64>((void*)v10, 0x38);
                    Floats3f r12 = Fn_RotateVector(v11, (u8*)r11 + 0x10);
                    f32 v12 = At<f32>(frame, 0xC28);
                    f32 v13 = At<f32>(frame, 0xC2C);
                    f32 t1 = v13 - r12.f1;
                    f32 t2 = v12 - r12.f0;
                    At<f32>(frame, 0xC28) = t2;
                    At<f32>(frame, 0xC2C) = t1;
                    f32 v14 = At<f32>(frame, 0xC30);
                    f32 t3 = v14 - r12.f2;
                    At<f32>(frame, 0xC30) = t3;
                }
            }
        }
        u64 v15 = self->mUnk30;
        u32 v16 = (u32)At<u8>((void*)v15, 0x16A);
        if (v16 != 0) {
            u64 v17 = self->mUnk20;
            u64 v18 = At<u64>((void*)v17, 0x38);
            Fn_memcpy((frame + 0xBEC), v18, 0x2C);
            f32 v19 = At<f32>(frame, 0xC28);
            f32 v20 = At<f32>(frame, 0xC2C);
            At<f32>(frame, 0xC08) = v20;
            At<f32>(frame, 0xBF8) = v19;
            f32 v21 = At<f32>(frame, 0xC30);
            At<f32>(frame, 0xC18) = v21;
        } else {
            u32 v22 = self->mUnk48;
            u64 r14 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v22);
            u64 r15 = Fn_CastEntity5F0D4C(r14);
            u64 r16 = Fn_FindLinkedKind5ADAFC(r15, a1);
            if (r16 == 0) {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>((void*)v23, 0x38);
                Fn_memcpy((frame + 0xBEC), v24, 0x2C);
                f32 v25 = At<f32>(frame, 0xC28);
                f32 v26 = At<f32>(frame, 0xC2C);
                At<f32>(frame, 0xC08) = v26;
                At<f32>(frame, 0xBF8) = v25;
                f32 v27 = At<f32>(frame, 0xC30);
                At<f32>(frame, 0xC18) = v27;
            } else {
                u64 v28 = At<u64>((void*)r16, 0x38);
                new ((frame + 0xBEC)) Result(Fn_LookAt12CDEC((frame + 0xC28), (u8*)v28 + 0x3C, G_71013BFA88, 1.9073486328125e-06f));
            }
        }
        u32 v29 = self->mUnk3C;
        u64 r19 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v29);
        u64 r20 = Fn_CastEntity61E1A4(r19);
        u64 v30 = self->mUnk30;
        u32 v31 = (u32)At<u8>((void*)v30, 0x166);
        if (!(v31 == 0)) {
            u64 v32 = At<u64>(a1, 0x6F02B8);
            u64 m6;
            if (v32 == 0) {
                Fn_710017316C(a1);
                u64 v33 = At<u64>(a1, 0x6F02B8);
                m6 = v33;
            } else {
                m6 = v32;
            }
            u32 v34 = self->mUnk40;
            u64 r22 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v34);
            u64 r23 = Fn_7100257270(r22);
            u64 r24 = Fn_FindEntityRecord556F30(r23, a1);
            if (r24 == 0) {
                Fn_71004D1564(r23, a1, 0x2, 0x0);
                Fn_71007A3E28(r20, a1);
            } else {
                u64 v35 = At<u64>((void*)r24, 0x168);
                u64 v36 = At<u64>((void*)r24, 0x170);
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 m21;
                u32 m22;
                if (v35 == 0) {
                    m21 = v35;
                    m22 = 0x1;
                } else {
                    At<u64>(frame, 0x960) = 0x0;
                    At<u32>(frame, 0xC1C) = 0x3DE147AE;
                    At<u64>(frame, 0x968) = 0x0;
                    At<void*>(frame, 0x48) = (frame + 0x14);
                    At<u32>(frame, 0x978) = 0x0;
                    At<void*>(frame, 0xBD8) = (frame + 0x984);
                    At<void*>(frame, 0x970) = (frame + 0x5C);
                    At<u8>(frame, 0x97C) = 0x0;
                    At<u32>(frame, 0x980) = 0x0;
                    At<u64>(frame, 0xBC8) = 0x0;
                    At<u64>(frame, 0xBD0) = 0x0;
                    At<u32>(frame, 0xBE0) = 0xFFFFFFFF;
                    u32 v37 = At<u32>((void*)r23, 0x140);
                    u64 v38 = At<u64>((void*)r24, 0x198);
                    u64 v39 = At<u64>((void*)r24, 0x1A8);
                    At<u32>(frame, 0x8) = 0x0;
                    At<u8>(frame, 0xC) = 0x0;
                    At<u32>(frame, 0x10) = 0x0;
                    At<u32>(frame, 0x50) = 0x0;
                    At<u8>(frame, 0x54) = 0x0;
                    At<u32>(frame, 0x58) = 0x0;
                    At<void*>(frame, 0x0) = (frame + 0x8);
                    At<u64>(frame, 0x38) = 0x0;
                    At<u64>(frame, 0x40) = 0x0;
                    u64 r27 = Fn_7100091E70(m6, v35, (frame + 0xBEC), v38, v39, (u64)v37, (G_71013BFA88 + 0xC), (frame + 0xC1C), (u64)At<void*>(frame, 0x0));
                    u32 m19;
                    if ((u32)r27 != 0) {
                        u64 v40 = (u64)(s32)At<u32>(frame, 0x50);
                        u32 m16;
                        if ((u32)v40 == 0) {
                            m16 = 0x1;
                        } else {
                            u64 v41 = At<u64>(frame, 0x970);
                            u64 t8 = (u64)(v40 + (v40 << 3));
                            u64 t9 = (u64)(t8 << 4);
                            u32 m11;
                            u64 l0 = v41;
                            u64 l1 = t9;
                            for (;;) {
                                u32 v42 = At<u32>((void*)l0, 0x30);
                                u64 t10 = (u64)((v42 != v37) ? l0 : (u64)(u64)((u8*)l0 + 0x48));
                                u64 t11 = (u64)(t10 + 0x8ull);
                                u64 r28 = Fn_710060E050(t11);
                                if ((u32)((u32)r28 & 0xFFu) == 0) {
                                    f32 v43 = At<f32>(frame, 0xC1C);
                                    f32 v44 = G_71013BE640;
                                    f32 t12 = v43 + v44;
                                    f32 v45 = At<f32>(frame, 0xC08);
                                    f32 t13 = v45 - t12;
                                    At<f32>(frame, 0xC08) = t13;
                                    At<f32>(frame, 0xC2C) = t13;
                                    m11 = 0x0;
                                    break;
                                } else {
                                    u64 t14 = (u64)(l1 - 0x90ull);
                                    if (l1 != 0x90ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                        u64 nl1 = t14;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m11 = 0x1;
                                        break;
                                    }
                                }
                            }
                            m16 = m11;
                        }
                        m19 = m16;
                    } else {
                        m19 = 0x1;
                    }
                    Pair2 p29 = Fn_FreeThreeBuffers((frame + 0x8));
                    u64 r29 = p29.x;
                    u64 y29 = p29.y;
                    m21 = y29;
                    m22 = m19;
                }
                u32 m23;
                for (;;) {
                    u32 t15 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t16 = (u32)(t15 - 0x1u);
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 != 0) {
                        continue;
                    } else {
                        m23 = t16;
                        break;
                    }
                }
                if ((s32)m23 <= (s32)0x0u) {
                    u64 v46 = At<u64>((void*)v36, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x8);
                    ((void (*)(u64, u64))v47)(v36, m21);
                }
                if (m22 == 0) {
                    Fn_71004D1564(r23, a1, 0x0, 0x0);
                    Fn_71006E99E8((u8*)r24 + 0x10, 0x1);
                    Fn_71008A7B3C(r20, a1);
                } else {
                    Fn_71004D1564(r23, a1, 0x2, 0x0);
                    Fn_71006E99E8((u8*)r24 + 0x10, 0x0);
                    Fn_71007A3E28(r20, a1);
                }
            }
        }
        Fn_7100216650(r20, a1, (frame + 0xBEC), 0x0, 0x0, 0x0);
    }
}
