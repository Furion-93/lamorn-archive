// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100388B14[] __asm__("g_7100388B14");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013CF9F4[] __asm__("g_71013CF9F4");
extern u8 G_71013CF9F8[] __asm__("g_71013CF9F8");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
Pair2 Fn_71002DE678(u64, u64, u64, u64, void*, void*, u64) __asm__("Fn_71002DE678");
Pair2 Fn_71002E3220(void*, u64, u64) __asm__("Fn_71002E3220");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
Pair2 Fn_71009226D4(void*, u64, f32, f32) __asm__("Fn_71009226D4");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
Pair2 Fn_FireConnection(u64, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_HandleOwnerData4D3818(u64, u64) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
u64 Fn_ResolveParamObject062890(u64, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2DE144 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD0];
    u16 mUnk108;  // 0x108
    u8 mUnk10A;  // 0x10A
};

void Init2DE144(Obj2DE144* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6);

// 0x71002DE144
void Init2DE144(Obj2DE144* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x1B0];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x1C) = (u32)a6;
    At<u64>(frame, 0x20) = a2;
    At<u64>(frame, 0x28) = a3;
    At<u64>(frame, 0x30) = a5;
    u64 v1 = At<u64>((void*)v0, 0x90);
    At<u64>(frame, 0x38) = v1;
    At<u64>(frame, 0x40) = a1;
    u64 v2 = self->mUnk30;
    u32 v3 = (u32)At<u8>((void*)v2, 0xAB);
    u64 m9;
    if (v3 == 0) {
        m9 = a1;
        goto tail0;
    }
    {
        u32 v4 = At<u32>((void*)v2, 0x98);
        if ((s32)v4 < (s32)0x1u) {
            m9 = a1;
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v0, 0xE8);
        if (!((s32)v5 > (s32)v4)) {
            m9 = a1;
            goto tail0;
        }
        u64 v6 = At<u64>((void*)v0, 0xF0);
        u64 t0 = (u64)((u64)v5 << 2);
        u64 m0;
        u64 l0 = 0x0;
        u64 l1 = v6;
        u64 l2 = t0;
        for (;;) {
            u32 v7 = At<u32>((void*)l1, 0x0);
            u64 t1 = (u64)((v7 == 0x1383F6D6u) ? l0 + 1 : l0);
            u64 t2 = (u64)(l2 - 0x4ull);
            if (l2 != 0x4ull) {
                u64 nl0 = t1;  // warm 300
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // warm 300
                u64 nl2 = t2;  // warm 300
                l0 = nl0;  // warm 300
                l1 = nl1;  // warm 300
                l2 = nl2;  // warm 300
                continue;  // warm 300
            } else {
                m0 = t1;
                break;
            }
        }
        u64 v8 = At<u64>(frame, 0x40);
        if (m0 < (u64)v4) {
            m9 = v8;
            goto tail0;
        }
        goto tail3;
    }
    tail0:;
    {
        f32 v9 = At<f32>((void*)v2, 0x44);
        f32 v10 = At<f32>((void*)v2, 0x48);
        f32 v11 = G_71013BEF24;
        f32 t3 = v9 * v11;
        f32 v12 = At<f32>((void*)v2, 0x4C);
        f32 t4 = v12 * v11;
        f32 t5 = v10 * v11;
        u32 t6 = __builtin_bit_cast(u32, t3);
        u32 t7 = __builtin_bit_cast(u32, t4);
        u64 t8 = (u64)((u64)t6 | ((u64)t7 << 32));
        u32 t9 = __builtin_bit_cast(u32, t5);
        At<u64>(frame, 0x108) = t8;
        At<u64>(frame, 0x110) = (u64)t9;
        u32 v13 = (u32)At<u8>((void*)v2, 0xA9);
        u64 m37;
        u64 m36;
        f32 m19;
        f32 m20;
        f32 m12;
        if (v13 != 0) {
            Floats4f r0 = Fn_QuatFromEuler((frame + 0x108));
            u64 v14 = self->mUnk30;
            At<f32>(frame, 0x68) = r0.f0;
            At<f32>(frame, 0x6C) = r0.f1;
            At<f32>(frame, 0x70) = r0.f2;
            At<f32>(frame, 0x74) = r0.f3;
            u64 v15 = At<u64>(frame, 0x38);
            f32 v16 = At<f32>((void*)v14, 0x50);
            f32 t10 = -(v16);
            f32 r1 = Fn_RandomRangeF(v15, t10, v16);
            u64 v17 = self->mUnk30;
            f32 v18 = At<f32>((void*)v17, 0x54);
            f32 t11 = -(v18);
            f32 r2 = Fn_RandomRangeF(v15, t11, v18);
            u64 v19 = self->mUnk30;
            f32 v20 = At<f32>((void*)v19, 0x58);
            f32 t12 = -(v20);
            f32 r3 = Fn_RandomRangeF(v15, t12, v20);
            f32 t13 = r3 * v11;
            f32 t14 = r2 * v11;
            At<f32>(frame, 0xF8) = t13;
            f32 t15 = r1 * v11;
            At<f32>(frame, 0x128) = t15;
            At<f32>(frame, 0x12C) = t14;
            Floats4f r4 = Fn_EulerQuat9225A0((frame + 0xF8), (frame + 0x12C), (frame + 0x128));
            At<f32>(frame, 0x48) = r4.f0;
            At<f32>(frame, 0x4C) = r4.f1;
            At<f32>(frame, 0x50) = r4.f2;
            At<f32>(frame, 0x54) = r4.f3;
            Floats4f r5 = Fn_QuatMul((frame + 0x68), (frame + 0x48));
            At<f32>(frame, 0x68) = r5.f0;
            At<f32>(frame, 0x6C) = r5.f1;
            At<f32>(frame, 0x70) = r5.f2;
            At<f32>(frame, 0x74) = r5.f3;
            Pair2 p6 = Fn_71009226D4((frame + 0x68), 0x0, r5.f0, r5.f1);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 v21 = self->mUnk30;
            At<u64>(frame, 0x108) = r6;
            At<u64>(frame, 0x110) = y6;
            u64 v22 = self->mUnk20;
            m37 = v22;
            m36 = v21;
            m19 = r1;
            m20 = r2;
            m12 = v11;
        } else {
            m37 = v0;
            m36 = v2;
            m19 = 0.0f;
            m20 = 0.0f;
            m12 = 0.0f;
        }
        u32 v23 = (u32)self->mUnk108;
        u32 t16 = (u32)(v23 + 0x1u);
        u64 v24 = At<u64>((void*)m37, 0x10);
        u32 v25 = (u32)At<u8>((void*)m36, 0x9D);
        u32 v26 = At<u32>((void*)m37, 0x18);
        u64 v27 = At<u64>((void*)v24, 0x10);
        u64 v28 = At<u64>((void*)v24, 0x18);
        self->mUnk108 = (u16)t16;
        u32 v29 = At<u32>((void*)m36, 0x8C);
        At<u64>(frame, 0xF8) = v27;
        At<u64>(frame, 0x100) = v28;
        u32 t17 = (u32)(0xD4u >> (v29 & 31));
        u32 t18 = (u32)((v29 < 0x8u) ? 1 : 0);
        f32 m145;
        f32 m146;
        f32 m138;
        if (v29 > 0x6u) {
            goto tail4;
        }
        {
            u32 t19 = (u32)(0x1u << (v29 & 31));
            u64 m68;
            f32 m92;
            f32 m93;
            f32 m85;
            if ((u32)(t19 & 0x6u) != 0) {
                u64 v30 = At<u64>((void*)m9, 0x6F0268);
                u64 v31 = At<u64>((void*)v30, 0x20);
                if (v31 == 0) {
                    goto tail4;
                } else {
                    u64 v32 = At<u64>((void*)v31, 0x38);
                    m68 = v32;
                    goto tail5;
                }
            }
            {
                void* m45;
                void* m46;
                void* m44;
                f32 m52;
                f32 m53;
                f32 m49;
                if ((u32)(t19 & 0x60u) != 0) {
                    At<void*>(frame, 0x68) = G_71017BDB50;
                    u64 r7 = Fn_710008307C(self, (u8*)m9 + 0x38, 0x56F7A3B7, (frame + 0x68));
                    Fn_7100588AC0((frame + 0x68));
                    u64 r9 = Fn_ResolveParamObject062890((u64)(u32)r7, m9);
                    if (r9 == 0) {
                        goto tail4;
                    } else {
                        u64 v33 = At<u64>((void*)r9, 0x38);
                        m68 = v33;
                        goto tail5;
                    }
                } else {
                    u32 t20 = (u32)(0x1u << (v29 & 31));
                    if ((u32)(t20 & 0x18u) != 0) {
                        u64 v34 = At<u64>((void*)m9, 0x6F0298);
                        u64 r10 = Fn_HandleOwnerData4D3818(v34, m9);
                        m45 = (u8*)r10 + 0xC;
                        m46 = (u8*)r10 + 0x1C;
                        m44 = (u8*)r10 + 0x2C;
                        goto tail6;
                    } else {
                        goto tail4;
                    }
                }
                tail6:;
                {
                    f32 v35 = At<f32>((void*)m45, 0x0);
                    At<u32>(frame, 0x14) = 0x1;
                    At<u32>(frame, 0x18) = 0x0;
                    f32 v36 = At<f32>((void*)m46, 0x0);
                    f32 v37 = At<f32>((void*)m44, 0x0);
                    m52 = v35;
                    m53 = v36;
                    m49 = v37;
                }
                m92 = m52;
                m93 = m53;
                m85 = m49;
                goto tail8;
            }
            tail5:;
            {
                f32 v38 = At<f32>((void*)m68, 0x3C);
                At<u32>(frame, 0x14) = 0x1;
                At<u32>(frame, 0x18) = 0x0;
                f32 v39 = At<f32>((void*)m68, 0x40);
                f32 v40 = At<f32>((void*)m68, 0x44);
                m92 = v38;
                m93 = v39;
                m85 = v40;
            }
            tail8:;
            m145 = m92;
            m146 = m93;
            m138 = m85;
            goto tail9;
        }
        tail4:;
        {
            At<u32>(frame, 0x14) = 0x0;
            At<u32>(frame, 0x18) = 0x1;
            m145 = m19;
            m146 = m20;
            m138 = m12;
        }
        tail9:;
        u64 v41 = self->mUnk30;
        u32 t21 = (u32)(t18 & t17);
        At<u64>(frame, 0x8) = (u64)(u64)a4;
        u64 v42 = At<u64>(frame, 0xF8);
        u64 v43 = At<u64>(frame, 0x100);
        u32 v44 = At<u32>(a4, 0x0);
        At<u32>(frame, 0x78) = v26;
        At<u16>(frame, 0x7C) = (u16)v23;
        At<u16>(frame, 0x7E) = (u16)v25;
        u32 v45 = (u32)At<u8>((void*)v41, 0xA5);
        f32 v46 = At<f32>((void*)v41, 0x90);
        f32 v47 = At<f32>((void*)v41, 0x94);
        At<u32>(frame, 0x80) = v44;
        At<u64>(frame, 0x68) = v42;
        At<u64>(frame, 0x70) = v43;
        u32 v48 = (u32)At<u8>((void*)v41, 0xA1);
        u32 v49 = (u32)At<u8>((void*)v41, 0xA2);
        u32 v50 = (u32)At<u8>((void*)v41, 0xA3);
        u32 v51 = (u32)At<u8>((void*)v41, 0xA0);
        u32 v52 = (u32)self->mUnk10A;
        u32 v53 = (u32)At<u8>((void*)v41, 0xA4);
        Fn_memcpy((frame + 0x84), (u8*)v0 + 0x138, 0x30);
        u32 v54 = At<u32>((void*)v41, 0x40);
        u64 v55 = At<u64>((void*)v41, 0x38);
        At<u64>(frame, 0xB4) = v55;
        At<u32>(frame, 0xBC) = v54;
        u64 v56 = At<u64>(frame, 0x108);
        u64 v57 = At<u64>(frame, 0x110);
        At<u64>(frame, 0xC0) = v56;
        At<u64>(frame, 0xC8) = v57;
        u32 v58 = At<u32>(frame, 0x14);
        u32 v59 = At<u32>(frame, 0x18);
        At<u8>(frame, 0xDC) = (u8)v58;
        if (!(((v59 >> 0) & 1) != 0)) {
            At<f32>(frame, 0xD0) = m145;
            At<f32>(frame, 0xD4) = m146;
            At<f32>(frame, 0xD8) = m138;
        }
        u32 v60 = At<u32>(frame, 0x1C);
        At<u8>(frame, 0xED) = (u8)v52;
        At<u8>(frame, 0xEF) = (u8)t21;
        u64 v61 = At<u64>(frame, 0x38);
        u64 v62 = At<u64>(frame, 0x40);
        u64 v63 = At<u64>(frame, 0x30);
        At<f32>(frame, 0xE0) = v46;
        At<f32>(frame, 0xE4) = v47;
        u64 v64 = At<u64>(frame, 0x20);
        u64 v65 = At<u64>(frame, 0x28);
        At<u8>(frame, 0xE8) = (u8)v45;
        u32 t22 = (u32)(v60 & 0x1u);
        At<u8>(frame, 0xEE) = (u8)t22;
        At<u8>(frame, 0xE9) = (u8)v48;
        At<u8>(frame, 0xEA) = (u8)v49;
        At<u8>(frame, 0xEB) = (u8)v50;
        At<u8>(frame, 0xEC) = (u8)v51;
        At<u8>(frame, 0xF0) = (u8)v53;
        At<void*>(frame, 0x48) = self;
        At<void*>(frame, 0x50) = G_7100388B14;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        Pair2 p12 = Fn_71002DE678(v61, v62, v64, v65, (frame + 0x68), (frame + 0x48), v63);
        u64 y12 = p12.y;
        u64 v66 = self->mUnk30;
        u32 v67 = (u32)At<u8>((void*)v66, 0xA4);
        u64 m170;
        if (v67 != 0) {
            Pair2 p13 = Fn_71002E3220(self, v62, v63);
            u64 y13 = p13.y;
            u64 v68 = self->mUnk30;
            m170 = v68;
        } else {
            m170 = v66;
        }
        u32 v69 = (u32)At<u8>((void*)m170, 0xAA);
        if (v69 != 0) {
            u64 v70 = (u64)(s32)At<u32>((void*)v63, 0x0);
            if (!((u32)v70 == 0)) {
                u64 v71 = At<u64>((void*)v63, 0x8);
                u64 v72 = G_7101822E08;
                u64 t23 = (u64)(v71 + (v70 << 2));
                u64 l5 = v71;
                for (;;) {
                    u32 v73 = At<u32>((void*)l5, 0x0);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)v62, v73);
                    if (ent0) {
                        u64 v74 = (u64)ent0;
                        u64 v77 = At<u64>((void*)v74, 0x20);
                        if (!(v77 == 0)) {
                            u32 v78 = (u32)At<u8>((void*)v77, 0x1C);
                            u32 t28 = (u32)(v78 & 0xF8u);
                            u64 t29 = (u64)((t28 == 0xD8u) ? (u64)(u64)G_71013CF9F4 : (u64)(u64)G_71013CF9F8);
                            u32 v79 = At<u32>((void*)t29, 0x0);
                            At<u64>(frame, 0x48) = 0x0;
                            At<u64>(frame, 0x50) = v72;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v72 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 + 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v72 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v80 = At<u64>((void*)v77, 0x10);
                            u64 v81 = (u64)(s32)At<u32>((void*)v80, 0x30);
                            if (!((u32)v81 == 0)) {
                                u64 v82 = At<u64>((void*)v80, 0x38);
                                u64 t34 = (u64)(v81 << 6);
                                u64 l9 = v82;
                                u64 l10 = t34;
                                for (;;) {
                                    u32 v83 = At<u32>((void*)l9, 0x0);
                                    if (v83 == v79) {
                                        u64 v84 = At<u64>(frame, 0x40);
                                        u64 v85 = At<u64>(frame, 0x8);
                                        Pair2 p14 = Fn_FireConnection(v77, v84, l9, (frame + 0x48), v85);
                                        u64 y14 = p14.y;
                                    }
                                    u64 t35 = (u64)(l10 - 0x40ull);
                                    if (l10 != 0x40ull) {
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x40;
                                        u64 nl10 = t35;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v86 = At<u64>(frame, 0x50);
                            u32 m201;
                            for (;;) {
                                u32 t36 = __atomic_load_n((u32*)((u8*)v86 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t37 = (u32)(t36 - 0x1u);
                                u32 t38 = t36;
                                u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v86 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t39 != 0) {
                                    continue;
                                } else {
                                    m201 = t37;
                                    break;
                                }
                            }
                            if ((s32)m201 <= (s32)0x0u) {
                                u64 v87 = At<u64>(frame, 0x50);
                                u64 v88 = At<u64>((void*)v87, 0x0);
                                u64 v89 = At<u64>((void*)v88, 0x8);
                                Pair2 p15 = ((Pair2 (*)(u64))v89)(v87);
                                u64 y15 = p15.y;
                            }
                        }
                    }
                    if ((u64)(u64)((u8*)l5 + 0x4) != t23) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    tail3:;
}
