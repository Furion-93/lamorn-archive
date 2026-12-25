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

extern u8 G_7100FE7BB0[] __asm__("g_7100FE7BB0");
extern u8 G_7100FE7D68[] __asm__("g_7100FE7D68");
u32 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71003D87C8(void*) __asm__("Fn_71003D87C8");
Result Fn_ForwardSboF00A10(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboF00A10Phmj9SboEE9D10") NOCAPTURE;
Result Fn_ForwardSboFE8DB4(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboFE8DB4Phmj9SboEE9D10") NOCAPTURE;
Result Fn_InitF00A54(u64, void*, u64, void*, f32) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf") NOCAPTURE;
Result Fn_InitFE8DF4(u64, void*, u64, void*, f32) __asm__("_Z10InitFE8DF4P9ObjFE8DF4mmPhf") NOCAPTURE;

struct ObjFE799C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Fn_7100FE799C(ObjFE799C* self, u8* a1) __asm__("Fn_7100FE799C");

// 0x7100FE799C
u64 Fn_7100FE799C(ObjFE799C* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u32 t0 = (u32)((v1 == 0x8u) ? 0x7u : v1);
    u32 r0 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x4B401127, 0x18E10190);
    u64 m36;
    if ((u32)(r0 + 0x1u) == 0) {
        u64 r1 = Fn_71003D87C8(a1);
        u64 m16;
        if (r1 == 0) {
            m16 = r1;
        } else {
            u64 v2 = self->mUnk30;
            u32 v3 = self->mUnk50;
            At<void*>(loc8, 0x60) = self;
            At<void*>(loc8, 0x68) = G_7100FE7BB0;
            At<u64>(loc8, 0x70) = 0x0;
            At<u64>(loc8, 0x78) = 0x0;
            f32 v4 = At<f32>((void*)v2, 0x4C);
            new ((loc8 + 0x80)) Result(Fn_ForwardSboF00A10(r1, a1, (u64)v3, (loc8 + 0x60), v4));
            u64 v5 = At<u64>(loc8, 0x80);
            At<u64>(loc8, 0x80) = 0x0;
            u64 v6 = self->mUnk58;
            if ((u8*)v6 != (u8*)v5) {
                self->mUnk58 = v5;
                if (!(v6 == 0)) {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v6);
                    u64 v9 = At<u64>(loc8, 0x80);
                    if (!(v9 == 0)) {
                        At<u64>(loc8, 0x80) = 0x0;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((void (*)(u64))v11)(v9);
                    }
                }
            }
            u64 v12 = self->mUnk30;
            At<void*>(loc8, 0x40) = self;
            At<void*>(loc8, 0x48) = G_7100FE7D68;
            At<u64>(loc8, 0x50) = 0x0;
            At<u64>(loc8, 0x58) = 0x0;
            f32 v13 = At<f32>((void*)v12, 0x4C);
            new ((loc8 + 0x80)) Result(Fn_InitF00A54(r1, a1, (u64)t0, (loc8 + 0x40), v13));
            u64 v14 = At<u64>(loc8, 0x80);
            At<u64>(loc8, 0x80) = 0x0;
            u64 v15 = self->mUnk60;
            u64 m15;
            if ((u8*)v15 != (u8*)v14) {
                self->mUnk60 = v14;
                u64 m14;
                if (v15 == 0) {
                    m14 = v15;
                } else {
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    ((void (*)(u64))v17)(v15);
                    u64 v18 = At<u64>(loc8, 0x80);
                    u64 m12;
                    if (v18 == 0) {
                        m12 = v18;
                    } else {
                        At<u64>(loc8, 0x80) = 0x0;
                        u64 v19 = At<u64>((void*)v18, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x8);
                        u64 r7 = ((u64 (*)(u64))v20)(v18);
                        m12 = r7;
                    }
                    m14 = m12;
                }
                m15 = m14;
            } else {
                m15 = v15;
            }
            m16 = m15;
        }
        m36 = m16;
    } else {
        u64 r8 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r0);
        u64 m34;
        if (r8 == 0) {
            m34 = r8;
        } else {
            u64 v21 = self->mUnk30;
            u32 v22 = self->mUnk50;
            At<void*>(loc8, 0x20) = self;
            At<void*>(loc8, 0x28) = G_7100FE7BB0;
            At<u64>(loc8, 0x30) = 0x0;
            At<u64>(loc8, 0x38) = 0x0;
            f32 v23 = At<f32>((void*)v21, 0x4C);
            new ((loc8 + 0x80)) Result(Fn_ForwardSboFE8DB4(r8, a1, (u64)v22, (loc8 + 0x20), v23));
            u64 v24 = At<u64>(loc8, 0x80);
            At<u64>(loc8, 0x80) = 0x0;
            u64 v25 = self->mUnk58;
            if ((u8*)v25 != (u8*)v24) {
                self->mUnk58 = v24;
                if (!(v25 == 0)) {
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64))v27)(v25);
                    u64 v28 = At<u64>(loc8, 0x80);
                    if (!(v28 == 0)) {
                        At<u64>(loc8, 0x80) = 0x0;
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x8);
                        ((void (*)(u64))v30)(v28);
                    }
                }
            }
            u64 v31 = self->mUnk30;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100FE7D68;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            f32 v32 = At<f32>((void*)v31, 0x4C);
            new ((loc8 + 0x80)) Result(Fn_InitFE8DF4(r8, a1, (u64)t0, (loc8 + 0x0), v32));
            u64 v33 = At<u64>(loc8, 0x80);
            At<u64>(loc8, 0x80) = 0x0;
            u64 v34 = self->mUnk60;
            u64 m33;
            if ((u8*)v34 != (u8*)v33) {
                self->mUnk60 = v33;
                u64 m32;
                if (v34 == 0) {
                    m32 = v34;
                } else {
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    ((void (*)(u64))v36)(v34);
                    u64 v37 = At<u64>(loc8, 0x80);
                    u64 m30;
                    if (v37 == 0) {
                        m30 = v37;
                    } else {
                        At<u64>(loc8, 0x80) = 0x0;
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        u64 r14 = ((u64 (*)(u64))v39)(v37);
                        m30 = r14;
                    }
                    m32 = m30;
                }
                m33 = m32;
            } else {
                m33 = v34;
            }
            m34 = m33;
        }
        m36 = m34;
    }
    return m36;
}
