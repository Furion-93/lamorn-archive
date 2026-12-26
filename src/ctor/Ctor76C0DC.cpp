// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71013B963E[] __asm__("g_71013B963E");  // "MaterialArchive.arc"
extern u8 kAvgMaxA[] __asm__("g_71013BE6EC") __attribute__((aligned(4)));
extern u8 gBootMode[] __asm__("g_71018822B8") __attribute__((aligned(8)));
f32 Fn_710076C228(u64) __asm__("Fn_710076C228");
Result Fn_710076C250(void*) __asm__("Fn_710076C250") NOCAPTURE;
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj76C0DC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

void Init76C0DC(Obj76C0DC* self);

// 0x710076C0DC
void Init76C0DC(Obj76C0DC* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk10;
    if (((v0 >> 0) & 1) != 0) {
        u64 v1 = self->mUnk08;
        u64 m13;
        if (v1 == 0) {
            At<void*>(frame, 0) = Vtable_71013B963E;
            At<u64>(frame, 0x8) = 0;
            At<u64>(frame, 0x10) = 0x13;
            new (frame + 0x18) Result(Fn_710076C250(frame));
            u64 v2 = At<u64>(frame, 0x18);
            At<u64>(frame, 0x18) = 0;
            u64 v3 = self->mUnk08;
            u64 m7;
            if ((u8*)v3 == (u8*)v2) {
                m7 = v3;
            } else {
                self->mUnk08 = v2;
                u64 m6;
                if (v3 == 0) {
                    m6 = v3;
                } else {
                    ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
                    u64 v6 = At<u64>(frame, 0x18);
                    u64 m4;
                    if (v6 == 0) {
                        m4 = v6;
                    } else {
                        At<u64>(frame, 0x18) = 0;
                        u64 r2 = ((u64 (*)(u64))VtableEntry(v6, 0x8))(v6);
                        m4 = r2;
                    }
                    m6 = m4;
                }
                m7 = m6;
            }
            u8* v9 = At<u8*>(frame, 0x8);
            u64 m12;
            if (v9 == 0) {
                m12 = m7;
            } else {
                u32 t0 = __atomic_fetch_sub(&At<u32>(v9, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m10 = t0 != 1;
                u64 m11;
                if (m10 != 0) {
                    m11 = m7;
                } else {
                    u64 r3 = Free(At<u64>(frame, 0x8));
                    m11 = r3;
                }
                m12 = m11;
            }
            m13 = m12;
        } else {
            m13 = (u64)self;
        }
        f32 r4 = Fn_710076C228(m13);
        u64 v11 = self->mUnk08;
        f32 v12 = At<f32>(kAvgMaxA, 0);
        At<u8>(frame, 0x4) = 1;
        f32 t4 = r4 * v12;
        At<f32>(frame, 0) = t4;
        ((void (*)(u64, void*, f32, f32))VtableEntry(v11, 0x10))(v11, frame, t4, v12);
        u64 v15 = self->mUnk08;
        u64 r6 = ((u64 (*)(u64))VtableEntry(v15, 0x18))(v15);
        if ((((u32)r6 >> 0) & 1) != 0) {
            At<u8>(gBootMode, 0) = 1;
            u64 v18 = self->mUnk08;
            if (v18 != 0) {
                self->mUnk08 = 0;
                ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);
            }
            self->mUnk10 = (u8)(self->mUnk10 & 0xFEu);
        } else {
            u64 v22 = self->mUnk08;
            u64 r8 = ((u64 (*)(u64))VtableEntry(v22, 0x20))(v22);
            if ((((u32)r8 >> 0) & 1) != 0) {
                u64 v25 = self->mUnk08;
                if (v25 != 0) {
                    self->mUnk08 = 0;
                    ((u64 (*)(u64))VtableEntry(v25, 0x8))(v25);
                }
                self->mUnk10 = (u8)(self->mUnk10 & 0xFEu);
            }
        }
    }
}
