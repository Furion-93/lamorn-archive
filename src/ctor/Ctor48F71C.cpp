// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_71000E8BEC(u64, void*, u64, void*, u64, u64) __asm__("Fn_71000E8BEC");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj48F71C {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
};

void Init48F71C(Obj48F71C* self, u8* a1, u8* a2, u64 a3, u32 a4);

// 0x710048F71C
void Init48F71C(Obj48F71C* self, u8* a1, u8* a2, u64 a3, u32 a4) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x3B8];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        At<void*>(loc8, 0x8) = self;
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        u32 v3 = (u32)At<u8>(a2, 0x514);
        u64 t2 = (u64)((v3 == 0x0u) ? (u64)((u64)self + 0x8) : (u64)((u64)a2 + 0x4E4));
        Fn_memcpy((loc18 + 0x0), t2, 0x30);
        Fn_ViewTransforms_SetView(t1, (loc18 + 0x0));
        Fn_710001D650((loc18 + 0x0), a1, a2);
        u64 v4 = At<u64>((void*)v1, 0x18);
        u64 t3 = (u64)(v4 + (u64)(u64)(u32)(u32)a4 * (u64)(u64)(u32)0x60u);
        u64 t4 = (u64)(t3 + ((u64)(s32)(u32)a3 << 4));
        u64 v5 = At<u64>((void*)t4, 0x8);
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)t4, 0x0);
            At<void*>(loc8, 0x0) = (loc18 + 0x28);
            u64 t5 = (u64)(v5 << 1);
            u64 l0 = t5;
            u64 l1 = v6;
            for (;;) {
                u64 v7 = At<u64>(a2, 0x0);
                u32 v8 = (u32)At<u16>((void*)l1, 0x0);
                u64 v9 = At<u64>((void*)v1, 0x8);
                u64 t6 = (u64)(v9 + ((u64)(u32)v8 << 4));
                u64 v10 = At<u64>((void*)v7, 0x28);
                u32 v11 = At<u32>((void*)t6, 0xC);
                u32 v12 = (u32)At<u8>((void*)v10, 0x12C);
                if (((v12 >> 0) & 1) != 0) {
                    if (((v12 >> 1) & 1) == 0) {
                        u32 v13 = At<u32>((void*)v10, 0x128);  // cold
                        if ((u32)(v13 & v11) == 0) {  // cold
                            u64 v14 = At<u64>((void*)v1, 0x48);  // cold
                            u64 t7 = (u64)((u64)v8 >> 3);  // cold
                            u64 t8 = (u64)((u8*)v14) + t7;  // cold
                            u32 v15 = (u32)At<u8>((void*)t8, 0x0);  // cold
                            At<u16>(loc18, 0x271) = 0xFFFF;  // cold
                            At<u8>(loc18, 0x241) = 0x0;  // cold
                            At<u32>(loc18, 0x24C) = 0x1;  // cold
                            At<u64>(loc18, 0x250) = 0x0;  // cold
                            At<u64>(loc18, 0x258) = 0x0;  // cold
                            At<u64>(loc18, 0x274) = 0x1FFFFFFFF;  // cold
                            At<u64>(loc18, 0x27C) = 0x0;  // cold
                            At<u64>(loc18, 0x244) = 0x400000001;  // cold
                            u64 t9 = (u64)((u64)v8 & 0x7ull);  // cold
                            u32 t10 = (u32)(v15 >> ((u32)t9 & 31));  // cold
                            At<u64>(loc18, 0x260) = 0x0;  // cold
                            At<u64>(loc18, 0x268) = 0x0;  // cold
                            At<u8>(loc18, 0x270) = 0x0;  // cold
                            At<u8>(loc18, 0x273) = 0x0;  // cold
                            At<u64>(loc18, 0x284) = 0x1;  // cold
                            At<u64>(loc18, 0x28C) = 0x100000000;  // cold
                            u64 v16 = At<u64>(G_71018238A0, 0);  // cold
                            u64 v17 = At<u64>(loc18, 0x0);  // cold
                            At<u32>(loc18, 0x294) = 0x0;  // cold
                            u64 v18 = At<u64>((void*)v16, 0x0);  // cold
                            u64 v19 = At<u64>((void*)v16, 0x8);  // cold
                            At<u32>(loc18, 0x2E0) = 0x0;  // cold
                            At<u32>(loc18, 0x324) = 0x1;  // cold
                            At<u32>(loc18, 0x23C) = 0x2;  // cold
                            At<u64>(loc18, 0x298) = v18;  // cold
                            At<u64>(loc18, 0x2A0) = v19;  // cold
                            At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;  // cold
                            At<u16>(loc18, 0x2DC) = 0xFF0F;  // cold
                            u64 v20 = G_71013C2D30;  // cold
                            u64 v21 = G_71013C2D38;  // cold
                            At<u64>(loc18, 0x328) = v20;  // cold
                            At<u64>(loc18, 0x330) = v21;  // cold
                            At<u64>(loc18, 0x338) = 0x3F800000;  // cold
                            u32 v22 = At<u32>(G_7101825398, 0);  // cold
                            At<u32>(loc18, 0x340) = v22;  // cold
                            u32 v23 = At<u32>(G_710182EFB0, 0);  // cold
                            At<u32>(loc18, 0x344) = v23;  // cold
                            At<u64>(loc18, 0x348) = 0x3F80000000000000;  // cold
                            u32 v24 = (u32)At<u8>(loc18, 0x12);  // cold
                            u32 t11 = (u32)(((u32)(t10 & 0x1u) == 0) ? v24 : 0x0u);  // cold
                            At<u8>(loc18, 0x240) = (u8)t11;  // cold
                            Fn_RenderDrawContext_ApplyStates(v17, (loc18 + 0x23C));  // cold
                            u64 v25 = At<u64>(loc8, 0x0);  // cold
                            u64 v26 = At<u64>(loc8, 0x8);  // cold
                            Fn_71000E8BEC(v26, a1, v1, a2, (u64)v8, v25);  // cold
                        }
                    } else {
                        u64 v27 = At<u64>((void*)v1, 0x48);
                        u64 t12 = (u64)((u64)v8 >> 3);
                        u64 t13 = (u64)((u8*)v27) + t12;
                        u32 v28 = (u32)At<u8>((void*)t13, 0x0);
                        At<u16>(loc18, 0x271) = 0xFFFF;
                        At<u8>(loc18, 0x241) = 0x0;
                        At<u32>(loc18, 0x24C) = 0x1;
                        At<u64>(loc18, 0x250) = 0x0;
                        At<u64>(loc18, 0x258) = 0x0;
                        At<u64>(loc18, 0x274) = 0x1FFFFFFFF;
                        At<u64>(loc18, 0x27C) = 0x0;
                        At<u64>(loc18, 0x244) = 0x400000001;
                        u64 t14 = (u64)((u64)v8 & 0x7ull);
                        u32 t15 = (u32)(v28 >> ((u32)t14 & 31));
                        At<u64>(loc18, 0x260) = 0x0;
                        At<u64>(loc18, 0x268) = 0x0;
                        At<u8>(loc18, 0x270) = 0x0;
                        At<u8>(loc18, 0x273) = 0x0;
                        At<u64>(loc18, 0x284) = 0x1;
                        At<u64>(loc18, 0x28C) = 0x100000000;
                        u64 v29 = At<u64>(G_71018238A0, 0);
                        u64 v30 = At<u64>(loc18, 0x0);
                        At<u32>(loc18, 0x294) = 0x0;
                        u64 v31 = At<u64>((void*)v29, 0x0);
                        u64 v32 = At<u64>((void*)v29, 0x8);
                        At<u32>(loc18, 0x2E0) = 0x0;
                        At<u32>(loc18, 0x324) = 0x1;
                        At<u32>(loc18, 0x23C) = 0x2;
                        At<u64>(loc18, 0x298) = v31;
                        At<u64>(loc18, 0x2A0) = v32;
                        At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;
                        At<u16>(loc18, 0x2DC) = 0xFF0F;
                        u64 v33 = G_71013C2D30;
                        u64 v34 = G_71013C2D38;
                        At<u64>(loc18, 0x328) = v33;
                        At<u64>(loc18, 0x330) = v34;
                        At<u64>(loc18, 0x338) = 0x3F800000;
                        u32 v35 = At<u32>(G_7101825398, 0);
                        At<u32>(loc18, 0x340) = v35;
                        u32 v36 = At<u32>(G_710182EFB0, 0);
                        At<u32>(loc18, 0x344) = v36;
                        At<u64>(loc18, 0x348) = 0x3F80000000000000;
                        u32 v37 = (u32)At<u8>(loc18, 0x12);
                        u32 t16 = (u32)(((u32)(t15 & 0x1u) == 0) ? v37 : 0x0u);
                        At<u8>(loc18, 0x240) = (u8)t16;
                        Fn_RenderDrawContext_ApplyStates(v30, (loc18 + 0x23C));
                        u64 v38 = At<u64>(loc8, 0x0);
                        u64 v39 = At<u64>(loc8, 0x8);
                        Fn_71000E8BEC(v39, a1, v1, a2, (u64)v8, v38);
                    }
                } else {
                    u32 v40 = At<u32>((void*)v10, 0x124);
                    if (!((u32)(v40 & (u32)~v11) != 0)) {
                        if (((v12 >> 1) & 1) == 0) {
                            u32 v41 = At<u32>((void*)v10, 0x128);  // warm 1
                            if ((u32)(v41 & v11) == 0) {  // warm 1
                                u64 v42 = At<u64>((void*)v1, 0x48);  // warm 1
                                u64 t17 = (u64)((u64)v8 >> 3);  // warm 1
                                u64 t18 = (u64)((u8*)v42) + t17;  // warm 1
                                u32 v43 = (u32)At<u8>((void*)t18, 0x0);  // warm 1
                                At<u16>(loc18, 0x271) = 0xFFFF;  // warm 1
                                At<u8>(loc18, 0x241) = 0x0;  // warm 1
                                At<u32>(loc18, 0x24C) = 0x1;  // warm 1
                                At<u64>(loc18, 0x250) = 0x0;  // warm 1
                                At<u64>(loc18, 0x258) = 0x0;  // warm 1
                                At<u64>(loc18, 0x274) = 0x1FFFFFFFF;  // warm 1
                                At<u64>(loc18, 0x27C) = 0x0;  // warm 1
                                At<u64>(loc18, 0x244) = 0x400000001;  // warm 1
                                u64 t19 = (u64)((u64)v8 & 0x7ull);  // warm 1
                                u32 t20 = (u32)(v43 >> ((u32)t19 & 31));  // warm 1
                                At<u64>(loc18, 0x260) = 0x0;  // warm 1
                                At<u64>(loc18, 0x268) = 0x0;  // warm 1
                                At<u8>(loc18, 0x270) = 0x0;  // warm 1
                                At<u8>(loc18, 0x273) = 0x0;  // warm 1
                                At<u64>(loc18, 0x284) = 0x1;  // warm 1
                                At<u64>(loc18, 0x28C) = 0x100000000;  // warm 1
                                u64 v44 = At<u64>(G_71018238A0, 0);  // warm 1
                                u64 v45 = At<u64>(loc18, 0x0);  // warm 1
                                At<u32>(loc18, 0x294) = 0x0;  // warm 1
                                u64 v46 = At<u64>((void*)v44, 0x0);  // warm 1
                                u64 v47 = At<u64>((void*)v44, 0x8);  // warm 1
                                At<u32>(loc18, 0x2E0) = 0x0;  // warm 1
                                At<u32>(loc18, 0x324) = 0x1;  // warm 1
                                At<u32>(loc18, 0x23C) = 0x2;  // warm 1
                                At<u64>(loc18, 0x298) = v46;  // warm 1
                                At<u64>(loc18, 0x2A0) = v47;  // warm 1
                                At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;  // warm 1
                                At<u16>(loc18, 0x2DC) = 0xFF0F;  // warm 1
                                u64 v48 = G_71013C2D30;  // warm 1
                                u64 v49 = G_71013C2D38;  // warm 1
                                At<u64>(loc18, 0x328) = v48;  // warm 1
                                At<u64>(loc18, 0x330) = v49;  // warm 1
                                At<u64>(loc18, 0x338) = 0x3F800000;  // warm 1
                                u32 v50 = At<u32>(G_7101825398, 0);  // warm 1
                                At<u32>(loc18, 0x340) = v50;  // warm 1
                                u32 v51 = At<u32>(G_710182EFB0, 0);  // warm 1
                                At<u32>(loc18, 0x344) = v51;  // warm 1
                                At<u64>(loc18, 0x348) = 0x3F80000000000000;  // warm 1
                                u32 v52 = (u32)At<u8>(loc18, 0x12);  // warm 1
                                u32 t21 = (u32)(((u32)(t20 & 0x1u) == 0) ? v52 : 0x0u);  // warm 1
                                At<u8>(loc18, 0x240) = (u8)t21;  // warm 1
                                Fn_RenderDrawContext_ApplyStates(v45, (loc18 + 0x23C));  // warm 1
                                u64 v53 = At<u64>(loc8, 0x0);  // warm 1
                                u64 v54 = At<u64>(loc8, 0x8);  // warm 1
                                Fn_71000E8BEC(v54, a1, v1, a2, (u64)v8, v53);  // warm 1
                            }
                        } else {
                            u64 v55 = At<u64>((void*)v1, 0x48);
                            u64 t22 = (u64)((u64)v8 >> 3);
                            u64 t23 = (u64)((u8*)v55) + t22;
                            u32 v56 = (u32)At<u8>((void*)t23, 0x0);
                            At<u16>(loc18, 0x271) = 0xFFFF;
                            At<u8>(loc18, 0x241) = 0x0;
                            At<u32>(loc18, 0x24C) = 0x1;
                            At<u64>(loc18, 0x250) = 0x0;
                            At<u64>(loc18, 0x258) = 0x0;
                            At<u64>(loc18, 0x274) = 0x1FFFFFFFF;
                            At<u64>(loc18, 0x27C) = 0x0;
                            At<u64>(loc18, 0x244) = 0x400000001;
                            u64 t24 = (u64)((u64)v8 & 0x7ull);
                            u32 t25 = (u32)(v56 >> ((u32)t24 & 31));
                            At<u64>(loc18, 0x260) = 0x0;
                            At<u64>(loc18, 0x268) = 0x0;
                            At<u8>(loc18, 0x270) = 0x0;
                            At<u8>(loc18, 0x273) = 0x0;
                            At<u64>(loc18, 0x284) = 0x1;
                            At<u64>(loc18, 0x28C) = 0x100000000;
                            u64 v57 = At<u64>(G_71018238A0, 0);
                            u64 v58 = At<u64>(loc18, 0x0);
                            At<u32>(loc18, 0x294) = 0x0;
                            u64 v59 = At<u64>((void*)v57, 0x0);
                            u64 v60 = At<u64>((void*)v57, 0x8);
                            At<u32>(loc18, 0x2E0) = 0x0;
                            At<u32>(loc18, 0x324) = 0x1;
                            At<u32>(loc18, 0x23C) = 0x2;
                            At<u64>(loc18, 0x298) = v59;
                            At<u64>(loc18, 0x2A0) = v60;
                            At<u32>(loc18, 0x2A8) = 0xFFFFFFFF;
                            At<u16>(loc18, 0x2DC) = 0xFF0F;
                            u64 v61 = G_71013C2D30;
                            u64 v62 = G_71013C2D38;
                            At<u64>(loc18, 0x328) = v61;
                            At<u64>(loc18, 0x330) = v62;
                            At<u64>(loc18, 0x338) = 0x3F800000;
                            u32 v63 = At<u32>(G_7101825398, 0);
                            At<u32>(loc18, 0x340) = v63;
                            u32 v64 = At<u32>(G_710182EFB0, 0);
                            At<u32>(loc18, 0x344) = v64;
                            At<u64>(loc18, 0x348) = 0x3F80000000000000;
                            u32 v65 = (u32)At<u8>(loc18, 0x12);
                            u32 t26 = (u32)(((u32)(t25 & 0x1u) == 0) ? v65 : 0x0u);
                            At<u8>(loc18, 0x240) = (u8)t26;
                            Fn_RenderDrawContext_ApplyStates(v58, (loc18 + 0x23C));
                            u64 v66 = At<u64>(loc8, 0x0);
                            u64 v67 = At<u64>(loc8, 0x8);
                            Fn_71000E8BEC(v67, a1, v1, a2, (u64)v8, v66);
                        }
                    }
                }
                u64 t27 = (u64)(l0 - 0x2ull);
                if (l0 != 0x2ull) {
                    u64 nl0 = t27;
                    u64 nl1 = (u64)((u64)l1 + 0x2);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v68 = At<u64>(loc18, 0x0);
        u32 v69 = (u32)At<u8>(loc18, 0x12);
        At<u8>((void*)v68, 0x9B4) = (u8)v69;
        u32 v70 = At<u32>((void*)v68, 0x9B0);
        u64 v71 = At<u64>((void*)v68, 0x828);
        u64 v72 = At<u64>((void*)v68, 0x988);
        At<u8>((void*)v68, 0xAC8) = (u8)v69;
        u32 t28 = (u32)(v70 | 0x2u);
        At<u32>((void*)v68, 0x9B0) = t28;
        u32 v73 = At<u32>((void*)v68, 0xAC4);
        u64 t29 = (u64)((v71 == 0x0ull) ? (u64)((u64)v72 + 0xC) : (u64)((u64)v71 + 0xC));
        u32 t30 = (u32)(v73 | 0x2u);
        At<u32>((void*)v68, 0xAC4) = t30;
        u64 v74 = At<u64>((void*)t29, 0x0);
        u64 v75 = At<u64>((void*)t29, 0x8);
        At<u64>((void*)v68, 0xBD8) = v74;
        At<u64>((void*)v68, 0xBE0) = v75;
    }
}
