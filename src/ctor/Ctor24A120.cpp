// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CFC58[] __asm__("g_71013CFC58");
Result Fn_710024A370(u64, void*) __asm__("Fn_710024A370");
void Fn_71004461C8(void*, u64) __asm__("Fn_71004461C8");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ConstructVariant44612C(u64, u64) __asm__("_ZN13Variant44612CC2ERKS_");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj24A120 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_24A120 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Arg2_24A120 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

u64 Fn_710024A120(Obj24A120* self, Arg1_24A120* a1, Arg2_24A120* a2) __asm__("Fn_710024A120");

// 0x710024A120
u64 Fn_710024A120(Obj24A120* self, Arg1_24A120* a1, Arg2_24A120* a2) {
    alignas(16) u8 frame[0x130];
    u64 v0 = a2->mUnk38;
    f32 v1 = At<f32>(v0, 0x30);
    f32 t0 = __builtin_fabsf(At<f32>(v0, 0x34));
    f32 t1 = __builtin_fabsf(v1);
    f32 t2 = __builtin_fabsf(At<f32>(v0, 0x38));
    u64 r0 = RawMemcpy(frame + 0x68, v0, 0x30);
    self->mUnk00 = 0;
    u32 v4 = self->mUnk04;
    u32 v5 = a1->mUnk10;
    At<f32>(frame, 0x98) = t1;
    At<f32>(frame, 0x9C) = t0;
    At<f32>(frame, 0xA0) = t2;
    At<u64>(frame, 0xA4) = 0;
    At<u32>(frame, 0xAC) = 0;
    u32 m19;
    u64 m17;
    if (v4 < v5) {
        u64 t3 = (u64)(s32)v5;
        u64 r1 = AllocTagged((t3 + (t3 << 1)) << 5, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v6 = self->mUnk08;
        u64 v7 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v7 != 0) {
            u64 l0 = v6;
            u8 (*l1)[0x60] = (u8 (*)[0x60])(r1);
            u64 l2 = v6;
            u8 (*e1)[0x60] = (u8 (*)[0x60])((u8*)l1 + ((v7 + (v7 << 1)) << 5));
            for (; l1 != e1; ++l1) {
                u64 r2 = ConstructVariant44612C(((u64)l1), l2);
                l0 = r2;
                l2 = (u64)l2 + 0x60;
            }
            m11 = self->mUnk08;
        } else {
            m11 = v6;
        }
        u64 r3 = Free(m11);
        self->mUnk08 = r1;
        self->mUnk04 = v5;
        m19 = a1->mUnk10;
        m17 = r3;
    } else {
        m19 = v5;
        m17 = r0;
    }
    u64 m27;
    if (m19 == 0) {
        m27 = m17;
    } else {
        u64 v10 = a1->mUnk18;
        u64 t9 = (u64)(s32)m19;
        u64 m25;
        u64 l4 = m17;
        u64 l5 = v10;
        u64 l6 = t9 << 4;
        for (;;) {
            u64 v11 = At<u64>(l5, 0);
            u64 m24;
            if (v11 == 0) {
                m24 = l4;
            } else {
                new (frame + 0x8) Result(Fn_710024A370(l5, frame + 0x68));
                u32 v12 = self->mUnk00;
                u32 v13 = self->mUnk04;
                u32 m20;
                if ((s32)v12 >= (s32)v13) {
                    u64 t13 = (u64)(s32)((v13 == 0) ? 4 : (v13 << 1));
                    Fn_71004461C8(self, t13);
                    m20 = self->mUnk00;
                } else {
                    m20 = v12;
                }
                u64 v15 = self->mUnk08;
                u32 v16 = At<u32>(frame, 0x8);
                self->mUnk00 = m20 + 1;
                u8* t15 = (u8*)((u64)(v15 + (u64)(s64)(s32)m20 * (u64)(s64)(s32)0x60u));
                At<u32>(t15, 0) = v16;
                u64 r6 = RawMemcpy(t15 + 0x4, (u64)(frame + 0xC), 0x3C);
                u32 t16 = v16 - 1;
                if (!(t16 > 4)) {
                    u64 t17 = (u64)(s32)m20;
                    switch (t16) {
                    case 1:
                        break;
                    case 3:
                        {
                            u64 v17 = At<u64>(frame, 0x58);
                            u64 v18 = At<u64>(frame, 0x60);
                            u8* t18 = (u8*)((u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u));
                            u64 v19 = At<u64>(frame, 0x48);
                            u64 v20 = At<u64>(frame, 0x50);
                            At<u64>(t18, 0x58) = v18;
                            At<u64>(t18, 0x50) = v17;
                            At<u64>(t18, 0x40) = v19;
                            At<u64>(t18, 0x48) = v20;
                        }
                        break;
                    case 2:
                        {
                            u8* t19 = (u8*)((u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u));
                            u64 v21 = At<u64>(frame, 0x48);
                            u64 v22 = At<u64>(frame, 0x50);
                            At<u64>(t19, 0x40) = v21;
                            At<u64>(t19, 0x48) = v22;
                        }
                        break;
                    case 0:
                        {
                            u64 v23 = At<u64>(frame, 0x58);
                            u8* t20 = (u8*)((u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u));
                            u64 v24 = At<u64>(frame, 0x48);
                            u64 v25 = At<u64>(frame, 0x50);
                            At<u64>(t20, 0x50) = v23;
                            At<u64>(t20, 0x40) = v24;
                            At<u64>(t20, 0x48) = v25;
                        }
                        break;
                    case 4:
                        {
                            u64 v26 = At<u64>(frame, 0x48);
                            u64 v27 = At<u64>(frame, 0x50);
                            u64 v28 = At<u64>(frame, 0x58);
                            u8* t21 = (u8*)((u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u));
                            At<u32>(t21, 0x58) = At<u32>(frame, 0x60);
                            At<u64>(t21, 0x48) = v27;
                            At<u64>(t21, 0x50) = v28;
                            At<u64>(t21, 0x40) = v26;
                        }
                        break;
                    }
                }
                m24 = r6;
            }
            u64 t22 = l6 - 0x10ull;
            if (l6 == 0x10ull) {
                m25 = m24;
                break;
            }
            l4 = m24;
            l5 = (u64)l5 + 0x10;
            l6 = t22;
        }
        m27 = m25;
    }
    return m27;
}
