// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710018AD98(u64, void*, void*) __asm__("Fn_710018AD98");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_71001DE5D8(u64) __asm__("Fn_71001DE5D8");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
u64 Fn_710086EB5C(u64, u64) __asm__("Fn_710086EB5C");
void Fn_7100AE35B8(u64, void*, void*, void*, u64) __asm__("Fn_7100AE35B8");
u64 Fn_CastEntity58238C(u64) __asm__("_Z16CastEntity58238CP10EntityBase");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Obj67322C_NotifyBusy(void*) __asm__("_ZN9Obj67322C10NotifyBusyEv");
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjAE31B4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x10];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xC];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
};

void Fn_7100AE31B4(ObjAE31B4* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100AE31B4");

// 0x7100AE31B4
void Fn_7100AE31B4(ObjAE31B4* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x140];
    u32 v0 = At<u32>(a2, 0x0);
    u32 v1 = At<u32>(self, 0xA0);
    if (v0 != v1) {
        u64 v2 = self->mUnk30;
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 v4 = At<u64>((void*)v2, 0x10);
        At<u64>(frame, 0xC0) = v3;
        At<u64>(frame, 0xC8) = v4;
        u64 v5 = At<u64>((void*)v2, 0x18);
        At<u64>(frame, 0xD0) = v5;
        u64 m3;
        u64 m4;
        if (v4 != 0) {
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk30;
            u64 v7 = At<u64>((void*)v6, 0x18);
            m3 = v6;
            m4 = v7;
        } else {
            m3 = v2;
            m4 = v5;
        }
        u64 v8 = At<u64>((void*)m3, 0x8);
        u64 v9 = At<u64>((void*)m3, 0x10);
        At<u32>(frame, 0x14) = (u32)a3;
        At<u64>(frame, 0xB8) = m4;
        At<u64>(frame, 0xA8) = v8;
        At<u64>(frame, 0xB0) = v9;
        if (v9 != 0) {
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r0 = Fn_71001CFE90();
        u32 v10 = At<u32>(a2, 0x0);
        u32 v11 = At<u32>((void*)r0, 0x0);
        if (!(v10 == v11)) {
            Fn_String_aSERKS_((frame + 0xC0), (u8*)a2 + 0x28);
            Fn_String_aSERKS_((frame + 0xA8), (u8*)a2 + 0x40);
        }
        u32 v12 = self->mUnk90;
        u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v12);
        u64 r4 = Fn_71001DE5D8(r3);
        if (!(r4 == 0)) {
            Fn_710018AD98(r4, a1, (frame + 0xC0));
        }
        u32 v13 = self->mUnk94;
        u64 r6 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v13);
        u64 r7 = Fn_71001DE5D8(r6);
        if (r7 != 0) {
            Fn_710018AD98(r7, a1, (frame + 0xA8));
            Fn_710086EB5C(r7, 0x0);
        }
        u64 v14 = (u64)(s32)self->mUnkC0;
        if (!((u32)v14 == 0)) {
            u64 v15 = self->mUnkC8;
            u64 t8 = (u64)(v14 << 2);
            Fn_memset(v15, 0x0, t8);
        }
        u32 v16 = self->mUnk80;
        if (!((s32)v16 < (s32)0x1u)) {
            u32 v17 = At<u32>(frame, 0x14);
            At<void*>(frame, 0x18) = (frame + 0x24);
            u64 t9 = (u64)(((u32)(v17 & 0x1u) != 0) ? 0x3B7465FCull : 0x76480655ull);
            At<u64>(frame, 0x8) = t9;
            u64 v18 = (u64)Got_7101822E08;
            u64 l1 = 0x0;
            for (;;) {
                u64 v19 = self->mUnk88;
                u64 t10 = (u64)((u8*)v19) + (l1 << 2);
                u32 v20 = At<u32>((void*)t10, 0x0);
                u64 r11 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v20);
                u64 r12 = Fn_CastEntity58238C(r11);
                if (!(r12 == 0)) {
                    u64 v21 = At<u64>((void*)r12, 0x148);
                    if (!(v21 == 0)) {
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x100);
                        u64 r13 = ((u64 (*)(u64))v23)(v21);
                        if (!(r13 == 0)) {
                            u64 r14 = Fn_71001CFE90();
                            u64 v24 = (u64)(s32)At<u32>(a2, 0x80);
                            u32 v25 = At<u32>(a2, 0x0);
                            u32 v26 = At<u32>((void*)r14, 0x0);
                            u64 v27 = At<u64>(a2, 0x88);
                            u64 t11 = (u64)(v27 + (l1 << 4));
                            u64 t12 = (u64)((((s64)l1 < (s64)v24) ? v25 != v26 : 0) ? t11 : (u64)(u64)G_71013C19FC);
                            u64 v28 = At<u64>((void*)t12, 0x0);
                            u64 v29 = At<u64>((void*)t12, 0x8);
                            At<u64>(frame, 0x98) = v28;
                            At<u64>(frame, 0xA0) = v29;
                            u64 t13 = (u64)(v28 | v29);
                            u32 t14 = (u32)((t13 != 0x0ull) ? 1 : 0);
                            if (t13 == 0) {
                                At<u64>(frame, 0x20) = 0x3F8000003F800000;
                                At<u64>(frame, 0x28) = 0x3F800000;
                            } else {
                                u32 v30 = At<u32>(frame, 0x14);
                                if (((v30 >> 0) & 1) != 0) {
                                    At<u64>(frame, 0x20) = 0x3F8000003F800000;
                                    At<u64>(frame, 0x28) = 0x3F8000003F800000;
                                } else {
                                    At<u64>(frame, 0x20) = 0x3F8000003F800000;
                                    At<u64>(frame, 0x28) = 0x3F800000;
                                }
                            }
                            Fn_7100AE35B8(r13, (frame + 0x98), (frame + 0x20), a1, r12);
                            u64 v31 = At<u64>(frame, 0x8);
                            u64 t15 = (u64)((t14 != 0x0u) ? v31 : 0xFC44894Eull);
                            Pair2 p16 = Fn_71005C4944(self, t15, 0xCEAE520);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            At<u64>(frame, 0x88) = r16;
                            At<u64>(frame, 0x90) = y16;
                            Pair2 p17 = Fn_FindEntry50B01C((frame + 0x88));
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            At<u64>(frame, 0x78) = r17;
                            At<u64>(frame, 0x80) = y17;
                            Pair2 p18 = Fn_71005C4954((frame + 0x88));
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            At<u64>(frame, 0x68) = r18;
                            At<u64>(frame, 0x70) = y18;
                            u64 r19 = Fn_71005C4970((frame + 0x78), (frame + 0x68));
                            if (!((((u32)r19 >> 0) & 1) == 0)) {
                                for (;;) {
                                    u64 v32 = At<u64>(frame, 0x80);
                                    u64 v33 = At<u64>((void*)v32, 0x20);
                                    u32 v34 = At<u32>((void*)v33, 0x8);
                                    if (!(l1 != (u64)v34)) {
                                        At<u64>(frame, 0x58) = 0x0;
                                        At<u64>(frame, 0x60) = v18;
                                        for (;;) {
                                            u32 t16 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t17 = (u32)(t16 + 0x1u);
                                            u32 t18 = t16;
                                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t19 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v35 = self->mUnk20;
                                        At<u8>(frame, 0x54) = 0x1;
                                        u32 v36 = self->mUnk18;
                                        At<u32>(frame, 0x20) = v36;
                                        u64 v37 = At<u64>((void*)v35, 0x38);
                                        u64 v38 = At<u64>(frame, 0x18);
                                        Fn_memcpy(v38, v37, 0x30);
                                        Fn_FireConnection(self, a1, v32, (frame + 0x58), (frame + 0x20));
                                        u64 v39 = At<u64>(frame, 0x60);
                                        u32 m41;
                                        for (;;) {
                                            u32 t20 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t21 = (u32)(t20 - 0x1u);
                                            u32 t22 = t20;
                                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t23 != 0) {
                                                continue;
                                            } else {
                                                m41 = t21;
                                                break;
                                            }
                                        }
                                        if ((s32)m41 <= (s32)0x0u) {
                                            u64 v40 = At<u64>(frame, 0x60);
                                            u64 v41 = At<u64>((void*)v40, 0x0);
                                            u64 v42 = At<u64>((void*)v41, 0x8);
                                            ((void (*)(u64))v42)(v40);
                                        }
                                    }
                                    Fn_FilteredIterator_Next((frame + 0x78));
                                    u64 r24 = Fn_71005C4970((frame + 0x78), (frame + 0x68));
                                    if ((((u32)r24 >> 0) & 1) != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v43 = self->mUnkC8;
                            u64 t24 = (u64)(l1 >> 5);
                            u32 t25 = (u32)(0x1u << ((u32)l1 & 31));
                            u32 m62;
                            if (t14 != 0) {
                                u64 t26 = (u64)&((f32*)(v43))[t24];
                                u32 v44 = At<u32>((void*)t26, 0x0);
                                u32 t27 = (u32)(v44 | t25);
                                m62 = t27;
                            } else {
                                u64 t28 = (u64)((u8*)v43) + (t24 << 2);
                                u32 v45 = At<u32>((void*)t28, 0x0);
                                u32 t29 = (u32)(v45 & ~ t25);
                                m62 = t29;
                            }
                            u64 t30 = (u64)&((f32*)(v43))[t24];
                            At<u32>((void*)t30, 0x0) = m62;
                        }
                    }
                }
                u64 v46 = (u64)(s32)self->mUnk80;
                if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v46) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_Obj67322C_NotifyBusy(self);
        u64 v47 = At<u64>(a2, 0x0);
        u64 v48 = At<u64>(a2, 0x8);
        u32 v49 = At<u32>(a2, 0x10);
        At<u64>(self, 0xA0) = v47;
        self->mUnkA8 = v48;
        u64 v50 = At<u64>(frame, 0xB0);
        self->mUnkB0 = v49;
        if (v50 != 0) {
            u32 m100;
            for (;;) {
                u32 t31 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                u32 t32 = (u32)(t31 - 0x1u);
                u32 t33 = t31;
                u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t34 != 0) {
                    continue;
                } else {
                    m100 = (u32)(t31 != 0x1u);
                    break;
                }
            }
            if (!(m100 != 0)) {
                u64 v51 = At<u64>(frame, 0xB0);
                Fn_Free(v51);
            }
        }
        u64 v52 = At<u64>(frame, 0xC8);
        if (!(v52 == 0)) {
            u32 m115;
            for (;;) {
                u32 t35 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);
                u32 t36 = (u32)(t35 - 0x1u);
                u32 t37 = t35;
                u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t38 != 0) {
                    continue;
                } else {
                    m115 = (u32)(t35 != 0x1u);
                    break;
                }
            }
            if (!(m115 != 0)) {
                u64 v53 = At<u64>(frame, 0xC8);
                Fn_Free(v53);
            }
        }
    }
}
