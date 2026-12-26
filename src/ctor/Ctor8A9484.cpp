// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FF15D8[] __asm__("g_7100FF15D8");
u64 Fn_71007B70E8(void*, u64) __asm__("Fn_71007B70E8");
Result Fn_CallbackOwner6167C8_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner616894_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj8A9484 {
    u8 mPad00[0x90];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0xF1];
    u8 mUnk191;  // 0x191
};

u64 Fn_71008A9484(Obj8A9484* self, u64 a1, u64 a2) __asm__("Fn_71008A9484");

// 0x71008A9484
u64 Fn_71008A9484(Obj8A9484* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u32 t0 = (u32)a2 & 1;
    if (self->mUnk191 != t0) {
        self->mUnk191 = (u8)t0;
        if ((((u32)a2 >> 0) & 1) == 0) {
            u64 v1 = self->mUnk90;
            if (v1 != 0) {
                self->mUnk90 = 0;
                ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
            }
            u64 v4 = self->mUnk98;
            if (v4 == 0) {
                return v4;
            } else {
                self->mUnk98 = 0;
                u64 v6 = (u64)VtableEntry(v4, 0x8);
                return ((u64 (*)(u64, u64))v6)(v4, v6);
            }
        } else {
            u64 r2 = Fn_71007B70E8(self, a1);
            u64 m22;
            if (r2 == 0) {
                m22 = r2;
            } else {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100FF15D8;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                new (frame + 0x38) Result(Fn_CallbackOwner6167C8_AddCallback(r2, frame));
                u64 v7 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0;
                u64 v8 = self->mUnk90;
                if ((u8*)v8 != (u8*)v7) {
                    self->mUnk90 = v7;
                    if (v8 != 0) {
                        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                        u64 v11 = At<u64>(frame, 0x38);
                        if (v11 != 0) {
                            At<u64>(frame, 0x38) = 0;
                            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                        }
                    }
                }
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100FF15D8;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                new (frame + 0x38) Result(Fn_CallbackOwner616894_AddCallback(r2, frame));
                u64 v14 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0;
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
                        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
                        u64 v18 = At<u64>(frame, 0x38);
                        u64 m18;
                        if (v18 == 0) {
                            m18 = v18;
                        } else {
                            At<u64>(frame, 0x38) = 0;
                            u64 r8 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);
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
        return (u64)self;
    }
}
