// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FE232C(void*, u64, void*, u64) __asm__("Fn_7100FE232C");
void Queue20FE1234_Reserve(void*, void*) __asm__("_ZN13Queue20FE12347ReserveEm");

struct ObjFE2008 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x5F];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
};

void InitFE2008(ObjFE2008* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x7100FE2008
void InitFE2008(ObjFE2008* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    u32 v0 = self->mUnk80;
    u64 m17;
    if (v0 == 0) {
        m17 = (u64)self;
    } else {
        u32 v1 = At<u8>(a2, 0);
        u64 m12;
        if (v1 == 1) {
            u32 v3 = At<u8>((u8*)self->mUnk30, 0x64);
            u64 m2;
            if (v3 != 0) {
                m2 = (u64)self;
            } else {
                u8* v4 = (u8*)((u64)(s32)self->mUnk11C);
                Queue20FE1234_Reserve((u8*)self + 0x100, v4 + 0x1);
                u64 v5 = (u64)(s32)self->mUnk11C;
                u64 r1 = Fn_7100FE232C((u8*)self + 0x100, v5, (u8*)self + 0xB4, 0);
                u64 v6 = (u64)(s32)self->mUnk11C;
                u64 v7 = self->mUnk100;
                u64 v8 = self->mUnk108;
                u64 v9 = (u64)(s32)self->mUnk118;
                f32 v10 = At<f32>(a2, 0xC);
                u64 t1 = (v6 + v8) - 1;
                u8* t4 = (u8*)(v7 + (t1 - ((t1 < v9) ? 0 : v9)) * 0x14ull);
                f32 v11 = At<f32>(t4, 0x4);
                f32 t5 = v11 - v10;
                At<f32>(t4, 0x8) = t5;
                At<u8>(t4, 0x10) = 0;
                m2 = r1;
            }
            m12 = m2;
        } else {
            u64 m7;
            if (v1 != 0) {
                m7 = (u64)self;
            } else {
                u8* v12 = (u8*)((u64)(s32)self->mUnkFC);
                Queue20FE1234_Reserve((u8*)self + 0xE0, v12 + 0x1);
                u64 v13 = (u64)(s32)self->mUnkFC;
                u64 r3 = Fn_7100FE232C((u8*)self + 0xE0, v13, (u8*)self + 0xA0, 0);
                u64 v14 = self->mUnkE0;
                u64 v15 = self->mUnkE8;
                f32 v16 = At<f32>(a2, 0xC);
                u64 v17 = (u64)(s32)self->mUnkF8;
                u64 v18 = (u64)(s32)self->mUnkFC;
                u64 t7 = (v18 + v15) - 1;
                u8* t10 = (u8*)(v14 + (t7 - ((t7 < v17) ? 0 : v17)) * 0x14ull);
                f32 v19 = At<f32>(t10, 0x4);
                f32 t11 = v19 - v16;
                At<f32>(t10, 0x8) = t11;
                At<u8>(t10, 0x10) = 0;
                m7 = r3;
            }
            m12 = m7;
        }
        m17 = m12;
    }

}
