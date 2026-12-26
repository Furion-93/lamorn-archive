// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FF6734[] __asm__("g_7100FF6734");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 LimitList595784_Reset(void*) __asm__("_ZN15LimitList5957845ResetEv");

struct ObjC3CF18 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x2FF];
    u8 mUnk387;  // 0x387
};

u64 InitC3CF18(ObjC3CF18* self, u64 a1);

// 0x7100C3CF18
u64 InitC3CF18(ObjC3CF18* self, u64 a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u32 v0 = self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = v0 & 0xF8u;
    if (v1 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v1, 0x10))(v1, (u8*)self + 0x40, (u64)(t0 == 0xD8u));
    }
    if (t0 != 0xD8u) {
        u64 v4 = self->mUnk80;
        if (v4 != 0) {
            self->mUnk80 = 0;  // cold
            u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);  // cold
            return ((u64 (*)(u64, u64))v6)(v4, v6);  // cold
        } else {
            return v4;
        }
    } else {
        u64 r2 = FindEntity4EA0D0(self->mUnk20, a1);
        u64 m15;
        if (r2 == 0) {
            u64 r3 = LimitList595784_Reset((u8*)self + 0xA8);  // cold
            self->mUnk387 = 0;  // cold
            m15 = r3;  // cold
        } else {
            u64 v8 = self->mUnk80;
            u64 m14;
            if (v8 != 0) {
                m14 = r2;
            } else {
                u64 r4 = Fn_710040DB28(r2);
                At<void*>(loc0, 0) = self;
                At<void*>(loc0, 0x8) = G_7100FF6734;
                At<u64>(loc0, 0x10) = 0;
                At<u64>(loc0, 0x18) = 0;
                new (loc38) Result(Fn_710040DFB0(r4, loc0));
                u64 v9 = At<u64>(loc38, 0);
                At<u64>(loc38, 0) = 0;
                u64 v10 = self->mUnk80;
                u64 m13;
                if ((u8*)v10 == (u8*)v9) {
                    m13 = v10;
                } else {
                    self->mUnk80 = v9;
                    u64 m12;
                    if (v10 == 0) {
                        m12 = v10;
                    } else {
                        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                        u64 v13 = At<u64>(loc38, 0);
                        u64 m10;
                        if (v13 == 0) {
                            m10 = v13;
                        } else {
                            At<u64>(loc38, 0) = 0;
                            u64 r7 = ((u64 (*)(u64))VtableEntry(v13, 0x8))(v13);
                            m10 = r7;
                        }
                        m12 = m10;
                    }
                    m13 = m12;
                }
                m14 = m13;
            }
            m15 = m14;
        }
        return m15;
    }
}
