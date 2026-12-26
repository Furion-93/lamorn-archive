// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void OpenScope(void*, u64, void*) __asm__("Fn_710001D650");
void Fn_71000E0E00(void*, u64, u64, u64) __asm__("Fn_71000E0E00");
void Fn_71000E8BEC(void*, u64, void*, void*, u32, void*) __asm__("Fn_71000E8BEC");

struct ObjE1490;

void InitE1490(ObjE1490* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5, u32 a6);

// 0x71000E1490
void InitE1490(ObjE1490* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5, u32 a6) {
    alignas(16) u8 frame[0x2A0];
    u64 t0 = (u64)(At<u64>(a2, 0x18) + (u64)(u32)a5 * (u64)(u32)0x60u);
    u64 t1 = (u64)&((Stride<16>*)(t0))[(u64)(s32)(u32)a6];
    if (At<u64>((void*)t1, 0x8) != 0) {
        OpenScope((frame + 0), a1, a3);
        u64 v2 = At<u64>((void*)t1, 0x8);
        if (v2 != 0) {
            u64 t2 = (u64)(s32)(u32)a6;
            u64 t5 = (u64)((u8*)t0) + (t2 << 4);
            u64 l0 = At<u64>((void*)t5, 0);
            u64 l1 = v2 << 1;
            for (;;) {
                u64 v4 = At<u64>(a3, 0);
                u32 v5 = (u32)At<u16>((void*)l0, 0);
                u64 t6 = (u64)&((Stride<16>*)(At<u64>(a2, 0x8)))[(u64)(u32)v5];
                u64 v7 = At<u64>((void*)v4, 0x28);
                u32 v8 = At<u32>((void*)t6, 0xC);
                u32 v9 = (u32)At<u8>((void*)v7, 0x12C);
                if (((v9 >> 0) & 1) != 0) {
                    if (((v9 >> 1) & 1) == 0) {
                        if ((u32)(At<u32>((void*)v7, 0x128) & v8) == 0) {  // cold
                            u64 v11 = At<u64>(a2, 0x38);  // cold
                            u64 t7 = (u64)((u64)v5 >> 2);  // cold
                            u64 t8 = (u64)((u64)v5 >> 3);  // cold
                            u32 t9 = (u32)((v5 & 3) << 1);  // cold
                            u64 t10 = (u64)((u8*)v11) + t7;  // cold
                            u32 v12 = (u32)At<u8>((void*)t10, 0);  // cold
                            u64 t11 = (u64)((u8*)At<u64>(a2, 0x48)) + t8;  // cold
                            u32 v14 = (u32)At<u8>((void*)t11, 0);  // cold
                            u32 t12 = (u32)(v12 >> (t9 & 31));  // cold
                            u64 t13 = (u64)((u64)v5 & 7);  // cold
                            u32 t14 = (u32)(((u32)(3 & (u32)~t12) == 0) ? 3 : 0 + 1);  // cold
                            u32 t15 = (u32)(v14 >> ((u32)t13 & 31));  // cold
                            u32 t16 = (u32)(t15 & 1);  // cold
                            Fn_71000E0E00((frame + 0), (u64)t14, (u64)t16, a4);  // cold
                            Fn_71000E8BEC(self, a1, a2, a3, (u64)v5, (frame + 0x28));  // cold
                        }
                    } else {
                        u64 v15 = At<u64>(a2, 0x38);
                        u64 t17 = (u64)((u64)v5 >> 2);
                        u64 t18 = (u64)((u64)v5 >> 3);
                        u32 t19 = (u32)((v5 & 3) << 1);
                        u64 t20 = (u64)((u8*)v15) + t17;
                        u32 v16 = (u32)At<u8>((void*)t20, 0);
                        u64 t21 = (u64)((u8*)At<u64>(a2, 0x48)) + t18;
                        u32 v18 = (u32)At<u8>((void*)t21, 0);
                        u32 t22 = (u32)(v16 >> (t19 & 31));
                        u64 t23 = (u64)((u64)v5 & 7);
                        u32 t24 = (u32)(((u32)(3 & (u32)~t22) == 0) ? 3 : 0 + 1);
                        u32 t25 = (u32)(v18 >> ((u32)t23 & 31));
                        u32 t26 = (u32)(t25 & 1);
                        Fn_71000E0E00((frame + 0), (u64)t24, (u64)t26, a4);
                        Fn_71000E8BEC(self, a1, a2, a3, (u64)v5, (frame + 0x28));
                    }
                } else {
                    if (!((u32)(At<u32>((void*)v7, 0x124) & (u32)~v8) != 0)) {
                        if (((v9 >> 1) & 1) == 0) {
                            if ((u32)(At<u32>((void*)v7, 0x128) & v8) == 0) {  // warm 1
                                u64 v21 = At<u64>(a2, 0x38);  // warm 1
                                u64 t27 = (u64)((u64)v5 >> 2);  // warm 1
                                u64 t28 = (u64)((u64)v5 >> 3);  // warm 1
                                u32 t29 = (u32)((v5 & 3) << 1);  // warm 1
                                u64 t30 = (u64)((u8*)v21) + t27;  // warm 1
                                u32 v22 = (u32)At<u8>((void*)t30, 0);  // warm 1
                                u64 t31 = (u64)((u8*)At<u64>(a2, 0x48)) + t28;  // warm 1
                                u32 v24 = (u32)At<u8>((void*)t31, 0);  // warm 1
                                u32 t32 = (u32)(v22 >> (t29 & 31));  // warm 1
                                u64 t33 = (u64)((u64)v5 & 7);  // warm 1
                                u32 t34 = (u32)(((u32)(3 & (u32)~t32) == 0) ? 3 : 0 + 1);  // warm 1
                                u32 t35 = (u32)(v24 >> ((u32)t33 & 31));  // warm 1
                                u32 t36 = (u32)(t35 & 1);  // warm 1
                                Fn_71000E0E00((frame + 0), (u64)t34, (u64)t36, a4);  // warm 1
                                Fn_71000E8BEC(self, a1, a2, a3, (u64)v5, (frame + 0x28));  // warm 1
                            }
                        } else {
                            u64 v25 = At<u64>(a2, 0x38);
                            u64 t37 = (u64)((u64)v5 >> 2);
                            u64 t38 = (u64)((u64)v5 >> 3);
                            u32 t39 = (u32)((v5 & 3) << 1);
                            u64 t40 = (u64)((u8*)v25) + t37;
                            u32 v26 = (u32)At<u8>((void*)t40, 0);
                            u64 t41 = (u64)((u8*)At<u64>(a2, 0x48)) + t38;
                            u32 v28 = (u32)At<u8>((void*)t41, 0);
                            u32 t42 = (u32)(v26 >> (t39 & 31));
                            u64 t43 = (u64)((u64)v5 & 7);
                            u32 t44 = (u32)(((u32)(3 & (u32)~t42) == 0) ? 3 : 0 + 1);
                            u32 t45 = (u32)(v28 >> ((u32)t43 & 31));
                            u32 t46 = (u32)(t45 & 1);
                            Fn_71000E0E00((frame + 0), (u64)t44, (u64)t46, a4);
                            Fn_71000E8BEC(self, a1, a2, a3, (u64)v5, (frame + 0x28));
                        }
                    }
                }
                u64 t47 = l1 - 2;
                if (l1 == 2) {
                    break;
                }
                l0 = (u64)((u64)l0 + 0x2);
                l1 = t47;
            }
        }
        u64 v29 = At<u64>(frame, 0);
        u32 v30 = (u32)At<u8>(frame, 0x12);
        At<u8>((void*)v29, 0x9B4) = (u8)v30;
        u32 v31 = At<u32>((void*)v29, 0x9B0);
        u64 v32 = At<u64>((void*)v29, 0x828);
        u64 v33 = At<u64>((void*)v29, 0x988);
        At<u8>((void*)v29, 0xAC8) = (u8)v30;
        u32 t48 = (u32)(v31 | 2);
        At<u32>((void*)v29, 0x9B0) = t48;
        u32 v34 = At<u32>((void*)v29, 0xAC4);
        u64 t49 = (u64)((v32 == 0) ? (u64)((u64)v33 + 0xC) : (u64)((u64)v32 + 0xC));
        u32 t50 = (u32)(v34 | 2);
        At<u32>((void*)v29, 0xAC4) = t50;
        u64 v35 = At<u64>((void*)t49, 0);
        u64 v36 = At<u64>((void*)t49, 0x8);
        At<u64>((void*)v29, 0xBD8) = v35;
        At<u64>((void*)v29, 0xBE0) = v36;
    }
}
