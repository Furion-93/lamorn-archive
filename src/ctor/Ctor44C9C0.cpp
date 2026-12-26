// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ReadHeader(void*, u64) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
u64 Fn_710044CAC0() __asm__("Fn_710044CAC0");
void Fn_710044CAE0(u64, u64, u64, u64, void*, u64) __asm__("Fn_710044CAE0");
u64 Fn_710058ABF0(u64) __asm__("Fn_710058ABF0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj44C9C0 {
    u8 mPad00[0x60];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x14];
    u64 mUnk80;  // 0x80
};

u32 Fn_710044C9C0(Obj44C9C0* self, u64 a1) __asm__("Fn_710044C9C0");

// 0x710044C9C0
u32 Fn_710044C9C0(Obj44C9C0* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 r0 = Fn_710058ABF0(a1);
    u32 m42;
    if ((u32)r0 != 0x4D524652u) {
        m42 = 0;
    } else {
        Fn_710036D114(loc8 + 0x20, a1);
        u32 v0 = At<u32>(loc8, 0x38);
        u32 m34;
        if (v0 != 0x52524554u) {
            m34 = 0;
        } else {
            u32 v1 = At<u32>(loc8, 0x3C);
            u64 r2 = Fn_710044CAC0();
            u32 m26;
            if (v1 != (u32)r2) {
                m26 = 0;
            } else {
                ReadHeader(loc8, a1);
                u32 v2 = At<u32>(loc8, 0);
                u32 t0 = v2 == 0x4E414843u;
                if (v2 == 0x4E414843u) {
                    u64 r4 = AllocTagged(0x378, kAllocTag, 0);
                    u32 v3 = self->mUnk60;
                    Fn_710044CAE0(r4, a1, (u64)self->mUnk64, (u64)v3, (u8*)self + 0x30, (u64)self->mUnk68);
                    u64 v6 = self->mUnk80;
                    if (v6 != r4) {
                        self->mUnk80 = r4;
                        if (v6 != 0) {
                            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // warm 10
                        }
                    }
                }
                m26 = t0;
            }
            m34 = m26;
        }
        m42 = m34;
    }
    return m42;
}
