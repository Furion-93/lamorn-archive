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

extern u8 G_7100FF15D8[] __asm__("g_7100FF15D8");
u64 Fn_71007B70E8(void*, u64) __asm__("Fn_71007B70E8");
Result Fn_CallbackOwner6167C8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner616894_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj8A9484 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0xF1];
    u8 mUnk191;  // 0x191
};

u64 Fn_71008A9484(Obj8A9484* self, u64 a1, u64 a2) __asm__("Fn_71008A9484");

// 0x71008A9484
u64 Fn_71008A9484(Obj8A9484* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk191;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    if (v0 != t0) {
        self->mUnk191 = (u8)t0;
        if ((((u32)a2 >> 0) & 1) == 0) {
            u64 v1 = self->mUnk90;
            if (v1 != 0) {
                self->mUnk90 = 0x0;
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(u64))v3)(v1);
            }
            u64 v4 = self->mUnk98;
            if (v4 == 0) {
                return v4;
            } else {
                self->mUnk98 = 0x0;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                return ((u64 (*)(u64, u64))v6)(v4, v6);
            }
        } else {
            u64 r2 = Fn_71007B70E8(self, a1);
            u64 m22;
            if (r2 == 0) {
                m22 = r2;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100FF15D8;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                new ((frame + 0x38)) Result(Fn_CallbackOwner6167C8_AddCallback(r2, (frame + 0x0)));
                u64 v7 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0x0;
                u64 v8 = self->mUnk90;
                if ((u8*)v8 != (u8*)v7) {
                    self->mUnk90 = v7;
                    if (!(v8 == 0)) {
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        ((void (*)(u64))v10)(v8);
                        u64 v11 = At<u64>(frame, 0x38);
                        if (!(v11 == 0)) {
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            ((void (*)(u64))v13)(v11);
                        }
                    }
                }
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100FF15D8;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                new ((frame + 0x38)) Result(Fn_CallbackOwner616894_AddCallback(r2, (frame + 0x0)));
                u64 v14 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0x0;
                u64 v15 = self->mUnk98;
                u64 m21;
                if ((u8*)v15 == (u8*)v14) {
                    m21 = v15;
                } else {
                    self->mUnk98 = v14;
                    u64 m20;
                    if (v15 == 0) {
                        m20 = v15;
                    } else {
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x8);
                        ((void (*)(u64))v17)(v15);
                        u64 v18 = At<u64>(frame, 0x38);
                        u64 m18;
                        if (v18 == 0) {
                            m18 = v18;
                        } else {
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v19 = At<u64>((void*)v18, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x8);
                            u64 r8 = ((u64 (*)(u64))v20)(v18);
                            m18 = r8;
                        }
                        m20 = m18;
                    }
                    m21 = m20;
                }
                m22 = m21;
            }
            return m22;
        }
    } else {
        return (u64)(u64)self;
    }
}
