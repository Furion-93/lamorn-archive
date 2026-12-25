// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_71018B0660[] __asm__("g_71018B0660");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71000F53B8(void*, void*) __asm__("_ZN7HitHalfaSERKS_");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_b5_Object2FD6F4(u64) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct Obj7D4568 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0x6F];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0xC];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x50];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x8];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x10];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0xA14];
    u32 mUnkC20;  // 0xC20
    u8 mPadC24[0x31C];
    u16 mUnkF40;  // 0xF40
    u8 mUnkF42;  // 0xF42
    u8 mPadF43[0x1D];
    u32 mUnkF60;  // 0xF60
    u8 mPadF64[0x4];
    u64 mUnkF68;  // 0xF68
    u8 mPadF70[0xE68];
    u32 mUnk1DD8;  // 0x1DD8
};

u64 Fn_71007D4568(Obj7D4568* self, u32 a1) __asm__("Fn_71007D4568");

// 0x71007D4568
u64 Fn_71007D4568(Obj7D4568* self, u32 a1) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    if (v1 == 0) {
        At<u8>(frame, 0x20) = 0x0;  // cold
        if (!((u64)((u64)self + 0xE0) == (u64)(u64)((frame + 0x8)))) {  // cold
            u32 v2 = (u32)self->mUnkF8;  // cold
            if (v2 != 0) {  // cold
                Fn_7100019F00((u8*)self + 0xE0);  // cold
            }
            self->mUnkF8 = 0x0;  // cold
        }
    } else {
        u64 v3 = At<u64>((void*)v0, 0x20);
        u64 t0 = (u64)(v3 + ((u64)(u32)(u32)a1 << 4));
        u64 v4 = At<u64>((void*)t0, 0x0);
        u64 v5 = At<u64>((void*)t0, 0x8);
        u64 t1 = (u64)(v4 | v5);
        if (t1 == 0) {
            At<u8>(frame, 0x20) = 0x0;  // cold
            if (!((u64)((u64)self + 0xE0) == (u64)(u64)((frame + 0x8)))) {  // cold
                u32 v6 = (u32)self->mUnkF8;  // cold
                if (v6 != 0) {  // cold
                    Fn_7100019F00((u8*)self + 0xE0);  // cold
                }
                self->mUnkF8 = 0x0;  // cold
            }
        } else {
            u64 v7 = self->mUnk20;
            At<u64>(frame, 0x34) = v5;
            At<u64>(frame, 0x2C) = v4;
            u64 v8 = At<u64>(G_7101874E00, 0);
            At<u32>(frame, 0x28) = 0x52535443;
            u64 v9 = At<u64>((void*)v7, 0x90);
            u64 v10 = At<u64>((void*)v9, 0x10);
            u64 v11 = At<u64>((void*)v9, 0x18);
            At<u64>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x3C) = v10;
            At<u64>(frame, 0x44) = v11;
            u64 v12 = At<u64>((void*)v8, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x20);
            new ((frame + 0x58)) Result(((Result (*)(u64, void*))v13)(v8, (frame + 0x28)));
            Fn_AssetRef_C1ERKS_((frame + 0x68), (frame + 0x58));
            u64 r4 = Fn_AssetRef_Get((frame + 0x68));
            u64 v14 = At<u64>((void*)r4, 0x8);
            At<u8>(frame, 0x20) = 0x1;
            u64 v15 = At<u64>(frame, 0x68);
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x78) = 0x0;
            At<u64>(frame, 0x18) = v14;
            At<u64>(frame, 0x8) = v15;
            u32 v16 = (u32)At<u8>(frame, 0x70);
            At<u8>(frame, 0x70) = 0x0;
            At<u8>(frame, 0x10) = (u8)v16;
            Fn_7100019F00((frame + 0x68));
            Fn_7100019F00((frame + 0x58));
            if (!((u64)((u64)self + 0xE0) == (u64)(u64)((frame + 0x8)))) {
                u32 v17 = (u32)self->mUnkF8;
                if (v17 != 0) {
                    Fn_AssetRef_aSERKS_((u8*)self + 0xE0, (frame + 0x8));  // cold
                    u64 v18 = At<u64>(frame, 0x18);  // cold
                    self->mUnkF0 = v18;  // cold
                } else {
                    Fn_AssetRef_C1ERKS_((u8*)self + 0xE0, (frame + 0x8));
                    u64 v19 = At<u64>(frame, 0x18);
                    self->mUnkF0 = v19;
                    Fn_AssetRef_Lock((u8*)self + 0xE0);
                    self->mUnkF8 = 0x1;
                }
            }
        }
    }
    u32 v20 = (u32)At<u8>(frame, 0x20);
    if (!(v20 == 0)) {
        Fn_7100019F00((frame + 0x8));
    }
    u64 v21 = (u64)(s32)self->mUnk168;
    if (!((u32)v21 == 0)) {
        u32 v22 = self->mUnk178;
        if (!(v22 == 0)) {
            u64 t2 = (u64)(s32)v22;
            u64 t3 = (u64)(v21 << 2);
            u64 t4 = (u64)(t2 << 3);
            u64 v23 = self->mUnk180;
            u64 t5 = (u64)(t3 - 0x4ull);
            u64 t6 = (u64)(t4 - 0x8ull);
            u64 l0 = t5;
            u64 l1 = v23;
            u64 l2 = t6;
            for (;;) {
                At<u64>((void*)l1, 0x0) = 0x4;
                if (l0 == 0) {
                    break;
                } else {
                    if (l2 != 0) {
                        u64 nl0 = (u64)((u64)l0 - 0x4);
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        u64 nl2 = (u64)((u64)l2 - 0x8);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    self->mUnkF40 = 0x0;
    At<u64>(self, 0xF44) = 0xFFFFFFFEFFFFFFFF;
    u64 v24 = self->mUnk1E8;
    u64 v25 = self->mUnk1F0;
    self->mUnkF42 = 0x0;
    u64 l3 = v24;
    for (;;) {
        if (v25 == l3) {
            break;
        } else {
            u64 v26 = At<u64>((void*)l3, 0x8);
            u64 v27 = self->mUnk1E8;
            u64 m40;
            if (v27 != l3) {
                m40 = v26;
            } else {
                self->mUnk1E8 = v26;
                u64 v28 = At<u64>((void*)l3, 0x8);
                m40 = v28;
            }
            u64 v29 = At<u64>((void*)l3, 0x0);
            At<u64>((void*)v29, 0x8) = m40;
            u64 v30 = At<u64>((void*)l3, 0x0);
            u64 v31 = At<u64>((void*)l3, 0x8);
            At<u64>((void*)v31, 0x0) = v30;
            u64 v32 = self->mUnk1D8;
            if (!(v32 > l3)) {
                if (!((u64)((u64)v32 + 0xA10) <= l3)) {
                    u64 v33 = At<u64>(self, 0x1E0);
                    At<u64>((void*)l3, -0x8) = v33;
                    At<void*>(self, 0x1E0) = (u8*)l3 - 0x8;
                }
            }
            u32 v34 = self->mUnk208;
            u32 t7 = (u32)(v34 - 0x1u);
            self->mUnk208 = t7;
            l3 = v26;
            continue;
        }
    }
    u32 v35 = self->mUnkC20;
    if (!((s32)v35 < (s32)0x1u)) {
        u64 v36 = self->mUnk1F0;
        u64 l4 = (u64)((u64)self + 0xC28);
        u64 l5 = (u64)v35;
        for (;;) {
            u64 t8 = (u64)(l5 - 0x1ull);
            At<u64>((void*)l4, 0x0) = v36;
            if (l5 != 0x1ull) {
                u64 nl4 = (u64)((u64)l4 + 0x8);
                u64 nl5 = t8;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 r11 = Fn_71000F53B8((u8*)self + 0xF80, G_71018B0660);
    u64 v37 = (u64)(s32)self->mUnkF60;
    u64 m56;
    if ((u32)v37 != 0) {
        u64 v38 = self->mUnkF68;
        u64 t9 = (u64)((u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x1CD8u);
        u64 m52;
        u64 l6 = v38;
        u64 l7 = t9;
        for (;;) {
            u64 r12 = Fn_b5_Object2FD6F4(l6);
            u64 t10 = (u64)(l6 + 0x1CD8ull);
            u64 t11 = (u64)(l7 + 0xFFFFFFFFFFFFE328ull);
            if ((u64)(l7 + 0xFFFFFFFFFFFFE328ull) == 0) {
                m52 = r12;
                break;
            } else {
                u64 nl6 = t10;
                u64 nl7 = t11;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m56 = m52;
    } else {
        m56 = r11;
    }
    self->mUnkF60 = 0x0;
    self->mUnk1DD8 = 0x0;
    return m56;
}

