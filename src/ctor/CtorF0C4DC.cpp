// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F0C8C0(void*, u64) __asm__("Fn_7100F0C8C0");

struct ObjF0C4DC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x70];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
};

u64 InitF0C4DC(ObjF0C4DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F0C4DC
u64 InitF0C4DC(ObjF0C4DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                u64 v2 = At<u64>((u8*)self->mUnk00, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v2)(self, a1, a2, v2, a4, a5, a6, a7);
            }
            u64 m10;
            if (v0 != 0x5844454Cu) {
                m10 = (u64)self;  // cold
            } else {
                u64 v3 = self->mUnk48;
                u64 m4;
                if (v3 == 0) {
                    m4 = v3;
                } else {
                    u64 r1 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
                    m4 = r1;
                }
                self->mUnk48 = 0;
                m10 = m4;
            }
            return m10;
        }
        if (v0 == 0x41435456u) {
            u64 v7 = At<u64>((u8*)self->mUnk00, 0x38);
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v7)(self, a1, a2, v7, a4, a5, a6, a7);
        }
        if (v0 != 0x49434D50u) {
            return (u64)self;  // cold
        }
        u32 v8 = self->mUnk1C;
        u32 t1 = v8 & 0xF8u;
        self->mUnk1C = (u8)(v8 & 0xFFFFFFF7u);
        if (!(((u8*)self->mUnk20) != (u8*)self)) {
            self->mUnk1C = (u8)(v8 & 0xFFFFFFE7u);
        }
        if (t1 != 0xD8u) {
            return (u64)self;  // cold
        }
        u64 v11 = At<u64>((u8*)self->mUnk00, 0x38);
        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
    }
    if ((s32)v0 > (s32)0x8EA3446u) {
        if (v0 == 0x8EA3447u) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;  // cold
            }
            u64 v13 = self->mUnk48;
            self->mUnkC8 = 1;
            if (v13 == 0) {
                return v13;  // cold
            }
            u32 v14 = self->mUnkC0;
            u32 v15 = self->mUnkC4;
            u8* v16 = At<u8*>(v13, 0);
            u32 t4 = (u32)((((u32)(v14 + 1) != 0) ? (u32)(v15 + 1) != 0 : 0) ? 1 : 0);
            u64 v17 = At<u64>(v16, 0x10);
            return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v17)(v13, (u8*)self + 0x40, (u64)t4, v17, a4, a5, a6, a7);
        }
        if (v0 != 0x41434D50u) {
            return (u64)self;  // cold
        }
        u32 v18 = self->mUnk1C;
        u32 t5 = v18 & 0xF8u;
        u8* v19 = (u8*)self->mUnk20;
        u32 t6 = v18 | 8;
        self->mUnk1C = (u8)t6;
        u32 m14;
        if (v19 != (u8*)self) {
            m14 = t6;
        } else {
            u32 t7 = v18 | 0x18u;
            self->mUnk1C = (u8)t7;
            m14 = t7;
        }
        if ((t5 == 0xD8u) != ((m14 & 0xF8u) == 0xD8u)) {
            u64 v21 = At<u64>((u8*)self->mUnk00, 0x38);
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v21)(self, a1, a2, v21, a4, a5, a6, a7);
        }
        return (u64)self;
    }
    if (v0 == 0xB23E50BEu) {
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;  // cold
        }
        return Fn_7100F0C8C0(self, a1);
    }
    if (v0 != 0xEA50CB90u) {
        return (u64)self;  // cold
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;  // cold
    }
    u64 v24 = self->mUnk48;
    self->mUnkC8 = 0;
    if (v24 == 0) {
        return v24;  // cold
    }
    u64 v26 = (u64)VtableEntry(v24, 0x10);
    return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v26)(v24, (u8*)self + 0x40, 0, v26, a4, a5, a6, a7);
}
