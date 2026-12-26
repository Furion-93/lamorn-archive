// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");
void Fn_71000F01F0(void*, void*) __asm__("Fn_71000F01F0");

struct Obj31FA9C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x5C];
    u8 mUnk60;  // 0x60
};

void* Init31FA9C(Obj31FA9C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710031FA9C
void* Init31FA9C(Obj31FA9C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m74;
    void* m73;
    if ((u64)self == (u64)a1) {
        m74 = a1;
        m73 = self;
    } else {
        u32 v0 = At<u8>(a1, 0x60);
        void* m26;
        if (v0 == 0) {
            if (self->mUnk60 != 0) {
                if (!((s32)self->mUnk00 < (s32)1)) {
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)self + 0x8;
                    u64 l9 = (u64)a1;
                    u64 l10 = a2;
                    u64 l11 = 0;
                    u64 l12 = (u64)self + 0x8;
                    u64 l13 = a3;
                    u64 l14 = a4;
                    u64 l15 = a5;
                    u64 l16 = a6;
                    u64 l17 = a7;
                    for (;;) {
                        Floats4f r0 = ((Floats4f (*)(u64))VtableEntry(l12, 0))(l8);
                        u64 v5 = (u64)(s32)self->mUnk00;
                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)v5) {
                            l0 = r0.f0;
                            l1 = r0.f1;
                            l2 = r0.f2;
                            l3 = r0.f3;
                            l8 = (u64)l12 + 0x28;
                            l9 = 0;
                            l11 = (u64)l11 + 0x1;
                            l12 = (u64)l12 + 0x28;
                            continue;
                        }
                        break;
                    }
                }
            }
            self->mUnk60 = 0;
            m26 = self;
        } else {
            Fn_71000F01F0(self, a1);
            m26 = self;
        }
        u32 v6 = At<u8>(a1, 0x90);
        u32 v7 = At<u8>(m26, 0x90);
        if (v6 == 0) {
            if (v7 != 0) {
                ((void (*)(void*))At<u64>(At<u8*>(m26, 0x68), 0))((u8*)m26 + 0x68);
            }
            At<u8>(m26, 0x90) = 0;
        } else {
            if (v7 != 0) {
                if (At<u64>(m26, 0x70) != At<u64>(a1, 0x70)) {
                    if ((s32)DROP_REF_COUNT(At<u64>(m26, 0x78)) <= 0) {
                        u64 v13 = At<u64>(m26, 0x78);
                        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                    }
                    At<u64>(m26, 0x70) = At<u64>(a1, 0x70);
                    u64 v17 = At<u64>(a1, 0x78);
                    At<u64>(m26, 0x78) = v17;
                    ADD_REF_COUNT(v17);
                }
                At<u64>(m26, 0x80) = At<u64>(a1, 0x80);
                At<u32>(m26, 0x88) = At<u32>(a1, 0x88);
            } else {
                At<void*>(m26, 0x68) = gRefValueBaseVtbl;
                At<u64>(m26, 0x70) = At<u64>(a1, 0x70);
                u64 v21 = At<u64>(a1, 0x78);
                At<u64>(m26, 0x78) = v21;
                ADD_REF_COUNT(v21);
                u64 v22 = At<u64>(a1, 0x80);
                At<void*>(m26, 0x68) = gRefValueVtbl;
                At<u64>(m26, 0x80) = v22;
                At<u32>(m26, 0x88) = At<u32>(a1, 0x88);
                At<u8>(m26, 0x90) = 1;
            }
        }
        m74 = a1;
        m73 = m26;
    }
    At<u64>(m73, 0x98) = At<u64>(m74, 0x98);
    return m73;
}
