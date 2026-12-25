// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BEA88 __asm__("g_71013BEA88");
u64 Fn_71001C4950(u64, u64) __asm__("Fn_71001C4950");
Result Fn_71001C4968(u64, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");
u64 Fn_710058236C(u64) __asm__("Fn_710058236C");
u64 Fn_71005CF4B0(void*, void*) __asm__("Fn_71005CF4B0");
u64 Fn_7100AFF1DC(void*, u64) __asm__("Fn_7100AFF1DC");
u64 Fn_7100E8C254(void*, u64) __asm__("Fn_7100E8C254");
u64 Fn_7100FB1570(void*, u64, u64, void*) __asm__("Fn_7100FB1570");
u64 Fn_7100FB1688(void*, u64, u64, void*) __asm__("Fn_7100FB1688");
void Fn_7100FB18B4(void*, u64, u64) __asm__("Fn_7100FB18B4");
void Fn_7100FB1958(void*, u64) __asm__("Fn_7100FB1958");
void Fn_7100FB25F0(void*, u64, u64) __asm__("Fn_7100FB25F0");
void Fn_7100FB3530(void*, u64, f32) __asm__("Fn_7100FB3530");
Floats4f Fn_7100FB3CAC(void*, u64) __asm__("Fn_7100FB3CAC");
f32 Fn_7100FB3F38(void*) __asm__("Fn_7100FB3F38");
u64 Fn_InitFB177C(void*, u64, u64, void*) __asm__("_Z10InitFB177CP9ObjFB177CPhjS1_");
Floats3f Fn_LinkedPositionFB34E0(void*, u64) __asm__("_Z20LinkedPositionFB34E0P10SelfFB34E0Ph");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
f32 Fn_SlotOwnerFB3730_ReleaseSlot(void*, u64, u64) __asm__("_ZN15SlotOwnerFB373011ReleaseSlotEPvP10SlotFB3730");

struct ObjFB11D0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x1F];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x304];
    u32 mUnk418;  // 0x418
    u8 mPad41C[0x64];
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u32 mUnk490;  // 0x490
    u8 mUnk494;  // 0x494
    u8 mPad495[0x3];
    u32 mUnk498;  // 0x498
    u32 mUnk49C;  // 0x49C
    u32 mUnk4A0;  // 0x4A0
    u8 mPad4A4[0x4];
    f32 mUnk4A8;  // 0x4A8
    u8 mPad4AC[0x34];
    u8 mUnk4E0;  // 0x4E0
    u8 mPad4E1[0x1];
    u8 mUnk4E2;  // 0x4E2
    u8 mUnk4E3;  // 0x4E3
};

u32 Fn_7100FB11D0(ObjFB11D0* self, u64 a1, f32 f0) __asm__("Fn_7100FB11D0");

// 0x7100FB11D0
u32 Fn_7100FB11D0(ObjFB11D0* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x14];
    u32 v0 = self->mUnkB0;
    if (!(v0 == 0)) {
        Floats3f r0 = Fn_LinkedPositionFB34E0(self, a1);
        Floats4f r1 = Fn_7100FB3CAC(self, a1);
        u32 v1 = (u32)self->mUnkCC;
        At<f32>(locC, 0x0) = r1.f0;
        At<f32>(locC, 0x4) = r1.f1;
        At<f32>(locC, 0x8) = r1.f2;
        At<f32>(locC, 0xC) = r1.f3;
        if (v1 == 0) {
            self->mUnkC0 = r0.f0;
            self->mUnkC4 = r0.f1;
            self->mUnkC8 = r0.f2;
            self->mUnk4E3 = 0x1;
            self->mUnkCC = 0x1;
            u32 v2 = (u32)self->mUnkE0;
            u64 v3 = At<u64>(locC, 0x0);
            u64 v4 = At<u64>(locC, 0x8);
            self->mUnkD0 = v3;
            self->mUnkD8 = v4;
            if (!(v2 != 0)) {
                self->mUnkE0 = 0x1;
            }
            u64 v5 = (u64)(s32)self->mUnkB0;
            if (!((u32)v5 == 0)) {
                u64 v6 = self->mUnkB8;
                u64 t0 = (u64)(v5 << 6);
                u64 t1 = (u64)(t0 - (v5 << 3));
                u64 l0 = v6;
                u64 l1 = t1;
                for (;;) {
                    Fn_SlotOwnerFB3730_ReleaseSlot(self, a1, l0);
                    u64 t2 = (u64)(l1 - 0x38ull);
                    if (l1 != 0x38ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x38;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u32 v7 = (u32)self->mUnkE0;
            if (v7 == 0) {
                self->mUnkC0 = r0.f0;
                self->mUnkC4 = r0.f1;
                self->mUnkC8 = r0.f2;
                self->mUnk4E3 = 0x1;
                u32 v8 = (u32)self->mUnkE0;
                u64 v9 = At<u64>(locC, 0x0);
                u64 v10 = At<u64>(locC, 0x8);
                self->mUnkD0 = v9;
                self->mUnkD8 = v10;
                if (!(v8 != 0)) {
                    self->mUnkE0 = 0x1;
                }
                u64 v11 = (u64)(s32)self->mUnkB0;
                if (!((u32)v11 == 0)) {
                    u64 v12 = self->mUnkB8;
                    u64 t3 = (u64)(v11 << 6);
                    u64 t4 = (u64)(t3 - (v11 << 3));
                    u64 l2 = v12;
                    u64 l3 = t4;
                    for (;;) {
                        Fn_SlotOwnerFB3730_ReleaseSlot(self, a1, l2);
                        u64 t5 = (u64)(l3 - 0x38ull);
                        if (l3 != 0x38ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x38;
                            u64 nl3 = t5;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                f32 v13 = self->mUnkC0;
                if (!(v13 == r0.f0)) {
                    self->mUnkC0 = r0.f0;
                    self->mUnkC4 = r0.f1;
                    self->mUnkC8 = r0.f2;
                    self->mUnk4E3 = 0x1;
                    u32 v14 = (u32)self->mUnkE0;
                    u64 v15 = At<u64>(locC, 0x0);
                    u64 v16 = At<u64>(locC, 0x8);
                    self->mUnkD0 = v15;
                    self->mUnkD8 = v16;
                    if (!(v14 != 0)) {
                        self->mUnkE0 = 0x1;
                    }
                    u64 v17 = (u64)(s32)self->mUnkB0;
                    if (!((u32)v17 == 0)) {
                        u64 v18 = self->mUnkB8;
                        u64 t6 = (u64)(v17 << 6);
                        u64 t7 = (u64)(t6 - (v17 << 3));
                        f32 l4 = v13;
                        u64 l5 = v18;
                        u64 l6 = t7;
                        for (;;) {
                            f32 r4 = Fn_SlotOwnerFB3730_ReleaseSlot(self, a1, l5);
                            u64 t8 = (u64)(l6 - 0x38ull);
                            if (l6 != 0x38ull) {
                                f32 nl4 = r4;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x38;
                                u64 nl6 = t8;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    f32 v19 = self->mUnkC4;
                    if (!(v19 == r0.f1)) {
                        self->mUnkC0 = r0.f0;
                        self->mUnkC4 = r0.f1;
                        self->mUnkC8 = r0.f2;
                        self->mUnk4E3 = 0x1;
                        u32 v20 = (u32)self->mUnkE0;
                        u64 v21 = At<u64>(locC, 0x0);
                        u64 v22 = At<u64>(locC, 0x8);
                        self->mUnkD0 = v21;
                        self->mUnkD8 = v22;
                        if (!(v20 != 0)) {
                            self->mUnkE0 = 0x1;
                        }
                        u64 v23 = (u64)(s32)self->mUnkB0;
                        if (!((u32)v23 == 0)) {
                            u64 v24 = self->mUnkB8;
                            u64 t9 = (u64)(v23 << 6);
                            u64 t10 = (u64)(t9 - (v23 << 3));
                            f32 l7 = v19;
                            u64 l8 = v24;
                            u64 l9 = t10;
                            for (;;) {
                                f32 r5 = Fn_SlotOwnerFB3730_ReleaseSlot(self, a1, l8);
                                u64 t11 = (u64)(l9 - 0x38ull);
                                if (l9 != 0x38ull) {
                                    f32 nl7 = r5;
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x38;
                                    u64 nl9 = t11;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        f32 v25 = self->mUnkC8;
                        if (v25 == r0.f2) {
                            u64 r6 = Fn_71005CF4B0((u8*)self + 0xD0, (locC + 0x0));
                            if ((((u32)r6 >> 0) & 1) == 0) {
                                self->mUnkC0 = r0.f0;
                                self->mUnkC4 = r0.f1;
                                self->mUnkC8 = r0.f2;
                                self->mUnk4E3 = 0x1;
                                u32 v26 = (u32)self->mUnkCC;
                                if (v26 == 0) {
                                    self->mUnkCC = 0x1;
                                }
                                u32 v27 = (u32)self->mUnkE0;
                                u64 v28 = At<u64>(locC, 0x0);
                                u64 v29 = At<u64>(locC, 0x8);
                                self->mUnkD0 = v28;
                                self->mUnkD8 = v29;
                                if (!(v27 != 0)) {
                                    self->mUnkE0 = 0x1;
                                }
                                u64 v30 = (u64)(s32)self->mUnkB0;
                                if (!((u32)v30 == 0)) {
                                    u64 v31 = self->mUnkB8;
                                    u64 t12 = (u64)(v30 << 6);
                                    u64 t13 = (u64)(t12 - (v30 << 3));
                                    u64 l10 = v31;
                                    u64 l11 = t13;
                                    for (;;) {
                                        Fn_SlotOwnerFB3730_ReleaseSlot(self, a1, l10);
                                        u64 t14 = (u64)(l11 - 0x38ull);
                                        if (l11 != 0x38ull) {
                                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x38;
                                            u64 nl11 = t14;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                u32 v32 = (u32)self->mUnk4E3;
                                if (!(v32 == 0)) {
                                    self->mUnk4E3 = 0x0;
                                    Fn_7100FB1958(self, a1);
                                }
                            }
                        } else {
                            self->mUnkC0 = r0.f0;
                            self->mUnkC4 = r0.f1;
                            self->mUnkC8 = r0.f2;
                            self->mUnk4E3 = 0x1;
                            u32 v33 = (u32)self->mUnkE0;
                            u64 v34 = At<u64>(locC, 0x0);
                            u64 v35 = At<u64>(locC, 0x8);
                            self->mUnkD0 = v34;
                            self->mUnkD8 = v35;
                            if (!(v33 != 0)) {
                                self->mUnkE0 = 0x1;
                            }
                            u64 v36 = (u64)(s32)self->mUnkB0;
                            if (!((u32)v36 == 0)) {
                                u64 v37 = self->mUnkB8;
                                u64 t15 = (u64)(v36 << 6);
                                u64 t16 = (u64)(t15 - (v36 << 3));
                                f32 l12 = v25;
                                u64 l13 = v37;
                                u64 l14 = t16;
                                for (;;) {
                                    f32 r9 = Fn_SlotOwnerFB3730_ReleaseSlot(self, a1, l13);
                                    u64 t17 = (u64)(l14 - 0x38ull);
                                    if (l14 != 0x38ull) {
                                        f32 nl12 = r9;
                                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x38;
                                        u64 nl14 = t17;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u32 v38 = (u32)self->mUnk4E0;
        if (!(v38 == 0)) {
            u32 v39 = (u32)self->mUnk4E3;
            if (!(v39 != 0)) {
                Fn_7100FB3530(self, a1, f0);
            }
        }
    }
    u32 v40 = (u32)self->mUnk4E2;
    u32 m231;
    if (v40 == 0) {
        u32 v41 = self->mUnk4A0;
        u32 v42 = self->mUnk49C;
        u32 t18 = (u32)(v41 - v42);
        m231 = t18;
    } else {
        u64 v43 = self->mUnk30;
        u32 v44 = self->mUnk498;
        u32 v45 = self->mUnk49C;
        u32 v46 = At<u32>((void*)v43, 0xB0);
        u32 t19 = (u32)(v46 - v44);
        u32 v47 = self->mUnk4A0;
        u32 t20 = (u32)(v47 - v45);
        u32 t21 = (u32)(((s32)t19 < (s32)t20) ? t19 : t20);
        m231 = t21;
    }
    u32 m578;
    if ((s32)m231 < (s32)0x1u) {
        m578 = 0x0;
    } else {
        u64 v48 = self->mUnk30;
        u32 v49 = (u32)At<u8>((void*)v48, 0xE7);
        u32 m556;
        if (v49 == 0) {
            f32 v50 = self->mUnk4A8;
            f32 t22 = v50 + f0;
            f32 v51 = At<f32>(self, 0x4AC);
            f32 t23 = v51 + f0;
            self->mUnk4A8 = t22;
            At<f32>(self, 0x4AC) = t23;
            f32 r11 = Fn_7100FB3F38(self);
            u32 m353;
            if (t22 <= r11) {
                m353 = 0x0;
            } else {
                f32 v52 = At<f32>(self, 0x4AC);
                u32 m341;
                if (!(v52 <= 2.0f)) {
                    u32 v53 = self->mUnk108;
                    u32 m329;
                    if (v53 == 0) {
                        u64 v54 = self->mUnk30;
                        u32 t24 = (u32)(m231 & ~ (u32)((s32)m231 >> 31));
                        At<u32>(locC, 0x0) = 0x0;
                        u32 v55 = At<u32>((void*)v54, 0xD0);
                        u64 m254;
                        u64 m256;
                        if (v55 == 0) {
                            u64 r12 = Fn_7100FB1688(self, a1, (u64)t24, (locC + 0x0));
                            self->mUnk100 = r12;
                            m254 = r12;
                            m256 = 0x0;
                        } else {
                            u64 m246;
                            u64 m248;
                            if (v55 == 0x1u) {
                                u64 r13 = Fn_InitFB177C(self, a1, (u64)t24, (locC + 0x0));
                                self->mUnk100 = r13;
                                m246 = r13;
                                m248 = 0x0;
                            } else {
                                u64 m238;
                                u64 m240;
                                if (v55 != 0x2u) {
                                    u64 v56 = self->mUnk100;
                                    m238 = v56;
                                    m240 = (u64)t24;
                                } else {
                                    u64 r14 = Fn_7100FB1570(self, a1, (u64)t24, (locC + 0x0));
                                    self->mUnk100 = r14;
                                    m238 = r14;
                                    m240 = 0x0;
                                }
                                m246 = m238;
                                m248 = m240;
                            }
                            m254 = m246;
                            m256 = m248;
                        }
                        u32 m267;
                        if (m254 == 0) {
                            m267 = 0x0;
                        } else {
                            Fn_7100FB18B4(self, a1, m256);
                            u32 v57 = self->mUnk108;
                            u32 m261;
                            if (v57 != 0) {
                                m261 = 0x1;
                            } else {
                                u64 v58 = self->mUnk100;
                                u32 m259;
                                if (v58 == 0) {
                                    m259 = 0x1;
                                } else {
                                    u32 v59 = self->mUnkB0;
                                    u32 m258;
                                    if (v59 != 0) {
                                        m258 = 0x1;
                                    } else {
                                        At<u32>(self, 0x4AC) = 0x0;
                                        m258 = 0x0;
                                    }
                                    m259 = m258;
                                }
                                m261 = m259;
                            }
                            m267 = m261;
                        }
                        m329 = m267;
                    } else {
                        u64 v60 = self->mUnk30;
                        u32 v61 = (u32)At<u8>((void*)v60, 0xE7);
                        if (v61 == 0) {
                            u32 v62 = (u32)self->mUnk494;
                            if (v62 == 0) {
                                u64 r16 = Fn_710058236C(a1);
                                u64 r17 = Fn_71001C4950(r16, a1);
                                u64 r18 = Fn_ParamUserUnk18(self);
                                u32 v63 = At<u32>((void*)r18, 0x0);
                                f32 v64 = G_71013BEA88;
                                new ((locC + 0x0)) Result(Fn_71001C4968(r17, (u64)v63, a1, 0x9, 0x0, 0.0f, 1.0f, v64));
                                u64 v65 = At<u64>(locC, 0x0);
                                u64 v66 = At<u64>(locC, 0x8);
                                u32 v67 = (u32)self->mUnk494;
                                self->mUnk480 = v65;
                                self->mUnk488 = v66;
                                u32 v68 = At<u32>(locC, 0x10);
                                self->mUnk490 = v68;
                                if (!(v67 != 0)) {
                                    self->mUnk494 = 0x1;
                                }
                            } else {
                                u64 r20 = Fn_7100AFF1DC((u8*)self + 0x480, a1);
                                if (!((((u32)r20 >> 0) & 1) == 0)) {
                                    u64 r21 = Fn_710058236C(a1);
                                    u64 r22 = Fn_71001C4950(r21, a1);
                                    u64 r23 = Fn_ParamUserUnk18(self);
                                    u32 v69 = At<u32>((void*)r23, 0x0);
                                    f32 v70 = G_71013BEA88;
                                    new ((locC + 0x0)) Result(Fn_71001C4968(r22, (u64)v69, a1, 0x9, 0x0, 0.0f, 1.0f, v70));
                                    u64 v71 = At<u64>(locC, 0x0);
                                    u64 v72 = At<u64>(locC, 0x8);
                                    u32 v73 = (u32)self->mUnk494;
                                    self->mUnk480 = v71;
                                    self->mUnk488 = v72;
                                    u32 v74 = At<u32>(locC, 0x10);
                                    self->mUnk490 = v74;
                                    if (!(v73 != 0)) {
                                        self->mUnk494 = 0x1;
                                    }
                                }
                            }
                        }
                        u64 v75 = self->mUnk30;
                        u32 v76 = (u32)At<u8>((void*)v75, 0xE7);
                        if (v76 == 0) {
                            u32 v77 = (u32)self->mUnk494;
                            if (!(v77 == 0)) {
                                u64 r25 = Fn_7100E8C254((u8*)self + 0x480, a1);
                                if ((((u32)r25 >> 0) & 1) != 0) {
                                    u64 v78 = self->mUnk100;
                                    Fn_7100FB25F0(self, a1, v78);
                                    self->mUnk108 = 0x0;
                                    self->mUnk110 = 0x0;
                                    self->mUnk418 = 0x0;
                                }
                            }
                        } else {
                            u64 v79 = self->mUnk100;
                            Fn_7100FB25F0(self, a1, v79);
                            self->mUnk108 = 0x0;
                            self->mUnk110 = 0x0;
                            self->mUnk418 = 0x0;
                        }
                        m329 = 0x1;
                    }
                    m341 = m329;
                } else {
                    m341 = 0x0;
                }
                m353 = m341;
            }
            m556 = m353;
        } else {
            u32 v80 = self->mUnk108;
            u32 m534;
            if (v80 == 0) {
                u64 v81 = self->mUnk30;
                u32 t25 = (u32)(m231 & ~ (u32)((s32)m231 >> 31));
                At<u32>(locC, 0x0) = 0x0;
                u32 v82 = At<u32>((void*)v81, 0xD0);
                u64 m407;
                u64 m410;
                if (v82 == 0) {
                    u64 r28 = Fn_7100FB1688(self, a1, (u64)t25, (locC + 0x0));
                    self->mUnk100 = r28;
                    m407 = r28;
                    m410 = 0x0;
                } else {
                    u64 m388;
                    u64 m391;
                    if (v82 == 0x1u) {
                        u64 r29 = Fn_InitFB177C(self, a1, (u64)t25, (locC + 0x0));
                        self->mUnk100 = r29;
                        m388 = r29;
                        m391 = 0x0;
                    } else {
                        u64 m369;
                        u64 m372;
                        if (v82 != 0x2u) {
                            u64 v83 = self->mUnk100;
                            m369 = v83;
                            m372 = (u64)t25;
                        } else {
                            u64 r30 = Fn_7100FB1570(self, a1, (u64)t25, (locC + 0x0));
                            self->mUnk100 = r30;
                            m369 = r30;
                            m372 = 0x0;
                        }
                        m388 = m369;
                        m391 = m372;
                    }
                    m407 = m388;
                    m410 = m391;
                }
                u32 m431;
                if (m407 == 0) {
                    m431 = 0x0;
                } else {
                    Fn_7100FB18B4(self, a1, m410);
                    u32 v84 = self->mUnk108;
                    u32 m421;
                    if (v84 != 0) {
                        m421 = 0x1;
                    } else {
                        u64 v85 = self->mUnk100;
                        u32 m419;
                        if (v85 == 0) {
                            m419 = 0x1;
                        } else {
                            u32 v86 = self->mUnkB0;
                            u32 m418;
                            if (v86 != 0) {
                                m418 = 0x1;
                            } else {
                                At<u32>(self, 0x4AC) = 0x0;
                                m418 = 0x0;
                            }
                            m419 = m418;
                        }
                        m421 = m419;
                    }
                    m431 = m421;
                }
                m534 = m431;
            } else {
                u64 v87 = self->mUnk30;
                u32 v88 = (u32)At<u8>((void*)v87, 0xE7);
                if (v88 == 0) {
                    u32 v89 = (u32)self->mUnk494;
                    if (v89 == 0) {
                        u64 r32 = Fn_710058236C(a1);
                        u64 r33 = Fn_71001C4950(r32, a1);
                        u64 r34 = Fn_ParamUserUnk18(self);
                        u32 v90 = At<u32>((void*)r34, 0x0);
                        f32 v91 = G_71013BEA88;
                        new ((locC + 0x0)) Result(Fn_71001C4968(r33, (u64)v90, a1, 0x9, 0x0, 0.0f, 1.0f, v91));
                        u64 v92 = At<u64>(locC, 0x0);
                        u64 v93 = At<u64>(locC, 0x8);
                        u32 v94 = (u32)self->mUnk494;
                        self->mUnk480 = v92;
                        self->mUnk488 = v93;
                        u32 v95 = At<u32>(locC, 0x10);
                        self->mUnk490 = v95;
                        if (!(v94 != 0)) {
                            self->mUnk494 = 0x1;
                        }
                    } else {
                        u64 r36 = Fn_7100AFF1DC((u8*)self + 0x480, a1);
                        if (!((((u32)r36 >> 0) & 1) == 0)) {
                            u64 r37 = Fn_710058236C(a1);
                            u64 r38 = Fn_71001C4950(r37, a1);
                            u64 r39 = Fn_ParamUserUnk18(self);
                            u32 v96 = At<u32>((void*)r39, 0x0);
                            f32 v97 = G_71013BEA88;
                            new ((locC + 0x0)) Result(Fn_71001C4968(r38, (u64)v96, a1, 0x9, 0x0, 0.0f, 1.0f, v97));
                            u64 v98 = At<u64>(locC, 0x0);
                            u64 v99 = At<u64>(locC, 0x8);
                            u32 v100 = (u32)self->mUnk494;
                            self->mUnk480 = v98;
                            self->mUnk488 = v99;
                            u32 v101 = At<u32>(locC, 0x10);
                            self->mUnk490 = v101;
                            if (!(v100 != 0)) {
                                self->mUnk494 = 0x1;
                            }
                        }
                    }
                }
                u64 v102 = self->mUnk30;
                u32 v103 = (u32)At<u8>((void*)v102, 0xE7);
                if (v103 == 0) {
                    u32 v104 = (u32)self->mUnk494;
                    if (!(v104 == 0)) {
                        u64 r41 = Fn_7100E8C254((u8*)self + 0x480, a1);
                        if ((((u32)r41 >> 0) & 1) != 0) {
                            u64 v105 = self->mUnk100;
                            Fn_7100FB25F0(self, a1, v105);
                            self->mUnk108 = 0x0;
                            self->mUnk110 = 0x0;
                            self->mUnk418 = 0x0;
                        }
                    }
                } else {
                    u64 v106 = self->mUnk100;
                    Fn_7100FB25F0(self, a1, v106);
                    self->mUnk108 = 0x0;
                    self->mUnk110 = 0x0;
                    self->mUnk418 = 0x0;
                }
                m534 = 0x1;
            }
            m556 = m534;
        }
        m578 = m556;
    }
    return m578;
}
