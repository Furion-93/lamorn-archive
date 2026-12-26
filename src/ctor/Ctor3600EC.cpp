// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100360220(u64) __asm__("Fn_7100360220");

struct Obj3600EC {
    u8 mPad00[0xE8];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    u8 mPadF8[0x1B8];
    u64 mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x278];
    u64 mUnk530;  // 0x530
    u8 mPad538[0x120];
    u32 mUnk658;  // 0x658
    u8 mPad65C[0x97C];
    u64 mUnkFD8;  // 0xFD8
    u8 mPadFE0[0xC8];
    u64 mUnk10A8;  // 0x10A8
    u8 mPad10B0[0x60];
    f32 mUnk1110;  // 0x1110
    f32 mUnk1114;  // 0x1114
    f32 mUnk1118;  // 0x1118
    f32 mUnk111C;  // 0x111C
};

u64 Init3600EC(Obj3600EC* self);

// 0x71003600EC
u64 Init3600EC(Obj3600EC* self) {
    u64 v0 = self->mUnk2B0;
    u64 m34;
    if (v0 == 0) {
        m34 = v0;
    } else {
        u8* t0 = (u8*)((u64)((u64)self + 0x1110ull));
        u8* r0 = (u8*)(((u64 (*)(u64, u64))VtableEntry(v0, 0x30))(v0, 0x2E));
        if (r0 != 0) {
            u64 v3 = At<u64>(t0, 0);
            u64 v4 = At<u64>(t0, 0x8);
            At<u64>(r0, 0) = v3;
            At<u64>(r0, 0x8) = v4;
        }
        u64 v5 = self->mUnk530;
        if (v5 != 0) {
            u8* r1 = (u8*)(((u64 (*)(u64, u64))VtableEntry(v5, 0x30))(v5, 0x2E));
            if (r1 != 0) {
                u64 v8 = At<u64>(t0, 0);
                u64 v9 = At<u64>(t0, 0x8);
                At<u64>(r1, 0) = v8;
                At<u64>(r1, 0x8) = v9;
            }
        }
        u64 v10 = self->mUnk10A8;
        u64 m13;
        if (v10 == 0) {
            m13 = v10;
        } else {
            u8* v11 = At<u8*>(v10, 0);
            f32 v12 = self->mUnk1110;
            f32 v13 = self->mUnk1114;
            f32 v14 = self->mUnkE8;
            f32 v15 = self->mUnkEC;
            f32 v16 = self->mUnk1118;
            f32 v17 = self->mUnk111C;
            u64 v18 = At<u64>(v11, 0x30);
            f32 v19 = self->mUnkF0;
            f32 v20 = self->mUnkF4;
            u64 r2 = ((u64 (*)(u64, u64))v18)(v10, 0x2E);
            if (r2 != 0) {
                f32 t1 = v13 * v15;
                At<f32>(r2, 0) = v12 * v14;
                At<f32>(r2, 0x4) = t1;
                f32 t3 = v17 * v20;
                [[gnu::nodebug]] f32 t4 = v16 * v19;
                At<f32>(r2, 0x8) = t4;
                At<f32>(r2, 0xC) = t3;
            }
            m13 = r2;
        }
        u64 v21 = (u64)(s32)self->mUnk658;
        u64 m27;
        if ((u32)v21 != 0) {
            u64 v22 = self->mUnkFD8;  // cold
            u64 t5 = (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x258u;  // cold
            u64 m19;  // cold
            u64 l0 = m13;  // cold
            u64 l1 = v22;  // cold
            u64 l2 = t5;  // cold
            for (;;) {  // cold
                u64 v23 = At<u64>(l1, 0);  // cold
                u32 r3 = Fn_7100360220(l0);  // cold
                u64 r4 = ((u64 (*)(u64, u64))VtableEntry(v23, 0x30))(v23, (u64)r3);  // cold
                if (r4 != 0) {  // cold
                    u64 v26 = At<u64>(t0, 0);  // cold
                    u64 v27 = At<u64>(t0, 0x8);  // cold
                    At<u64>(r4, 0) = v26;  // cold
                    At<u64>(r4, 0x8) = v27;  // cold
                }
                u64 t6 = l2 - 0x258ull;  // cold
                if (l2 == 0x258ull) {  // cold
                    m19 = r4;  // cold
                    break;
                } else {
                    l0 = r4;  // cold
                    l1 = (u64)l1 + 0x258;  // cold
                    l2 = t6;  // cold
                    continue;
                }
            }
            m27 = m19;  // cold
        } else {
            m27 = m13;
        }
        m34 = m27;
    }
    return m34;
}
