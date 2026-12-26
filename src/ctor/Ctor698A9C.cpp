// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710069D868[] __asm__("g_710069D868");
u64 GetWorldId(u64) __asm__("Fn_710057828C");
u64 Fn_7100698BBC(u64, void*) __asm__("Fn_7100698BBC");
u64 Fn_7100698BDC(u64, void*) __asm__("Fn_7100698BDC");
void StartOwner(u64, void*, void*, u64) __asm__("Fn_7100698D84");

struct Obj698A9C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x18];
    u32 mUnkE8;  // 0xE8
};

struct Arg1_698A9C {
    u8 mPad00[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

struct Arg2_698A9C {
    u32 mUnk00;  // 0x00
};

void Fn_7100698A9C(Obj698A9C* self, Arg1_698A9C* a1, Arg2_698A9C* a2) __asm__("Fn_7100698A9C");

// 0x7100698A9C
void Fn_7100698A9C(Obj698A9C* self, Arg1_698A9C* a1, Arg2_698A9C* a2) {
    alignas(8) u8 loc0[0x20];
    alignas(4) u8 loc3C[4];
    u32 v0 = self->mUnkE8;
    if (!((u32)(v0 + 1) != 0)) {
        u64 v1 = self->mUnkC8;
        u32 m20;
        if (v1 == 0) {
            m20 = self->mUnkE8;
        } else {
            u64 v5 = (u64)VtableEntry(v1, 0x20);
            u64 r0 = ((u64 (*)(u64, void*, void*, u64))v5)(v1, a1, self, (u64)a2->mUnk00);
            u32 m13;
            if ((u32)r0 != 0) {
                u32 v6 = a2->mUnk00;  // cold
                self->mUnkE8 = v6;  // cold
                u64 v7 = self->mUnk48;  // cold
                u32 m6;  // cold
                if (v7 == 0) {  // cold
                    m6 = v6;  // cold
                } else {
                    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);  // cold
                    u8* v9 = At<u8*>(v7, 0);  // cold
                    u32 t1 = (u32)((((u32)(v6 + 1) != 0) ? t0 == 0xD8u : 0) ? 1 : 0);  // cold
                    ((u64 (*)(u64, void*, u64))At<u64>(v9, 0x10))(v7, (u8*)self + 0x40, (u64)t1);  // cold
                    m6 = self->mUnkE8;  // cold
                }
                m13 = m6;  // cold
            } else {
                m13 = self->mUnkE8;
            }
            m20 = m13;
        }
        if (!((u32)(m20 + 1) != 0)) {
            if (((u32)At<u8>((u8*)self->mUnk30, 0x24)) != 0) {
                u64 r2 = GetWorldId(self->mUnk20);
                At<u32>(loc0, 0) = (u32)r2;
                u64 r3 = Fn_7100698BDC(a1->mUnk6F0260, loc0);
                if (!((((u32)r3 >> 0) & 1) == 0)) {
                    u64 v18 = a1->mUnk6F0260;
                    u64 r4 = GetWorldId(self->mUnk20);
                    At<u32>(loc3C, 0) = (u32)r4;
                    StartOwner(v18, a1, loc3C, 1);
                }
            }
            u8* v19 = (u8*)self->mUnk20;
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_710069D868;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            Fn_7100698BBC(At<u64>(v19, 0x90), loc0);
        }
    }
}
