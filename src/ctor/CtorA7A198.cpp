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

extern u8 G_710068EE74[] __asm__("g_710068EE74");
extern u8 G_7100CE93AC[] __asm__("g_7100CE93AC");
extern u8 G_7100CE96C4[] __asm__("g_7100CE96C4");
extern u8 G_7101287BB8[] __asm__("g_7101287BB8");
extern u8 G_7101287BBC[] __asm__("g_7101287BBC");
extern u8 G_7101287C0C[] __asm__("g_7101287C0C");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_71005AD134(u64, void*) __asm__("Fn_71005AD134") NOCAPTURE;
Result Fn_7100823F2C(u64, void*) __asm__("Fn_7100823F2C") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
Result Fn_7100A7A4F4(u64, void*) __asm__("Fn_7100A7A4F4") NOCAPTURE;
Result Fn_7100A7A4FC(u64, void*) __asm__("Fn_7100A7A4FC") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct ObjA7A198 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 InitA7A198(ObjA7A198* self, u64 a1);

// 0x7100A7A198
u64 InitA7A198(ObjA7A198* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4758B0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101287BB8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(r0, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710068EE74;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r0, (frame + 0x0));
    }
    u64 v1 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v1, a1);
    if (!(r3 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CE93AC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r3, (frame + 0x0)));
        u64 v2 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v3 = self->mUnk40;
        if ((u8*)v3 != (u8*)v2) {
            self->mUnk40 = v2;
            if (!(v3 == 0)) {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                ((void (*)(u64))v5)(v3);
                u64 v6 = At<u64>(frame, 0x38);
                if (!(v6 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v6);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101287BBC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71008C1F44(r3, (frame + 0x0)));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v10 = self->mUnk48;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk48 = v9;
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
    u64 r10 = Fn_FindEntity557010(v16, a1);
    if (!(r10 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CE96C4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71005AD134(r10, (frame + 0x0)));
        u64 v17 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v18 = self->mUnk50;
        if ((u8*)v18 != (u8*)v17) {
            self->mUnk50 = v17;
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
        At<void*>(frame, 0x8) = G_7101287C0C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100823F2C(r10, (frame + 0x0)));
        u64 v24 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v25 = self->mUnk60;
        if ((u8*)v25 != (u8*)v24) {
            self->mUnk60 = v24;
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
        At<void*>(frame, 0x8) = (G_7101287C0C + 0x8);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100A7A4FC(r10, (frame + 0x0)));
        u64 v31 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v32 = self->mUnk68;
        if ((u8*)v32 != (u8*)v31) {
            self->mUnk68 = v31;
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
        At<void*>(frame, 0x8) = (G_7101287C0C + 0x18);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100A7A4F4(r10, (frame + 0x0)));
        u64 v38 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v39 = self->mUnk70;
        if ((u8*)v39 != (u8*)v38) {
            self->mUnk70 = v38;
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
    }
    u64 v45 = self->mUnk20;
    u64 r23 = Fn_FindEntity67D918(v45, a1);
    u64 m48;
    if (r23 == 0) {
        m48 = r23;
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = (G_7101287C0C + 0x28);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_CallbackOwner67DA60_AddCallback(r23, (frame + 0x0)));
        u64 v46 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v47 = self->mUnk38;
        u64 m46;
        if ((u8*)v47 != (u8*)v46) {
            self->mUnk38 = v46;
            u64 m44;
            if (v47 == 0) {
                m44 = v47;
            } else {
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64))v49)(v47);
                u64 v50 = At<u64>(frame, 0x38);
                u64 m42;
                if (v50 == 0) {
                    m42 = v50;
                } else {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x8);
                    u64 r26 = ((u64 (*)(u64))v52)(v50);
                    m42 = r26;
                }
                m44 = m42;
            }
            m46 = m44;
        } else {
            m46 = v47;
        }
        m48 = m46;
    }
    return m48;
}
