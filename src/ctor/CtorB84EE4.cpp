// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
void Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_71000E8BEC(void*, void*, u64, void*, u64, u64) __asm__("Fn_71000E8BEC");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjB84EE4 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
};

void Fn_7100B84EE4(ObjB84EE4* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_7100B84EE4");

// 0x7100B84EE4
void Fn_7100B84EE4(ObjB84EE4* self, u8* a1, u8* a2, u32 a3) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x3B8];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        Fn_ViewTransforms_SetView(t1, (u8*)self + 0x8);
        Fn_710001D650((loc18 + 0x0), a1, a2);
        u64 v3 = At<u64>((void*)v1, 0x18);
        u64 t2 = (u64)(v3 + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x60u);
        u64 v4 = At<u64>((void*)t2, 0x8);
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)t2, 0x0);
            At<void*>(loc8, 0x0) = (loc18 + 0x298);
            At<void*>(loc8, 0x8) = (loc18 + 0x28);
            u64 t3 = (u64)(v4 << 1);
            u64 l0 = t3;
            u64 l1 = v5;
            for (;;) {
                u64 v6 = At<u64>(a2, 0x0);
                u32 v7 = (u32)At<u16>((void*)l1, 0x0);
                u64 v8 = At<u64>((void*)v1, 0x8);
                u64 t4 = (u64)(v8 + ((u64)(u32)v7 << 4));
                u64 v9 = At<u64>((void*)v6, 0x28);
                u32 v10 = At<u32>((void*)t4, 0xC);
                u32 v11 = (u32)At<u8>((void*)v9, 0x12C);
                if (((v11 >> 0) & 1) != 0) {
                    if (((v11 >> 1) & 1) == 0) {
                        u32 v12 = At<u32>((void*)v9, 0x128);
                        if ((u32)(v12 & v10) == 0) {
                            u64 v13 = At<u64>((void*)v1, 0x48);
                            u64 t5 = (u64)((u64)v7 >> 3);
                            u64 t6 = (u64)((u8*)v13) + t5;
                            u32 v14 = (u32)At<u8>((void*)t6, 0x0);
                            At<u16>(loc18, 0x271) = 0xFFFF;
                            At<u8>(loc18, 0x241) = 0x0;
                            At<u32>(loc18, 0x24C) = 0x1;
                            At<u64>(loc18, 0x250) = 0x0;
                            At<u64>(loc18, 0x258) = 0x0;
                            At<u64>(loc18, 0x274) = 0x1FFFFFFFF;
                            At<u64>(loc18, 0x27C) = 0x0;
                            At<u64>(loc18, 0x244) = 0x400000001;
                            u64 t7 = (u64)((u64)v7 & 0x7ull);
                            u32 t8 = (u32)(v14 >> ((u32)t7 & 31));
                            At<u64>(loc18, 0x260) = 0x0;
                            At<u64>(loc18, 0x268) = 0x0;
                            At<u8>(loc18, 0x270) = 0x0;
                            At<u8>(loc18, 0x273) = 0x0;
                            At<u64>(loc18, 0x284) = 0x1;
                            At<u64>(loc18, 0x28C) = 0x100000000;
                            u64 v15 = G_71018238A0;
                            u64 v16 = At<u64>(loc8, 0x0);
                            u64 v17 = At<u64>(loc18, 0x0);
                            u64 v18 = At<u64>((void*)v15, 0x0);
                            u64 v19 = At<u64>((void*)v15, 0x8);
                            At<u32>(loc18, 0x294) = 0x0;
                            At<u32>(loc18, 0x2E0) = 0x0;
                            At<u32>(loc18, 0x324) = 0x1;
                            At<u32>(loc18, 0x23C) = 0x2;
                            At<u64>((void*)v16, 0x0) = v18;
                            At<u64>((void*)v16, 0x8) = v19;
                            At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;
                            At<u16>(loc18, 0x2DC) = 0xFF0F;
                            u64 v20 = At<u64>(G_71013C2D30, 0);
                            u64 v21 = At<u64>(G_71013C2D30, 0x8);
                            At<u64>(loc18, 0x328) = v20;
                            At<u64>(loc18, 0x330) = v21;
                            At<u64>(loc18, 0x338) = 0x3F800000;
                            u32 v22 = G_7101825398;
                            At<u32>(loc18, 0x340) = v22;
                            u32 v23 = G_710182EFB0;
                            At<u32>(loc18, 0x344) = v23;
                            At<u64>(loc18, 0x348) = 0x3F80000000000000;
                            u32 v24 = (u32)At<u8>(loc18, 0x12);
                            u32 t9 = (u32)(((u32)(t8 & 0x1u) == 0) ? v24 : 0x0u);
                            At<u8>(loc18, 0x240) = (u8)t9;
                            Fn_RenderDrawContext_ApplyStates(v17, (loc18 + 0x23C));
                            u64 v25 = At<u64>(loc8, 0x8);
                            Fn_71000E8BEC(self, a1, v1, a2, (u64)v7, v25);
                        }
                    } else {
                        u64 v26 = At<u64>((void*)v1, 0x48);
                        u64 t10 = (u64)((u64)v7 >> 3);
                        u64 t11 = (u64)((u8*)v26) + t10;
                        u32 v27 = (u32)At<u8>((void*)t11, 0x0);
                        At<u16>(loc18, 0x271) = 0xFFFF;
                        At<u8>(loc18, 0x241) = 0x0;
                        At<u32>(loc18, 0x24C) = 0x1;
                        At<u64>(loc18, 0x250) = 0x0;
                        At<u64>(loc18, 0x258) = 0x0;
                        At<u64>(loc18, 0x274) = 0x1FFFFFFFF;
                        At<u64>(loc18, 0x27C) = 0x0;
                        At<u64>(loc18, 0x244) = 0x400000001;
                        u64 t12 = (u64)((u64)v7 & 0x7ull);
                        u32 t13 = (u32)(v27 >> ((u32)t12 & 31));
                        At<u64>(loc18, 0x260) = 0x0;
                        At<u64>(loc18, 0x268) = 0x0;
                        At<u8>(loc18, 0x270) = 0x0;
                        At<u8>(loc18, 0x273) = 0x0;
                        At<u64>(loc18, 0x284) = 0x1;
                        At<u64>(loc18, 0x28C) = 0x100000000;
                        u64 v28 = G_71018238A0;
                        u64 v29 = At<u64>(loc8, 0x0);
                        u64 v30 = At<u64>(loc18, 0x0);
                        u64 v31 = At<u64>((void*)v28, 0x0);
                        u64 v32 = At<u64>((void*)v28, 0x8);
                        At<u32>(loc18, 0x294) = 0x0;
                        At<u32>(loc18, 0x2E0) = 0x0;
                        At<u32>(loc18, 0x324) = 0x1;
                        At<u32>(loc18, 0x23C) = 0x2;
                        At<u64>((void*)v29, 0x0) = v31;
                        At<u64>((void*)v29, 0x8) = v32;
                        At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;
                        At<u16>(loc18, 0x2DC) = 0xFF0F;
                        u64 v33 = At<u64>(G_71013C2D30, 0);
                        u64 v34 = At<u64>(G_71013C2D30, 0x8);
                        At<u64>(loc18, 0x328) = v33;
                        At<u64>(loc18, 0x330) = v34;
                        At<u64>(loc18, 0x338) = 0x3F800000;
                        u32 v35 = G_7101825398;
                        At<u32>(loc18, 0x340) = v35;
                        u32 v36 = G_710182EFB0;
                        At<u32>(loc18, 0x344) = v36;
                        At<u64>(loc18, 0x348) = 0x3F80000000000000;
                        u32 v37 = (u32)At<u8>(loc18, 0x12);
                        u32 t14 = (u32)(((u32)(t13 & 0x1u) == 0) ? v37 : 0x0u);
                        At<u8>(loc18, 0x240) = (u8)t14;
                        Fn_RenderDrawContext_ApplyStates(v30, (loc18 + 0x23C));
                        u64 v38 = At<u64>(loc8, 0x8);
                        Fn_71000E8BEC(self, a1, v1, a2, (u64)v7, v38);
                    }
                } else {
                    u32 v39 = At<u32>((void*)v9, 0x124);
                    if (!((u32)(v39 & (u32)~v10) != 0)) {
                        if (((v11 >> 1) & 1) == 0) {
                            u32 v40 = At<u32>((void*)v9, 0x128);
                            if ((u32)(v40 & v10) == 0) {
                                u64 v41 = At<u64>((void*)v1, 0x48);
                                u64 t15 = (u64)((u64)v7 >> 3);
                                u64 t16 = (u64)((u8*)v41) + t15;
                                u32 v42 = (u32)At<u8>((void*)t16, 0x0);
                                At<u16>(loc18, 0x271) = 0xFFFF;
                                At<u8>(loc18, 0x241) = 0x0;
                                At<u32>(loc18, 0x24C) = 0x1;
                                At<u64>(loc18, 0x250) = 0x0;
                                At<u64>(loc18, 0x258) = 0x0;
                                At<u64>(loc18, 0x274) = 0x1FFFFFFFF;
                                At<u64>(loc18, 0x27C) = 0x0;
                                At<u64>(loc18, 0x244) = 0x400000001;
                                u64 t17 = (u64)((u64)v7 & 0x7ull);
                                u32 t18 = (u32)(v42 >> ((u32)t17 & 31));
                                At<u64>(loc18, 0x260) = 0x0;
                                At<u64>(loc18, 0x268) = 0x0;
                                At<u8>(loc18, 0x270) = 0x0;
                                At<u8>(loc18, 0x273) = 0x0;
                                At<u64>(loc18, 0x284) = 0x1;
                                At<u64>(loc18, 0x28C) = 0x100000000;
                                u64 v43 = G_71018238A0;
                                u64 v44 = At<u64>(loc8, 0x0);
                                u64 v45 = At<u64>(loc18, 0x0);
                                u64 v46 = At<u64>((void*)v43, 0x0);
                                u64 v47 = At<u64>((void*)v43, 0x8);
                                At<u32>(loc18, 0x294) = 0x0;
                                At<u32>(loc18, 0x2E0) = 0x0;
                                At<u32>(loc18, 0x324) = 0x1;
                                At<u32>(loc18, 0x23C) = 0x2;
                                At<u64>((void*)v44, 0x0) = v46;
                                At<u64>((void*)v44, 0x8) = v47;
                                At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;
                                At<u16>(loc18, 0x2DC) = 0xFF0F;
                                u64 v48 = At<u64>(G_71013C2D30, 0);
                                u64 v49 = At<u64>(G_71013C2D30, 0x8);
                                At<u64>(loc18, 0x328) = v48;
                                At<u64>(loc18, 0x330) = v49;
                                At<u64>(loc18, 0x338) = 0x3F800000;
                                u32 v50 = G_7101825398;
                                At<u32>(loc18, 0x340) = v50;
                                u32 v51 = G_710182EFB0;
                                At<u32>(loc18, 0x344) = v51;
                                At<u64>(loc18, 0x348) = 0x3F80000000000000;
                                u32 v52 = (u32)At<u8>(loc18, 0x12);
                                u32 t19 = (u32)(((u32)(t18 & 0x1u) == 0) ? v52 : 0x0u);
                                At<u8>(loc18, 0x240) = (u8)t19;
                                Fn_RenderDrawContext_ApplyStates(v45, (loc18 + 0x23C));
                                u64 v53 = At<u64>(loc8, 0x8);
                                Fn_71000E8BEC(self, a1, v1, a2, (u64)v7, v53);
                            }
                        } else {
                            u64 v54 = At<u64>((void*)v1, 0x48);
                            u64 t20 = (u64)((u64)v7 >> 3);
                            u64 t21 = (u64)((u8*)v54) + t20;
                            u32 v55 = (u32)At<u8>((void*)t21, 0x0);
                            At<u16>(loc18, 0x271) = 0xFFFF;
                            At<u8>(loc18, 0x241) = 0x0;
                            At<u32>(loc18, 0x24C) = 0x1;
                            At<u64>(loc18, 0x250) = 0x0;
                            At<u64>(loc18, 0x258) = 0x0;
                            At<u64>(loc18, 0x274) = 0x1FFFFFFFF;
                            At<u64>(loc18, 0x27C) = 0x0;
                            At<u64>(loc18, 0x244) = 0x400000001;
                            u64 t22 = (u64)((u64)v7 & 0x7ull);
                            u32 t23 = (u32)(v55 >> ((u32)t22 & 31));
                            At<u64>(loc18, 0x260) = 0x0;
                            At<u64>(loc18, 0x268) = 0x0;
                            At<u8>(loc18, 0x270) = 0x0;
                            At<u8>(loc18, 0x273) = 0x0;
                            At<u64>(loc18, 0x284) = 0x1;
                            At<u64>(loc18, 0x28C) = 0x100000000;
                            u64 v56 = G_71018238A0;
                            u64 v57 = At<u64>(loc8, 0x0);
                            u64 v58 = At<u64>(loc18, 0x0);
                            u64 v59 = At<u64>((void*)v56, 0x0);
                            u64 v60 = At<u64>((void*)v56, 0x8);
                            At<u32>(loc18, 0x294) = 0x0;
                            At<u32>(loc18, 0x2E0) = 0x0;
                            At<u32>(loc18, 0x324) = 0x1;
                            At<u32>(loc18, 0x23C) = 0x2;
                            At<u64>((void*)v57, 0x0) = v59;
                            At<u64>((void*)v57, 0x8) = v60;
                            At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;
                            At<u16>(loc18, 0x2DC) = 0xFF0F;
                            u64 v61 = At<u64>(G_71013C2D30, 0);
                            u64 v62 = At<u64>(G_71013C2D30, 0x8);
                            At<u64>(loc18, 0x328) = v61;
                            At<u64>(loc18, 0x330) = v62;
                            At<u64>(loc18, 0x338) = 0x3F800000;
                            u32 v63 = G_7101825398;
                            At<u32>(loc18, 0x340) = v63;
                            u32 v64 = G_710182EFB0;
                            At<u32>(loc18, 0x344) = v64;
                            At<u64>(loc18, 0x348) = 0x3F80000000000000;
                            u32 v65 = (u32)At<u8>(loc18, 0x12);
                            u32 t24 = (u32)(((u32)(t23 & 0x1u) == 0) ? v65 : 0x0u);
                            At<u8>(loc18, 0x240) = (u8)t24;
                            Fn_RenderDrawContext_ApplyStates(v58, (loc18 + 0x23C));
                            u64 v66 = At<u64>(loc8, 0x8);
                            Fn_71000E8BEC(self, a1, v1, a2, (u64)v7, v66);
                        }
                    }
                }
                u64 t25 = (u64)(l0 - 0x2ull);
                if (l0 != 0x2ull) {
                    u64 nl0 = t25;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v67 = At<u64>(loc18, 0x0);
        u32 v68 = (u32)At<u8>(loc18, 0x12);
        At<u8>((void*)v67, 0x9B4) = (u8)v68;
        u32 v69 = At<u32>((void*)v67, 0x9B0);
        u64 v70 = At<u64>((void*)v67, 0x828);
        u64 v71 = At<u64>((void*)v67, 0x988);
        At<u8>((void*)v67, 0xAC8) = (u8)v68;
        u32 t26 = (u32)(v69 | 0x2u);
        At<u32>((void*)v67, 0x9B0) = t26;
        u32 v72 = At<u32>((void*)v67, 0xAC4);
        u64 t27 = (u64)((v70 == 0x0ull) ? (u64)(u64)((u8*)v71 + 0xC) : (u64)(u64)((u8*)v70 + 0xC));
        u32 t28 = (u32)(v72 | 0x2u);
        At<u32>((void*)v67, 0xAC4) = t28;
        u64 v73 = At<u64>((void*)t27, 0x0);
        u64 v74 = At<u64>((void*)t27, 0x8);
        At<u64>((void*)v67, 0xBD8) = v73;
        At<u64>((void*)v67, 0xBE0) = v74;
    }
}
