// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002E94D0(u64, void*, f32) __asm__("Fn_71002E94D0");
void Fn_7100595CA4(u64, void*) __asm__("Fn_7100595CA4");
void Fn_71005F8B74(u64, void*) __asm__("Fn_71005F8B74");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");

struct Obj5F88BC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xF4];
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
};

void Init5F88BC(Obj5F88BC* self, u8* a1);

// 0x71005F88BC
void Init5F88BC(Obj5F88BC* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0xDC);
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v5 = At<u64>((void*)t5, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    ((void (*)(u64))v7)(v5);
    u64 v9 = At<u64>((void*)v5, 0xA8);
    u64 v8 = self->mUnk08;
    f32 v10 = At<f32>((void*)v8, 0x1A4);
    At<f32>((void*)v9, 0xBBC) = v10;
    u64 v11 = self->mUnk08;
    u32 v12 = (u32)At<u8>((void*)v11, 0x1DF);
    if (v12 != 0) {
        u32 v13 = self->mUnk18;  // cold
        At<u64>(self, 0xF8) = 0x0;  // cold
        u64 t6 = (u64)((u64)v13 & 0x1FFFFull);  // cold
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];  // cold
        u64 v14 = At<u64>((void*)t8, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x10);  // cold
        ((void (*)(u64, f32))v16)(v14, v10);  // cold
        u64 r3 = Fn_HandleOwner354BE4_Resolve(v14, a1);  // cold
        u64 v17 = At<u64>((void*)r3, 0x2E8);  // cold
        u32 v18 = self->mUnk134;  // cold
        u64 v19 = At<u64>((void*)v17, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        if (!((u32)(v18 + 0x1u) == 0)) {  // cold
            u32 v21 = (u32)At<u16>((void*)v20, 0x16);  // cold
            u64 t9 = (u64)(((u64)v18 >> 21) & 0x7);  // cold
            u64 t10 = (u64)(v20 + (u64)v21);  // cold
            u64 t11 = (u64)&((u64*)(t10))[t9];  // cold
            u64 t12 = (u64)((u64)v18 & 0x3Full);  // cold
            u32 t13 = (u32)((v18 >> 6) & 0x3FF);  // cold
            u64 v22 = At<u64>((void*)t11, 0x30);  // cold
            u64 t14 = (u64)&((u64*)(v22))[t12];  // cold
            u64 v23 = At<u64>((void*)t14, 0x0);  // cold
            u64 t15 = (u64)&((f32*)(v23))[(u64)(u32)t13];  // cold
            f32 v24 = At<f32>((void*)t15, 0x4);  // cold
            At<f32>(self, 0xF8) = v24;  // cold
        }
        u32 v25 = self->mUnk130;  // cold
        if (!((u32)(v25 + 0x1u) == 0)) {  // cold
            u32 v26 = (u32)At<u16>((void*)v20, 0x16);  // cold
            u64 t16 = (u64)(v20 + (u64)v26);  // cold
            u64 t17 = (u64)(((u64)v25 >> 21) & 0x7);  // cold
            u64 t18 = (u64)&((u64*)(t16))[t17];  // cold
            u64 t19 = (u64)((u64)v25 & 0x3Full);  // cold
            u32 t20 = (u32)((v25 >> 6) & 0x3FF);  // cold
            u64 v27 = At<u64>((void*)t18, 0x30);  // cold
            u64 t21 = (u64)&((u64*)(v27))[t19];  // cold
            u64 v28 = At<u64>((void*)t21, 0x0);  // cold
            u64 t22 = (u64)&((f32*)(v28))[(u64)(u32)t20];  // cold
            f32 v29 = At<f32>((void*)t22, 0x4);  // cold
            At<f32>(self, 0xFC) = v29;  // cold
        }
    }
    u32 v30 = self->mUnk18;
    u64 t23 = (u64)((u64)v30 & 0x1FFFFull);
    u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
    u64 v31 = At<u64>((void*)t25, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x10);
    ((void (*)(u64, f32))v33)(v31, JUNK_S(0));
    u32 v34 = (u32)At<u8>((void*)v31, 0x404);
    if (!(v34 != 0)) {
        u32 v35 = self->mUnk28;
        if (!((u32)(v35 + 0x1u) == 0)) {
            u64 t26 = (u64)((u64)v35 & 0x1FFFFull);
            u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
            u64 v36 = At<u64>((void*)t28, 0x0);
            if (!(v36 == 0)) {
                u32 v37 = At<u32>((void*)v36, 0x18);
                if (!(v37 != v35)) {
                    u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                    u32 t29 = (u32)(v38 & 0x6u);
                    if (!(t29 != 0x2u)) {
                        u64 v39 = At<u64>((void*)v36, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x10);
                        u64 r5 = ((u64 (*)(u64))v40)(v36);
                        if (!((u32)r5 != 0x2D0F036Cu)) {
                            At<u8>((void*)v36, 0xB8) = 0x1;
                            u32 v41 = (u32)At<u8>((void*)v36, 0x1C);
                            u32 t30 = (u32)(v41 & 0xF8u);
                            if (!(t30 != 0xD8u)) {
                                u64 v42 = At<u64>((void*)v36, 0x58);
                                if (!(v42 == 0)) {
                                    u64 t31 = (u64)(a1) + 0x6F02B8ull;
                                    u64 v43 = At<u64>((void*)t31, 0x0);
                                    f32 v44 = At<f32>((void*)v43, 0x4);
                                    Fn_71002E94D0(v36, a1, v44);
                                    At<u8>((void*)v36, 0xA4) = 0x0;
                                }
                            }
                            Fn_71005F8B74(v36, a1);
                        }
                    }
                }
            }
        }
    }
    u64 v45 = self->mUnk08;
    u32 v46 = (u32)At<u8>((void*)v45, 0x1E6);
    if (v46 != 0) {
        u32 v47 = self->mUnk24;  // cold
        if (!((u32)(v47 + 0x1u) == 0)) {  // cold
            u64 t32 = (u64)((u64)v47 & 0x1FFFFull);  // cold
            u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];  // cold
            u64 v48 = At<u64>((void*)t34, 0x0);  // cold
            if (!(v48 == 0)) {  // cold
                u32 v49 = At<u32>((void*)v48, 0x18);  // cold
                if (!(v49 != v47)) {  // cold
                    u32 v50 = (u32)At<u8>((void*)v48, 0x1C);  // cold
                    u32 t35 = (u32)(v50 & 0x6u);  // cold
                    if (!(t35 != 0x2u)) {  // cold
                        u64 v51 = At<u64>((void*)v48, 0x0);  // cold
                        u64 v52 = At<u64>((void*)v51, 0x10);  // cold
                        u64 r8 = ((u64 (*)(u64))v52)(v48);  // cold
                        if (!((u32)r8 != 0x29CFC9F0u)) {  // cold
                            u64 v53 = self->mUnk08;  // cold
                            Fn_7100595CA4(v48, (u8*)v53 + 0x160);  // cold
                        }
                    }
                }
            }
        }
    }
    u32 v54 = self->mUnk18;
    u64 t36 = (u64)((u64)v54 & 0x1FFFFull);
    u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
    u64 v55 = At<u64>((void*)t38, 0x0);
    u64 v56 = At<u64>((void*)v55, 0x0);
    u64 v57 = At<u64>((void*)v56, 0x10);
    ((void (*)(u64))v57)(v55);
    u64 v58 = At<u64>((void*)v55, 0x20);
    u64 v59 = At<u64>((void*)v58, 0x38);
    u64 v60 = At<u64>((void*)v59, 0x3C);
    u32 v61 = At<u32>((void*)v59, 0x44);
    self->mUnk38 = v61;
    self->mUnk30 = v60;
}
