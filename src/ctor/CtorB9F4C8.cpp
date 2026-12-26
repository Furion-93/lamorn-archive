// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 LazyObject3Of(u64, u64, void*) __asm__("Fn_71004674C4");
u64 LazyObjectOwner_Get(u64, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct ObjB9F4C8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mPad28[0x3];
    u8 mUnk2B;  // 0x2B
    u8 mPad2C[0x3];
    u8 mUnk2F;  // 0x2F
};

u64 InitB9F4C8(ObjB9F4C8* self, u64 a1);

// 0x7100B9F4C8
u64 InitB9F4C8(ObjB9F4C8* self, u64 a1) {
    u32 v0 = self->mUnk20;
    u32 t0 = (v0 >> 26) & 7;
    u64 m38;
    if (t0 != 0) {
        u64 m18;  // warm 1
        if (t0 != 3) {  // warm 1
            m18 = (u64)self;  // warm 1
        } else {
            u64 r0 = LazyObject3Of(a1, 3, (u8*)self + 0x38);  // cold
            u64 v2 = (u64)VtableEntry(r0, 0x48);  // cold
            u64 r1 = ((u64 (*)(u64, u64, void*))v2)(r0, a1, (u8*)self + 0x20);  // cold
            self->mUnk20 = (u32)r1;  // cold
            u64 v4 = (u64)VtableEntry(r0, 0x48);  // cold
            u64 r2 = ((u64 (*)(u64, u64, void*))v4)(r0, a1, (u8*)self + 0x24);  // cold
            u32 v5 = self->mUnk2B;  // cold
            self->mUnk24 = (u32)r2;  // cold
            u64 m4;  // cold
            if (((v5 >> 6) & 1) == 0) {  // cold
                m4 = r2;  // cold
            } else {
                u64 v7 = (u64)VtableEntry(r0, 0x48);  // cold
                u64 r3 = ((u64 (*)(u64, u64, void*))v7)(r0, a1, (u8*)self + 0x28);  // cold
                At<u32>(self, 0x28) = (u32)r3;  // cold
                m4 = r3;  // cold
            }
            u32 v8 = self->mUnk2F;  // cold
            u64 m11;  // cold
            if (((v8 >> 6) & 1) == 0) {  // cold
                m11 = m4;  // cold
            } else {
                u64 v10 = (u64)VtableEntry(r0, 0x48);  // cold
                u64 r4 = ((u64 (*)(u64, u64, void*))v10)(r0, a1, (u8*)self + 0x2C);  // cold
                At<u32>(self, 0x2C) = (u32)r4;  // cold
                m11 = r4;  // cold
            }
            m18 = m11;  // cold
        }
        m38 = m18;  // cold
    } else {
        u64 r5 = LazyObjectOwner_Get(a1, 0, 0xFFFF);
        u64 r6 = ((u64 (*)(u64, u64, void*))VtableEntry(r5, 0x48))(r5, a1, (u8*)self + 0x20);
        self->mUnk20 = (u32)r6;
        u32 v13 = self->mUnk24;
        u64 r7 = LazyObjectOwner_Get(a1, (u64)((v13 >> 26) & 7), 0xFFFF);
        u64 r8 = ((u64 (*)(u64, u64, void*))VtableEntry(r7, 0x48))(r7, a1, (u8*)self + 0x24);
        self->mUnk24 = (u32)r8;
        u32 v16 = At<u32>(self, 0x28);
        u64 m25;
        if (((v16 >> 30) & 1) == 0) {
            m25 = (u64)v16;
        } else {
            u64 r9 = LazyObjectOwner_Get(a1, (u64)((v16 >> 26) & 7), 0xFFFF);
            u64 r10 = ((u64 (*)(u64, u64, void*))VtableEntry(r9, 0x48))(r9, a1, (u8*)self + 0x28);
            m25 = r10;
        }
        u32 v19 = At<u32>(self, 0x2C);
        At<u32>(self, 0x28) = (u32)m25;
        u32 m33;
        u64 m31;
        if (((v19 >> 30) & 1) == 0) {
            m33 = v19;
            m31 = m25;
        } else {
            u64 r11 = LazyObjectOwner_Get(a1, (u64)((v19 >> 26) & 7), 0xFFFF);
            u64 r12 = ((u64 (*)(u64, u64, void*))VtableEntry(r11, 0x48))(r11, a1, (u8*)self + 0x2C);
            m33 = (u32)r12;
            m31 = r12;
        }
        At<u32>(self, 0x2C) = m33;
        m38 = m31;
    }
    u8* v22 = (u8*)self->mUnk10;
    u64 m59;
    if (v22 == 0) {
        m59 = m38;
    } else {
        u32 v23 = At<u32>(v22, 0x18);
        u64 m52;
        if ((s32)v23 >= (s32)1) {
            u64 m45;  // cold
            u64 l0 = m38;  // cold
            u64 l1 = 0;  // cold
            for (;;) {  // cold
                u8* t4 = (u8*)((u64)&((u64*)(At<u64>(v22, 0x20)))[l1]);  // cold
                u64 v25 = At<u64>(t4, 0);  // cold
                u64 r13 = ((u64 (*)(u64, u64))VtableEntry(v25, 0x148))(v25, a1);  // cold
                u64 v28 = (u64)(s32)At<u32>(v22, 0x18);  // cold
                if ((s64)(u64)((u64)l1 + 0x1) >= (s64)v28) {  // cold
                    m45 = r13;  // cold
                    break;
                } else {
                    l0 = r13;  // cold
                    l1 = (u64)l1 + 0x1;  // cold
                    continue;
                }
            }
            m52 = m45;  // cold
        } else {
            m52 = m38;
        }
        m59 = m52;
    }
    return m59;
}
