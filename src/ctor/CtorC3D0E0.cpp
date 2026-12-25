// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71006E935C[] __asm__("g_71006E935C");
extern u8 G_7100C3D350[] __asm__("g_7100C3D350");
extern u8 G_7100C3D6A0[] __asm__("g_7100C3D6A0");
extern u8 G_7100C3DC6C[] __asm__("g_7100C3DC6C");
extern u8 G_7100C3DF5C[] __asm__("g_7100C3DF5C");
extern u8 G_7100FF792C[] __asm__("g_7100FF792C");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
Result Fn_71008C1F4C(u64, void*) __asm__("Fn_71008C1F4C");
void Fn_710096C3F8(void*, u32, void*) __asm__("Fn_710096C3F8");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Fn_Init6E94C8(void*, u64) __asm__("_Z10Init6E94C8P9Obj6E94C8m");

struct ObjC3D0E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4D0];
    u64 mUnk508;  // 0x508
    u8 mPad510[0x38];
    u64 mUnk548;  // 0x548
    u8 mPad550[0x30];
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
    u64 mUnk590;  // 0x590
    u8 mPad598[0x60];
    u32 mUnk5F8;  // 0x5F8
};

void InitC3D0E0(ObjC3D0E0* self, u64 a1);

// 0x7100C3D0E0
void InitC3D0E0(ObjC3D0E0* self, u64 a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v1, a1);
    if (!(r0 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100C3D350;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71003E6A4C(r0, (loc10 + 0x0)));
        u64 v2 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v3 = self->mUnk580;
        if (v3 != v2) {
            self->mUnk580 = v2;  // cold
            if (!(v3 == 0)) {  // cold
                u64 v4 = At<u64>((void*)v3, 0x0);  // cold
                u64 v5 = At<u64>((void*)v4, 0x8);  // cold
                ((void (*)(u64))v5)(v3);  // cold
                u64 v6 = At<u64>(loc8, 0x0);  // cold
                if (!(v6 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                    ((void (*)(u64))v8)(v6);  // cold
                }
            }
        }
        At<u64>(loc10, 0x10) = 0x0;
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100C3D6A0;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71008C1F4C(r0, (loc10 + 0x0)));
        u64 v9 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v10 = self->mUnk588;
        if (v10 != v9) {
            self->mUnk588 = v9;  // cold
            if (!(v10 == 0)) {  // cold
                u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                ((void (*)(u64))v12)(v10);  // cold
                u64 v13 = At<u64>(loc8, 0x0);  // cold
                if (!(v13 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v13);  // cold
                }
            }
        }
        u64 r7 = Fn_710040DB28(r0);
        At<u64>(loc10, 0x10) = 0x0;
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100C3DC6C;
        At<u64>(loc10, 0x18) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_710040DFB0(r7, (loc10 + 0x0)));
        u64 v16 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v17 = self->mUnk590;
        if (v17 != v16) {
            self->mUnk590 = v16;  // cold
            if (!(v17 == 0)) {  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
                u64 v20 = At<u64>(loc8, 0x0);  // cold
                if (!(v20 == 0)) {  // cold
                    At<u64>(loc8, 0x0) = 0x0;  // cold
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    ((void (*)(u64))v22)(v20);  // cold
                }
            }
        }
    }
    u64 v23 = self->mUnk20;
    u64 r11 = Fn_FindEntity4758B0(v23, a1);
    if (!(r11 == 0)) {
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_7100FF792C;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_71003AFF20(r11, (loc10 + 0x0));
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_71006E935C;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r11, (loc10 + 0x0));
    }
    u64 v24 = self->mUnk20;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v25 = At<u64>((void*)v24, 0x90);
    Fn_71001C2404((u8*)v25 + 0x4C0, (u8*)self + 0x500);
    u64 v26 = self->mUnk508;
    if (!(v26 == 0)) {
        u64 v27 = At<u64>((void*)v26, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v28 = At<u64>((void*)v27, 0x10);
        ((void (*)(u64, void*, u64))v28)(v26, (u8*)self + 0x500, (u64)t1);
    }
    u64 v29 = self->mUnk20;
    u64 v30 = At<u64>((void*)v29, 0x90);
    Fn_71001C2404((u8*)v30 + 0x6C0, (u8*)self + 0x540);
    u64 v31 = self->mUnk548;
    if (!(v31 == 0)) {
        u64 v32 = At<u64>((void*)v31, 0x0);
        u32 t2 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v33 = At<u64>((void*)v32, 0x10);
        ((void (*)(u64, void*, u64))v33)(v31, (u8*)self + 0x540, (u64)t2);
    }
    Fn_Init6E94C8(self, a1);
    u64 v34 = self->mUnk30;
    u32 v35 = At<u32>((void*)v34, 0x8);
    At<u64>(self, 0x5FC) = 0x0;
    At<u64>(self, 0x604) = 0x0;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    At<void*>(loc10, 0x0) = self;
    At<void*>(loc10, 0x8) = G_7100C3DF5C;
    self->mUnk5F8 = v35;
    Fn_710096C3F8((u8*)self + 0x4D0, 0x0, (loc10 + 0x0));
}
