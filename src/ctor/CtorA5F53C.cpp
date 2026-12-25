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

extern u8 G_7100247C74[] __asm__("g_7100247C74");
extern u8 G_7100CB6078[] __asm__("g_7100CB6078");
extern u8 G_7100CB61E0[] __asm__("g_7100CB61E0");
extern u8 G_7101218CBC[] __asm__("g_7101218CBC");
extern u8 G_7101219108[] __asm__("g_7101219108");
extern u8 G_7101219140[] __asm__("g_7101219140");
extern u8 G_7101219184[] __asm__("g_7101219184");
extern u32 G_71019EF1D0 __asm__("g_71019EF1D0");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
Result Fn_71007BF9E0(u64, void*) __asm__("Fn_71007BF9E0") NOCAPTURE;
Result Fn_710091BA24(void*, void*) __asm__("Fn_710091BA24") NOCAPTURE;
void Fn_7100A5F834(void*, void*) __asm__("Fn_7100A5F834");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u64 Fn_FindEntityOnce8368A0(u64, void*) __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");

struct ObjA5F53C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void InitA5F53C(ObjA5F53C* self, u8* a1);

// 0x7100A5F53C
void InitA5F53C(ObjA5F53C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7101218CBC;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x38)) Result(Fn_710074EA38((u8*)v0 + 0x48, (frame + 0x0)));
    u64 v1 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0x0;
    u64 v2 = self->mUnkA0;
    if (v2 != v1) {
        self->mUnkA0 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x38);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x38) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u32 v8 = G_71019EF1D0;
    u64 r3 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v8);
    if (!(r3 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CB6078;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100619D7C(r3, (frame + 0x0)));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v10 = self->mUnk90;
        if (v10 != v9) {
            self->mUnk90 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x38);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
    }
    u64 v16 = self->mUnk20;
    u64 r7 = Fn_FindEntity4EA0D0(v16, a1);
    if (!(r7 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CB61E0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r7, (frame + 0x0)));
        u64 v17 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v18 = self->mUnk98;
        if (v18 != v17) {
            self->mUnk98 = v17;
            if (!(v18 == 0)) {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
                u64 v21 = At<u64>(frame, 0x38);
                if (!(v21 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((void (*)(u64))v23)(v21);
                }
            }
        }
    }
    u64 v24 = self->mUnk20;
    u64 r11 = Fn_FindEntity4758B0(v24, a1);
    if (!(r11 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101219108;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(r11, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101219140;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r11, (frame + 0x0));
    }
    u64 v25 = self->mUnk20;
    u64 r14 = Fn_FindEntity67D918(v25, a1);
    if (!(r14 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100247C74;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_710091BA24((u8*)r14 + 0x8C8, (frame + 0x0)));
        u64 v26 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v27 = self->mUnk88;
        if (v27 != v26) {
            self->mUnk88 = v26;
            if (!(v27 == 0)) {
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64))v29)(v27);
                u64 v30 = At<u64>(frame, 0x38);
                if (!(v30 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    ((void (*)(u64))v32)(v30);
                }
            }
        }
    }
    u64 v33 = self->mUnk20;
    u64 r18 = Fn_FindEntityOnce8368A0(v33, a1);
    if (!(r18 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101219184;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71007BF9E0(r18, (frame + 0x0)));
        u64 v34 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v35 = self->mUnk80;
        if (v35 != v34) {
            self->mUnk80 = v34;
            if (!(v35 == 0)) {
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x8);
                ((void (*)(u64))v37)(v35);
                u64 v38 = At<u64>(frame, 0x38);
                if (!(v38 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v39 = At<u64>((void*)v38, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x8);
                    ((void (*)(u64))v40)(v38);
                }
            }
        }
    }
    u64 v41 = self->mUnk20;
    u64 v42 = At<u64>((void*)v41, 0x90);
    Fn_71001C2404((u8*)v42 + 0x2C0, (u8*)self + 0x40);
    u64 v43 = self->mUnk48;
    if (!(v43 == 0)) {
        u32 v44 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v44 & 0xF8u);
        u64 v45 = At<u64>((void*)v43, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v46 = At<u64>((void*)v45, 0x10);
        ((void (*)(u64, void*, u64))v46)(v43, (u8*)self + 0x40, (u64)t1);
    }
    Fn_7100A5F834(self, a1);
}
