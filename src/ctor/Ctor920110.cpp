// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710060E168(u64) __asm__("Fn_710060E168");
u64 Fn_7100920260(void*, u64) __asm__("Fn_7100920260");

struct Obj920110 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA4];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0xF];
    u32 mUnkDC;  // 0xDC
};

u64 Fn_7100920110(Obj920110* self, u64 a1, u64 a2) __asm__("Fn_7100920110");

// 0x7100920110
u64 Fn_7100920110(Obj920110* self, u64 a1, u64 a2) {
    u64 r0 = Fn_710060E168(a2);
    if (r0 == 0) {
        return r0;
    }
    u32 v0 = self->mUnk18;
    u32 v1 = At<u32>(r0, 0x10);
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v2 = At<u64>(t2, 0);
    u64 r1 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
    u32 t3 = v1 - 1;
    if (t3 > 4) {
        if (self->mUnkCC != 0) {
            return Fn_7100920260(self, a1);
        }
        return r1;
    }
    u8* v7 = At<u8*>(At<u8*>(v2, 0x20), 0x38);
    u32 m9;
    switch (t3) {
    case 0:
        {
            f32 v8 = At<f32>(v7, 0x8);
            f32 v9 = At<f32>(v7, 0x18);
            f32 v10 = At<f32>(v7, 0x28);
            u32 v11 = self->mUnkCC;
            self->mUnkC0 = v8;
            self->mUnkC4 = v9;
            self->mUnkC8 = v10;
            if (v11 == 0) {
                self->mUnkCC = 1;
            }
            m9 = 0;
        }
        break;
    case 3:
        {
            f32 t4 = -At<f32>(v7, 0);
            f32 v13 = At<f32>(v7, 0x10);
            f32 v14 = At<f32>(v7, 0x20);
            u32 v15 = self->mUnkCC;
            self->mUnkC0 = t4;
            self->mUnkC4 = -v13;
            self->mUnkC8 = -v14;
            if (v15 == 0) {
                self->mUnkCC = 1;
            }
            m9 = 4;
        }
        break;
    case 2:
        {
            f32 v16 = At<f32>(v7, 0);
            f32 v17 = At<f32>(v7, 0x10);
            f32 v18 = At<f32>(v7, 0x20);
            u32 v19 = self->mUnkCC;
            self->mUnkC0 = v16;
            self->mUnkC4 = v17;
            self->mUnkC8 = v18;
            if (v19 == 0) {
                self->mUnkCC = 1;
            }
            m9 = 3;
        }
        break;
    case 1:
        {
            f32 t7 = -At<f32>(v7, 0x8);
            f32 v21 = At<f32>(v7, 0x18);
            f32 v22 = At<f32>(v7, 0x28);
            u32 v23 = self->mUnkCC;
            self->mUnkC0 = t7;
            self->mUnkC4 = -v21;
            self->mUnkC8 = -v22;
            if (v23 == 0) {
                self->mUnkCC = 1;
            }
            m9 = 5;
        }
        break;
    case 4:
        {
            f32 v24 = At<f32>(v7, 0x4);
            f32 v25 = At<f32>(v7, 0x14);
            f32 v26 = At<f32>(v7, 0x24);
            u32 v27 = self->mUnkCC;
            self->mUnkC0 = v24;
            self->mUnkC4 = v25;
            self->mUnkC8 = v26;
            if (v27 == 0) {
                self->mUnkCC = 1;
            }
            m9 = 0;
        }
        break;
    }
    self->mUnkDC = m9;
    return Fn_7100920260(self, a1);
}
