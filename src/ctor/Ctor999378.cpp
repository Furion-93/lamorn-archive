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

extern u8 G_71004000C0[] __asm__("g_71004000C0");
extern u8 G_71004DC944[] __asm__("g_71004DC944");
extern u8 G_71005C5FD4[] __asm__("g_71005C5FD4");
extern u8 G_7100CC6160[] __asm__("g_7100CC6160");
extern u8 G_7100CC6540[] __asm__("g_7100CC6540");
extern u8 G_71012360A8[] __asm__("g_71012360A8");
extern u8 G_71012362BC[] __asm__("g_71012362BC");
extern u8 G_71012362E8[] __asm__("g_71012362E8");
extern u8 G_71012362F8[] __asm__("g_71012362F8");
extern u8 G_71012363AC[] __asm__("g_71012363AC");
extern u8 G_71012363D4[] __asm__("g_71012363D4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_71005AD134(u64, void*) __asm__("Fn_71005AD134") NOCAPTURE;
Result Fn_7100999750(u64, void*) __asm__("Fn_7100999750") NOCAPTURE;
Result Fn_7100999758(u64, void*) __asm__("Fn_7100999758") NOCAPTURE;
Result Fn_7100999760(u64, void*) __asm__("Fn_7100999760") NOCAPTURE;
Result Fn_7100999768(u64, void*) __asm__("Fn_7100999768") NOCAPTURE;
void Fn_7100999770(u64, u64, void*) __asm__("Fn_7100999770") NOCAPTURE;
void Fn_71009997B4(u64, u64, void*) __asm__("Fn_71009997B4") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");

struct Obj999378 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xBE8];
    u64 mUnkC38;  // 0xC38
    u64 mUnkC40;  // 0xC40
    u64 mUnkC48;  // 0xC48
    u64 mUnkC50;  // 0xC50
    u64 mUnkC58;  // 0xC58
    u64 mUnkC60;  // 0xC60
    u64 mUnkC68;  // 0xC68
};

u64 Init999378(Obj999378* self, u64 a1);

// 0x7100999378
u64 Init999378(Obj999378* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CC6160;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r0, (frame + 0x0)));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v2 = self->mUnkC38;
        if (v2 != v1) {
            self->mUnkC38 = v1;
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
    }
    u64 v8 = self->mUnk20;
    u64 r4 = Fn_FindEntity4758B0(v8, a1);
    if (!(r4 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012360A8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(r4, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71005C5FD4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r4, (frame + 0x0));
    }
    u64 v9 = self->mUnk20;
    u64 r7 = Fn_FindEntity557010(v9, a1);
    if (!(r7 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012362BC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71005AD134(r7, (frame + 0x0)));
        u64 v10 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v11 = self->mUnkC40;
        if (v11 != v10) {
            self->mUnkC40 = v10;
            if (!(v11 == 0)) {
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
                u64 v14 = At<u64>(frame, 0x38);
                if (!(v14 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(u64))v16)(v14);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71004DC944;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100999750(r7, (frame + 0x0)));
        u64 v17 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v18 = self->mUnkC48;
        if (v18 != v17) {
            self->mUnkC48 = v17;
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
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71004000C0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100999750(r7, (frame + 0x0)));
        u64 v24 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v25 = self->mUnkC50;
        if (v25 != v24) {
            self->mUnkC50 = v24;
            if (!(v25 == 0)) {
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x8);
                ((void (*)(u64))v27)(v25);
                u64 v28 = At<u64>(frame, 0x38);
                if (!(v28 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((void (*)(u64))v30)(v28);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CC6540;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100999758(r7, (frame + 0x0)));
        u64 v31 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v32 = self->mUnkC58;
        if (v32 != v31) {
            self->mUnkC58 = v31;
            if (!(v32 == 0)) {
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x8);
                ((void (*)(u64))v34)(v32);
                u64 v35 = At<u64>(frame, 0x38);
                if (!(v35 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    ((void (*)(u64))v37)(v35);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012362E8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100999760(r7, (frame + 0x0)));
        u64 v38 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v39 = self->mUnkC60;
        if (v39 != v38) {
            self->mUnkC60 = v38;
            if (!(v39 == 0)) {
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x8);
                ((void (*)(u64))v41)(v39);
                u64 v42 = At<u64>(frame, 0x38);
                if (!(v42 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    ((void (*)(u64))v44)(v42);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012362F8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100999768(r7, (frame + 0x0)));
        u64 v45 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v46 = self->mUnkC68;
        if (v46 != v45) {
            self->mUnkC68 = v45;
            if (!(v46 == 0)) {
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x8);
                ((void (*)(u64))v48)(v46);
                u64 v49 = At<u64>(frame, 0x38);
                if (!(v49 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v50 = At<u64>((void*)v49, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    ((void (*)(u64))v51)(v49);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012363AC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_7100999770(r7, 0x0, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012363D4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71009997B4(r7, 0x0, (frame + 0x0));
    }
    u64 v52 = self->mUnk20;
    u64 v53 = At<u64>((void*)v52, 0x90);
    Fn_71001C2404((u8*)v53 + 0x2C0, (u8*)self + 0x40);
    u64 v54 = self->mUnk48;
    u64 m49;
    if (v54 == 0) {
        m49 = v54;
    } else {
        u64 v55 = self->mUnk30;
        f32 v56 = At<f32>((void*)v55, 0x9E0);
        f32 v57 = G_71013BEEAC;
        u64 v58 = At<u64>((void*)v54, 0x0);
        f32 t0 = __builtin_fabsf(v56);
        u64 v59 = At<u64>((void*)v58, 0x10);
        u32 t1 = (u32)((!(t0 < v57)) ? 1 : 0);
        u64 r29 = ((u64 (*)(u64, void*, u64, f32, f32))v59)(v54, (u8*)self + 0x40, (u64)t1, t0, v57);
        m49 = r29;
    }
    return m49;
}
