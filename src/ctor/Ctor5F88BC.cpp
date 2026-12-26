// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

void Fn_71002E94D0(u64, void*, f32) __asm__("Fn_71002E94D0");
void Fn_7100595CA4(u64, void*) __asm__("Fn_7100595CA4");
void Fn_71005F8B74(u64, void*) __asm__("Fn_71005F8B74");
u64 HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");

struct Obj5F88BC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xBC];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x30];
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
};

void Init5F88BC(Obj5F88BC* self, u8* a1);

// 0x71005F88BC
void Init5F88BC(Obj5F88BC* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)v0 & 0x1FFFFull;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    u64 v3 = (u64)VtableEntry(v1, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>(v1, 0xDC);
    u64 t3 = (u64)v4 & 0x1FFFFull;
    u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
    u64 v5 = At<u64>(t5, 0);
    u64 v7 = (u64)VtableEntry(v5, 0x10);
    ((void (*)(u64))v7)(v5);
    u8* v9 = At<u8*>(v5, 0xA8);
    u8* v8 = (u8*)self->mUnk08;
    f32 v10 = At<f32>(v8, 0x1A4);
    At<f32>(v9, 0xBBC) = v10;
    u8* v11 = (u8*)self->mUnk08;
    u32 v12 = At<u8>(v11, 0x1DF);
    if (v12 != 0) {
        u32 v13 = self->mUnk18;  // cold
        self->mUnkF8 = 0;  // cold
        u8* t8 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v13 & 0x1FFFFull)]);  // cold
        u64 v14 = At<u64>(t8, 0);  // cold
        u8* v15 = At<u8*>(v14, 0);  // cold
        u64 v16 = At<u64>(v15, 0x10);  // cold
        ((void (*)(u64, f32))v16)(v14, v10);  // cold
        u8* r3 = (u8*)HandleOwner354BE4_Resolve(v14, a1);  // cold
        u8* v17 = At<u8*>(r3, 0x2E8);  // cold
        u32 v18 = self->mUnk134;  // cold
        u8* v19 = At<u8*>(v17, 0);  // cold
        u64 v20 = At<u64>(v19, 0x8);  // cold
        if (!((u32)(v18 + 1) == 0)) {  // cold
            u32 v21 = At<u16>(v20, 0x16);  // cold
            u64 t9 = (u64)(((u64)v18 >> 21) & 7);  // cold
            u8* t11 = (u8*)((u64)&((u64*)(v20 + (u64)v21))[t9]);  // cold
            u64 t12 = (u64)v18 & 0x3Full;  // cold
            u32 t13 = (v18 >> 6) & 0x3FF;  // cold
            u8* t14 = (u8*)((u64)&((u64*)(At<u64>(t11, 0x30)))[t12]);  // cold
            u64 v23 = At<u64>(t14, 0);  // cold
            u8* t15 = (u8*)((u64)&((f32*)(v23))[(u64)(u32)t13]);  // cold
            f32 v24 = At<f32>(t15, 0x4);  // cold
            At<f32>(self, 0xF8) = v24;  // cold
        }
        u32 v25 = self->mUnk130;  // cold
        if (!((u32)(v25 + 1) == 0)) {  // cold
            u64 t16 = v20 + (u64)At<u16>(v20, 0x16);  // cold
            u64 t17 = (u64)(((u64)v25 >> 21) & 7);  // cold
            u8* t18 = (u8*)((u64)&((u64*)(t16))[t17]);  // cold
            u64 t19 = (u64)v25 & 0x3Full;  // cold
            u32 t20 = (v25 >> 6) & 0x3FF;  // cold
            u64 v27 = At<u64>(t18, 0x30);  // cold
            u8* t21 = (u8*)((u64)&((u64*)(v27))[t19]);  // cold
            u64 v28 = At<u64>(t21, 0);  // cold
            u8* t22 = (u8*)((u64)&((f32*)(v28))[(u64)(u32)t20]);  // cold
            f32 v29 = At<f32>(t22, 0x4);  // cold
            At<f32>(self, 0xFC) = v29;  // cold
        }
    }
    u64 t23 = (u64)self->mUnk18 & 0x1FFFFull;
    u8* t25 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t23]);
    u64 v31 = At<u64>(t25, 0);
    u8* v32 = At<u8*>(v31, 0);
    u64 v33 = At<u64>(v32, 0x10);
    ((void (*)(u64, f32))v33)(v31, JUNK_S(0));
    if (At<u8>(v31, 0x404) == 0) {
        u32 v35 = self->mUnk28;
        if (!((u32)(v35 + 1) == 0)) {
            u8* t28 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v35 & 0x1FFFFull)]);
            u64 v36 = At<u64>(t28, 0);
            if (v36 != 0) {
                u32 v37 = At<u32>(v36, 0x18);
                if (v37 == v35) {
                    u32 t29 = At<u8>(v36, 0x1C) & 6;
                    if (t29 == 2) {
                        u8* v39 = At<u8*>(v36, 0);
                        u64 v40 = At<u64>(v39, 0x10);
                        u64 r5 = ((u64 (*)(u64))v40)(v36);
                        if ((u32)r5 == 0x2D0F036Cu) {
                            At<u8>(v36, 0xB8) = 1;
                            u32 v41 = At<u8>(v36, 0x1C);
                            if ((v41 & 0xF8u) == 0xD8u) {
                                if (At<u64>(v36, 0x58) != 0) {
                                    u8* t31 = (u8*)((u64)(a1) + 0x6F02B8ull);
                                    u8* v43 = At<u8*>(t31, 0);
                                    f32 v44 = At<f32>(v43, 0x4);
                                    Fn_71002E94D0(v36, a1, v44);
                                    At<u8>(v36, 0xA4) = 0;
                                }
                            }
                            Fn_71005F8B74(v36, a1);
                        }
                    }
                }
            }
        }
    }
    u8* v45 = (u8*)self->mUnk08;
    if (At<u8>(v45, 0x1E6) != 0) {
        u32 v47 = self->mUnk24;  // cold
        if (!((u32)(v47 + 1) == 0)) {  // cold
            u64 t32 = (u64)v47 & 0x1FFFFull;  // cold
            u8* t34 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t32]);  // cold
            u64 v48 = At<u64>(t34, 0);  // cold
            if (v48 != 0) {  // cold
                u32 v49 = At<u32>(v48, 0x18);  // cold
                if (v49 == v47) {  // cold
                    u32 t35 = At<u8>(v48, 0x1C) & 6;  // cold
                    if (t35 == 2) {  // cold
                        u8* v51 = At<u8*>(v48, 0);  // cold
                        u64 v52 = At<u64>(v51, 0x10);  // cold
                        u64 r8 = ((u64 (*)(u64))v52)(v48);  // cold
                        if ((u32)r8 == 0x29CFC9F0u) {  // cold
                            u8* v53 = (u8*)self->mUnk08;  // cold
                            Fn_7100595CA4(v48, v53 + 0x160);  // cold
                        }
                    }
                }
            }
        }
    }
    u64 t36 = (u64)self->mUnk18 & 0x1FFFFull;
    u8* t38 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t36]);
    u64 v55 = At<u64>(t38, 0);
    u8* v56 = At<u8*>(v55, 0);
    u64 v57 = At<u64>(v56, 0x10);
    ((void (*)(u64))v57)(v55);
    u8* v59 = At<u8*>(At<u8*>(v55, 0x20), 0x38);
    u64 v60 = At<u64>(v59, 0x3C);
    u32 v61 = At<u32>(v59, 0x44);
    self->mUnk38 = v61;
    self->mUnk30 = v60;
}
