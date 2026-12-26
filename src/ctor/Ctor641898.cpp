// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Update(u64, void*) __asm__("Fn_7100084C8C");
void Fn_71006419A0(u64, void*) __asm__("Fn_71006419A0");

struct Obj641898 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u16 mUnk14;  // 0x14
    u16 mUnk16;  // 0x16
};

u32 Init641898(Obj641898* self, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100641898
u32 Init641898(Obj641898* self, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u8* t0 = (u8*)((u64)((u64)self + (u64)((u32)self->mUnk16)));
    if (!(At<u32>(t0, 0xC) == (u32)a1)) {
        if (!((u32)((u32)a1 + 1) == 0)) {
            if (!((((u32)a1 >> 29) & 1) == 0)) {
                At<u32>(t0, 0xC) = (u32)a1;
                u8* v2 = (u8*)self->mUnk08;
                u32 v3 = (u32)At<u8>(v2, 0x3B);
                if (!((u64)v3 == 0)) {
                    u8* v4 = At<u8*>(v2, 0x50);
                    u32 t1 = (u32)((u32)a1 & 0xFFFFu);
                    u64 l0 = (u64)v4 + 0x4;
                    u64 l1 = (u64)v3;
                    for (;;) {
                        if (((u32)At<u16>((void*)l0, -4)) == t1) {
                            At<u16>(t0, 0x20) = (u16)At<u32>((void*)l0, 0);
                            break;
                        }
                        u64 t2 = (u64)(l1 - 1);
                        if (l1 == 1) {
                            break;
                        }
                        l0 = (u64)(u8*)l0 + 0x8;
                        l1 = t2;
                    }
                }
                u32 v7 = At<u32>(t0, 0x4);
                u32 t3 = (u32)(At<u32>(t0, 0x8) & 0x80u);
                u32 t4 = (u32)(v7 | t3);
                At<u32>(t0, 0x4) = t4;
            }
        }
        u8* t5 = (u8*)((u64)(self) + (u64)((u32)self->mUnk14));
        u64 v10 = At<u64>(t5, 0);
        if (v10 != 0) {
            f32 l2 = f0;
            f32 l3 = f1;
            f32 l4 = f2;
            f32 l5 = f3;
            f32 l6 = f4;
            f32 l7 = f5;
            f32 l8 = f6;
            f32 l9 = f7;
            u64 l10 = (u64)self;
            u64 l11 = v10;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v12 = (u64)VtableEntry(l11, 0x80);
                Floats4f r0 = ((Floats4f (*)(u64, void*, u32))v12)(l11, self, (u64)(u32)a1);
                u64 v13 = At<u64>((void*)l11, 0x10);
                if (v13 == 0) {
                    break;
                }
                l2 = r0.f0;
                l3 = r0.f1;
                l4 = r0.f2;
                l5 = r0.f3;
                l10 = 0;
                l11 = v13;
            }
        }
        u32 v14 = (u32)self->mUnk16;
        u8* t6 = (u8*)((u64)((u64)self + (u64)v14));
        u32 v15 = At<u32>(t6, 0x4);
        u32 m15;
        if (((v15 >> 5) & 1) != 0) {
            u64 t7 = (u64)((u64)self + (u64)((u32)self->mUnk14));
            u32 t8 = (u32)(v15 & 0xFFFFFFDFu);
            At<u32>(t6, 0x4) = t8;
            Update(t7, self);
            m15 = (u32)self->mUnk16;
        } else {
            m15 = v14;
        }
        u64 t9 = (u64)((u64)self + (u64)m15);
        Fn_71006419A0(t9, self);
    }
    return (u32)a1;
}
