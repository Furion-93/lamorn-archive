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

extern u8 G_7100FE2008[] __asm__("g_7100FE2008");
extern u8 G_7100FE210C[] __asm__("g_7100FE210C");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71003D87C8(void*) __asm__("Fn_71003D87C8");
Result Fn_ForwardSboF00A10(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboF00A10Phmj9SboEE9D10") NOCAPTURE;
Result Fn_ForwardSboFE8DB4(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboFE8DB4Phmj9SboEE9D10") NOCAPTURE;
Result Fn_InitF00A54(u64, void*, u64, void*, f32) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf") NOCAPTURE;
Result Fn_InitFE8DF4(u64, void*, u64, void*, f32) __asm__("_Z10InitFE8DF4P9ObjFE8DF4mmPhf") NOCAPTURE;

struct ObjFE1680 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 Fn_7100FE1680(ObjFE1680* self, u8* a1) __asm__("Fn_7100FE1680");

// 0x7100FE1680
u64 Fn_7100FE1680(ObjFE1680* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x54);
    u32 t0 = (u32)((v1 == 0x8u) ? 0x7u : v1);
    u64 r0 = Fn_7100321464(self, (u8*)a1 + 0x38, 0xE235D1FA, 0x18E10190);
    u64 r1 = Fn_71003D87C8(a1);
    u64 m53;
    if ((u32)((u32)r0 + 0x1u) != 0) {
        u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r0);
        u64 m16;
        if (r2 == 0) {
            m16 = r2;
        } else {
            f32 v2 = self->mUnk88;
            u32 v3 = self->mUnk84;
            At<void*>(frame, 0x28) = self;
            At<void*>(frame, 0x30) = G_7100FE2008;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            new ((frame + 0x88)) Result(Fn_ForwardSboFE8DB4(r2, a1, (u64)v3, (frame + 0x28), v2));
            u64 v4 = At<u64>(frame, 0x88);
            At<u64>(frame, 0x88) = 0x0;
            u64 v5 = self->mUnk90;
            if ((u8*)v5 != (u8*)v4) {
                self->mUnk90 = v4;
                if (!(v5 == 0)) {
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v5);
                    u64 v8 = At<u64>(frame, 0x88);
                    if (!(v8 == 0)) {
                        At<u64>(frame, 0x88) = 0x0;
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        ((void (*)(u64))v10)(v8);
                    }
                }
            }
            f32 v11 = self->mUnk88;
            At<void*>(frame, 0x8) = self;
            At<void*>(frame, 0x10) = G_7100FE210C;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            new ((frame + 0x88)) Result(Fn_InitFE8DF4(r2, a1, (u64)t0, (frame + 0x8), v11));
            u64 v12 = At<u64>(frame, 0x88);
            At<u64>(frame, 0x88) = 0x0;
            u64 v13 = self->mUnk98;
            u64 m15;
            if ((u8*)v13 != (u8*)v12) {
                self->mUnk98 = v12;
                u64 m14;
                if (v13 == 0) {
                    m14 = v13;
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                    u64 v16 = At<u64>(frame, 0x88);
                    u64 m12;
                    if (v16 == 0) {
                        m12 = v16;
                    } else {
                        At<u64>(frame, 0x88) = 0x0;
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        u64 r8 = ((u64 (*)(u64))v18)(v16);
                        m12 = r8;
                    }
                    m14 = m12;
                }
                m15 = m14;
            } else {
                m15 = v13;
            }
            m16 = m15;
        }
        m53 = m16;
    } else {
        u64 m51;
        if (r1 == 0) {
            u64 r9 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r0);
            u64 m33;
            if (r9 == 0) {
                m33 = r9;
            } else {
                f32 v19 = self->mUnk88;
                u32 v20 = self->mUnk84;
                At<void*>(frame, 0x28) = self;
                At<void*>(frame, 0x30) = G_7100FE2008;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x40) = 0x0;
                new ((frame + 0x88)) Result(Fn_ForwardSboFE8DB4(r9, a1, (u64)v20, (frame + 0x28), v19));
                u64 v21 = At<u64>(frame, 0x88);
                At<u64>(frame, 0x88) = 0x0;
                u64 v22 = self->mUnk90;
                if ((u8*)v22 != (u8*)v21) {
                    self->mUnk90 = v21;
                    if (!(v22 == 0)) {
                        u64 v23 = At<u64>((void*)v22, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x8);
                        ((void (*)(u64))v24)(v22);
                        u64 v25 = At<u64>(frame, 0x88);
                        if (!(v25 == 0)) {
                            At<u64>(frame, 0x88) = 0x0;
                            u64 v26 = At<u64>((void*)v25, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x8);
                            ((void (*)(u64))v27)(v25);
                        }
                    }
                }
                f32 v28 = self->mUnk88;
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_7100FE210C;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                new ((frame + 0x88)) Result(Fn_InitFE8DF4(r9, a1, (u64)t0, (frame + 0x8), v28));
                u64 v29 = At<u64>(frame, 0x88);
                At<u64>(frame, 0x88) = 0x0;
                u64 v30 = self->mUnk98;
                u64 m32;
                if ((u8*)v30 != (u8*)v29) {
                    self->mUnk98 = v29;
                    u64 m31;
                    if (v30 == 0) {
                        m31 = v30;
                    } else {
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x8);
                        ((void (*)(u64))v32)(v30);
                        u64 v33 = At<u64>(frame, 0x88);
                        u64 m29;
                        if (v33 == 0) {
                            m29 = v33;
                        } else {
                            At<u64>(frame, 0x88) = 0x0;
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            u64 r15 = ((u64 (*)(u64))v35)(v33);
                            m29 = r15;
                        }
                        m31 = m29;
                    }
                    m32 = m31;
                } else {
                    m32 = v30;
                }
                m33 = m32;
            }
            m51 = m33;
        } else {
            f32 v36 = self->mUnk88;
            u32 v37 = self->mUnk84;
            At<void*>(frame, 0x68) = self;
            At<void*>(frame, 0x70) = G_7100FE2008;
            At<u64>(frame, 0x78) = 0x0;
            At<u64>(frame, 0x80) = 0x0;
            new ((frame + 0x88)) Result(Fn_ForwardSboF00A10(r1, a1, (u64)v37, (frame + 0x68), v36));
            u64 v38 = At<u64>(frame, 0x88);
            At<u64>(frame, 0x88) = 0x0;
            u64 v39 = self->mUnk90;
            if ((u8*)v39 != (u8*)v38) {
                self->mUnk90 = v38;
                if (!(v39 == 0)) {
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    ((void (*)(u64))v41)(v39);
                    u64 v42 = At<u64>(frame, 0x88);
                    if (!(v42 == 0)) {
                        At<u64>(frame, 0x88) = 0x0;
                        u64 v43 = At<u64>((void*)v42, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x8);
                        ((void (*)(u64))v44)(v42);
                    }
                }
            }
            f32 v45 = self->mUnk88;
            At<void*>(frame, 0x48) = self;
            At<void*>(frame, 0x50) = G_7100FE210C;
            At<u64>(frame, 0x58) = 0x0;
            At<u64>(frame, 0x60) = 0x0;
            new ((frame + 0x88)) Result(Fn_InitF00A54(r1, a1, (u64)t0, (frame + 0x48), v45));
            u64 v46 = At<u64>(frame, 0x88);
            At<u64>(frame, 0x88) = 0x0;
            u64 v47 = self->mUnk98;
            u64 m50;
            if ((u8*)v47 != (u8*)v46) {
                self->mUnk98 = v46;
                u64 m49;
                if (v47 == 0) {
                    m49 = v47;
                } else {
                    u64 v48 = At<u64>((void*)v47, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x8);
                    ((void (*)(u64))v49)(v47);
                    u64 v50 = At<u64>(frame, 0x88);
                    u64 m47;
                    if (v50 == 0) {
                        m47 = v50;
                    } else {
                        At<u64>(frame, 0x88) = 0x0;
                        u64 v51 = At<u64>((void*)v50, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x8);
                        u64 r21 = ((u64 (*)(u64))v52)(v50);
                        m47 = r21;
                    }
                    m49 = m47;
                }
                m50 = m49;
            } else {
                m50 = v47;
            }
            m51 = m50;
        }
        m53 = m51;
    }
    return m53;
}
