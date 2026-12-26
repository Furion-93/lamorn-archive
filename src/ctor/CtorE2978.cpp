// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZeroW1[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 gDefault[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void OpenScope(void*, u64, void*) __asm__("Fn_710001D650");
void SetPartFlags(void*, u32, u64, u32) __asm__("Fn_710006C328");
void InitDrawData(void*, u64, u64, u64, u64, u64, void*, u64, u32) __asm__("Fn_71000E76A0");
void Fn_71000E8BEC(u64, u64, void*, void*, u64, void*) __asm__("Fn_71000E8BEC");
void RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjE2978;

void InitE2978(ObjE2978* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x71000E2978
void InitE2978(ObjE2978* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc20[0x8D0];
    u64 v0 = At<u64>(a3, 0);
    u64 v1 = At<u64>(a3, 0x408);
    At<void*>(loc10, 0x8) = self;
    At<u32>(loc20, 0) = 0;
    u64 v2 = At<u64>((void*)v0, 0x18);
    u64 v3 = At<u64>((void*)v0, 0x20);
    At<u32>(loc20, 0x28) = 0xFFFFFFFF;
    InitDrawData((loc20 + 0x238), v0, v2, v3, v1, 0, (loc20 + 0), 1, 0);
    At<u32>(loc20, 0x710) = 1;
    OpenScope((loc20 + 0), a1, (loc20 + 0x238));
    At<u32>(loc20, 0x18) = 1;
    At<u16>(loc20, 0x758) = 2;
    At<u16>(loc20, 0x789) = 0xFFFF;
    At<u64>(loc20, 0x75C) = 0x400000001;
    At<u32>(loc20, 0x764) = 1;
    At<u64>(loc20, 0x768) = 0;
    At<u64>(loc20, 0x770) = 0;
    At<u64>(loc20, 0x778) = 0;
    At<u64>(loc20, 0x780) = 0;
    At<u8>(loc20, 0x788) = 0;
    At<u8>(loc20, 0x78B) = 0;
    At<u64>(loc20, 0x78C) = 0x1FFFFFFFF;
    At<u64>(loc20, 0x794) = 0;
    u64 v4 = At<u64>(G_71018238A0, 0);
    At<u32>(loc20, 0x7C0) = 0xFFFFFFFF;
    At<u32>(loc20, 0x7AC) = 0;
    At<u32>(loc20, 0x7F8) = 0;
    At<u32>(loc20, 0x83C) = 1;
    At<u64>(loc20, 0x79C) = 1;
    At<u64>(loc20, 0x7A4) = 0x100000000;
    u64 v5 = At<u64>((void*)v4, 0);
    u64 v6 = At<u64>((void*)v4, 0x8);
    At<u64>(loc20, 0x7B0) = v5;
    At<u64>(loc20, 0x7B8) = v6;
    u64 v7 = At<u64>(kZeroW1, 0);
    u64 v8 = At<u64>(kZeroW1, 0x8);
    At<void*>(loc10, 0) = (loc20 + 0x858);
    At<u64>(loc20, 0x850) = FloatBits(1.0f);
    u32 v9 = At<u32>(G_7101825398, 0);
    At<u64>(loc20, 0x840) = v7;
    At<u64>(loc20, 0x848) = v8;
    At<u32>(loc20, 0x858) = v9;
    At<u32>(loc20, 0x85C) = At<u32>(gDefault, 0);
    At<u64>(loc20, 0x860) = FloatPair(0.0f, 1.0f);
    At<u32>(loc20, 0x754) = 0x400;
    At<u16>(loc20, 0x7F4) = 0xFF00;
    RenderDrawContext_ApplyStates(a1, (loc20 + 0x754));
    u64 v11 = At<u64>(a4, 0x8);
    if (v11 != 0) {
        u64 v12 = At<u64>(a4, 0);
        u64 l0 = v11 << 1;
        u64 l1 = v12;
        for (;;) {
            u64 v13 = At<u64>(loc20, 0x238);
            u32 v14 = (u32)At<u16>((void*)l1, 0);
            u64 v15 = At<u64>((void*)v13, 0x28);
            u64 t1 = (u64)(At<u64>(a2, 0x8) + ((u64)(u32)v14 << 4));
            u32 v17 = (u32)At<u8>((void*)v15, 0x12C);
            u32 v18 = At<u32>((void*)t1, 0xC);
            if (((v17 >> 0) & 1) != 0) {
                if (((v17 >> 1) & 1) == 0) {
                    if ((u32)(At<u32>((void*)v15, 0x128) & v18) == 0) {  // cold
                        u64 v20 = At<u64>(a2, 0x48);  // cold
                        u64 t2 = (u64)((u64)v14 >> 3);  // cold
                        u32 t3 = (u32)(v18 & 1);  // cold
                        u64 t4 = (u64)((u8*)v20) + t2;  // cold
                        u32 v21 = (u32)At<u8>((void*)t4, 0);  // cold
                        u64 t5 = (u64)((u64)v14 & 7);  // cold
                        u32 t6 = (u32)(v21 >> ((u32)t5 & 31));  // cold
                        u32 t7 = (u32)(t6 & 1);  // cold
                        SetPartFlags((loc20 + 0), 0, (u64)t7, (u64)t3);  // cold
                        u64 v22 = At<u64>(loc10, 0x8);  // cold
                        Fn_71000E8BEC(v22, a1, a2, (loc20 + 0x238), (u64)v14, (loc20 + 0x28));  // cold
                    }
                } else {
                    u64 v23 = At<u64>(a2, 0x48);
                    u64 t8 = (u64)((u64)v14 >> 3);
                    u32 t9 = (u32)(v18 & 1);
                    u64 t10 = (u64)((u8*)v23) + t8;
                    u32 v24 = (u32)At<u8>((void*)t10, 0);
                    u64 t11 = (u64)((u64)v14 & 7);
                    u32 t12 = (u32)(v24 >> ((u32)t11 & 31));
                    u32 t13 = (u32)(t12 & 1);
                    SetPartFlags((loc20 + 0), 0, (u64)t13, (u64)t9);
                    Fn_71000E8BEC(At<u64>(loc10, 0x8), a1, a2, (loc20 + 0x238), (u64)v14, (loc20 + 0x28));
                }
            } else {
                if (!((u32)(At<u32>((void*)v15, 0x124) & (u32)~v18) != 0)) {
                    if (((v17 >> 1) & 1) == 0) {
                        if ((u32)(At<u32>((void*)v15, 0x128) & v18) == 0) {  // warm 1
                            u64 v28 = At<u64>(a2, 0x48);  // warm 1
                            u64 t14 = (u64)((u64)v14 >> 3);  // warm 1
                            u32 t15 = (u32)(v18 & 1);  // warm 1
                            u64 t16 = (u64)((u8*)v28) + t14;  // warm 1
                            u32 v29 = (u32)At<u8>((void*)t16, 0);  // warm 1
                            u64 t17 = (u64)((u64)v14 & 7);  // warm 1
                            u32 t18 = (u32)(v29 >> ((u32)t17 & 31));  // warm 1
                            u32 t19 = (u32)(t18 & 1);  // warm 1
                            SetPartFlags((loc20 + 0), 0, (u64)t19, (u64)t15);  // warm 1
                            u64 v30 = At<u64>(loc10, 0x8);  // warm 1
                            Fn_71000E8BEC(v30, a1, a2, (loc20 + 0x238), (u64)v14, (loc20 + 0x28));  // warm 1
                        }
                    } else {
                        u64 v31 = At<u64>(a2, 0x48);
                        u64 t20 = (u64)((u64)v14 >> 3);
                        u32 t21 = (u32)(v18 & 1);
                        u64 t22 = (u64)((u8*)v31) + t20;
                        u32 v32 = (u32)At<u8>((void*)t22, 0);
                        u64 t23 = (u64)((u64)v14 & 7);
                        u32 t24 = (u32)(v32 >> ((u32)t23 & 31));
                        u32 t25 = (u32)(t24 & 1);
                        SetPartFlags((loc20 + 0), 0, (u64)t25, (u64)t21);
                        Fn_71000E8BEC(At<u64>(loc10, 0x8), a1, a2, (loc20 + 0x238), (u64)v14, (loc20 + 0x28));
                    }
                }
            }
            u64 t26 = l0 - 2;
            if (l0 == 2) {
                break;
            }
            l0 = t26;
            l1 = (u64)((u64)l1 + 0x2);
        }
    }
    At<u32>(loc20, 0x764) = 1;
    At<u16>(loc20, 0x758) = 2;
    At<u64>(loc20, 0x768) = 0;
    At<u64>(loc20, 0x75C) = 0x400000001;
    At<u64>(loc20, 0x770) = 0;
    At<u16>(loc20, 0x789) = 0xFFFF;
    At<u64>(loc20, 0x778) = 0;
    At<u64>(loc20, 0x780) = 0;
    At<u8>(loc20, 0x788) = 0;
    At<u8>(loc20, 0x78B) = 0;
    At<u64>(loc20, 0x78C) = 0x1FFFFFFFF;
    At<u64>(loc20, 0x794) = 0;
    At<u64>(loc20, 0x79C) = 1;
    At<u64>(loc20, 0x7A4) = 0x100000000;
    u64 v34 = At<u64>(G_71018238A0, 0);
    u64 v35 = At<u64>((void*)v34, 0);
    u64 v36 = At<u64>((void*)v34, 0x8);
    At<u32>(loc20, 0x7AC) = 0;
    At<u32>(loc20, 0x7F8) = 0;
    At<u32>(loc20, 0x83C) = 1;
    At<u64>(loc20, 0x840) = v7;
    At<u64>(loc20, 0x848) = v8;
    At<u64>(loc20, 0x7B0) = v35;
    At<u64>(loc20, 0x7B8) = v36;
    At<u32>(loc20, 0x7C0) = 0xFFFFFFFF;
    At<u64>(loc20, 0x850) = FloatBits(1.0f);
    At<u32>(loc20, 0x858) = At<u32>(G_7101825398, 0);
    At<u32>(loc20, 0x85C) = At<u32>(gDefault, 0);
    At<u64>((void*)At<u64>(loc10, 0), 0x8) = FloatPair(0.0f, 1.0f);
    At<u32>(loc20, 0x754) = 0x400;
    At<u16>(loc20, 0x7F4) = 0xFF0F;
    RenderDrawContext_ApplyStates(a1, (loc20 + 0x754));
    u64 v40 = At<u64>(loc20, 0);
    u32 v41 = (u32)At<u8>(loc20, 0x12);
    At<u8>((void*)v40, 0x9B4) = (u8)v41;
    u32 v42 = At<u32>((void*)v40, 0x9B0);
    u64 v43 = At<u64>((void*)v40, 0x828);
    u64 v44 = At<u64>((void*)v40, 0x988);
    At<u8>((void*)v40, 0xAC8) = (u8)v41;
    u32 t27 = (u32)(v42 | 2);
    At<u32>((void*)v40, 0x9B0) = t27;
    u32 v45 = At<u32>((void*)v40, 0xAC4);
    u64 t28 = (u64)((v43 == 0) ? (u64)((u64)v44 + 0xC) : (u64)((u64)v43 + 0xC));
    u32 t29 = (u32)(v45 | 2);
    At<u32>((void*)v40, 0xAC4) = t29;
    u64 v46 = At<u64>((void*)t28, 0);
    u64 v47 = At<u64>((void*)t28, 0x8);
    At<u64>((void*)v40, 0xBD8) = v46;
    At<u64>((void*)v40, 0xBE0) = v47;
}
