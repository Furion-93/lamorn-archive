// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kSegmentBase[] __asm__("g_71013BFD50");
extern u8 G_71018F0BC8[] __asm__("g_71018F0BC8") __attribute__((aligned(8)));
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
Floats4f TurnFlat(void*, void*, void*) __asm__("Fn_7100152420");
void Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71004BEABC(u64, void*, u64) __asm__("Fn_71004BEABC");
Result QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");

struct ObjBFECD0 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
};

u64 Fn_7100BFECD0(ObjBFECD0* self, u8* a1) __asm__("Fn_7100BFECD0");

// 0x7100BFECD0
u64 Fn_7100BFECD0(ObjBFECD0* self, u8* a1) {
    alignas(4) u8 loc24[0x7C];
    alignas(4) u8 loc14[0x10];
    alignas(8) u8 loc8[0xC];
    u64 r0 = FindNamed(self, (u8*)a1 + 0x38, (u64)At<u32>(G_71018F0BC8, 0), 0xE5F0B0FD);
    u64 m20;
    if ((u32)((u32)r0 + 1) == 0) {
        m20 = r0;
    } else {
        u64 t1 = (u64)(((u64)((u32)r0 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
        u8* t2 = (u8*)((u64)((u8*)a1 + 0x570160) + t1);
        u64 v1 = At<u64>(t2, 0);
        u64 m16;
        if (v1 == 0) {
            m16 = r0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m12;
            if (v2 != (u32)r0) {
                m12 = r0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m8;
                if (t3 != 2) {
                    m8 = r0;
                } else {
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u64 m4;
                    if ((u32)r1 != 0xC0366DC7u) {
                        m4 = r1;
                    } else {
                        u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnkB4 & 0x1FFFFull)]);
                        u64 v7 = At<u64>(t6, 0);
                        ((void (*)(u64))VtableEntry(v7, 0x10))(v7);
                        u64 r3 = Fn_71003D9C68(v7, a1, v1);
                        u64 m0;
                        if ((((u32)r3 >> 0) & 1) == 0) {
                            m0 = r3;
                        } else {
                            u8* v11 = At<u8*>(At<u8*>(v1, 0x20), 0x38);
                            At<u32>(loc24, 0x58) = 0x40C90FDB;
                            f32 v12 = At<f32>(v11, 0x8);
                            f32 v13 = At<f32>(v11, 0x18);
                            At<f32>(loc24, 0x30) = v12;
                            At<f32>(loc24, 0x34) = v13;
                            At<f32>(loc24, 0x38) = At<f32>(v11, 0x28);
                            Floats4f r4 = TurnFlat(kSegmentBase, loc24 + 0x30, loc24 + 0x58);
                            At<f32>(loc14, 0x8) = r4.f2;
                            At<f32>(loc14, 0xC) = r4.f3;
                            f32 v15 = At<f32>(v11, 0x2C);
                            At<f32>(loc14, 0) = r4.f0;
                            At<f32>(loc14, 0x4) = r4.f1;
                            f32 v16 = At<f32>(v11, 0xC);
                            f32 v17 = At<f32>(v11, 0x1C);
                            At<f32>(loc8, 0x8) = v15;
                            At<f32>(loc8, 0) = v16;
                            At<f32>(loc8, 0x4) = v17;
                            new (loc24) Result(QuatPosToMatrix285734(loc14, loc8));
                            u64 t7 = (u64)self->mUnkA8 & 0x1FFFFull;
                            u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);
                            u64 v19 = At<u64>(t9, 0);
                            ((void (*)(u64))VtableEntry(v19, 0x10))(v19);
                            Fn_7100216650(v19, a1, loc24, 1, 0, 0);
                            u64 t10 = (u64)self->mUnkB8 & 0x1FFFFull;
                            u8* t12 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t10]);
                            u64 v23 = At<u64>(t12, 0);
                            ((void (*)(u64))VtableEntry(v23, 0x10))(v23);
                            u64 r9 = Fn_71004BEABC(v23, a1, 8);
                            m0 = r9;
                        }
                        m4 = m0;
                    }
                    m8 = m4;
                }
                m12 = m8;
            }
            m16 = m12;
        }
        m20 = m16;
    }
    return m20;
}
