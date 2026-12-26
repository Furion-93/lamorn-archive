// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");

struct ObjF85DD0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x1C];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x149];
    u8 mUnk236;  // 0x236
    u8 mPad237[0x3];
    u8 mUnk23A;  // 0x23A
};

struct Arg2_F85DD0 {
    u64 mUnk00;  // 0x00
};

void Fn_7100F85DD0(ObjF85DD0* self, u64 a1, Arg2_F85DD0* a2) __asm__("Fn_7100F85DD0");

// 0x7100F85DD0
void Fn_7100F85DD0(ObjF85DD0* self, u64 a1, Arg2_F85DD0* a2) {
    u8* v0 = (u8*)a2->mUnk00;
    if (v0 == 0) {
        return;  // cold
    }
    u32 v1 = At<u32>(v0, 0x8);
    if (v1 != 0x2CABA333u) {
        return;  // warm 1
    }
    self->mUnk236 = At<u8>(v0, 0xC);
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u32 m22;
    if (t0 != 0xD8u) {
        m22 = 0;
    } else {
        u32 v4 = self->mUnkCC;
        void* m2;
        u64 m0;
        u32 m1;
        if (((v4 >> 31) & 1) == 0) {
            u64 v5 = self->mUnkA8;  // warm 2
            u8* t1 = (u8*)((u64)(v5 + ((u64)v4 << 4)));  // warm 2
            u64 v7 = At<u64>(t1, 0x8);  // warm 2
            u32 t2 = (u32)((At<u64>(t1, 0) != 0) ? 1 : 0);  // warm 2
            m2 = (u8*)v7 + 0x8;  // warm 2
            m0 = v7;  // warm 2
            m1 = t2;  // warm 2
        } else {
            u64 v8 = At<u64>(gNullOwner, 0);
            m2 = (u8*)v8 + 0x8;
            m0 = v8;
            m1 = 0;
        }
        __atomic_add_fetch((u32*)((u8*)m2), 1, __ATOMIC_ACQ_REL);
        u32 m7;
        u32 t8 = __atomic_sub_fetch((u32*)((u8*)m0 + 0x8), 1, __ATOMIC_ACQ_REL);
        m7 = t8;
        if ((s32)m7 <= 0) {
            u8* v9 = At<u8*>(m0, 0);  // warm 3
            ((void (*)(u64))At<u64>(v9, 0x8))(m0);  // warm 3
        }
        u32 t11 = (u32)((((u32)self->mUnk236) != 0) ? 0 : m1);
        u32 m14;
        if (t11 == 1) {
            u32 v12 = (u32)self->mUnk23A;  // warm 4
            u32 v13 = (u32)self->mUnkEC;  // warm 4
            u32 t12 = (u32)(((v12 == 0) ? v13 == 0 : 1) ? 1 : 0);  // warm 4
            m14 = t12;  // warm 4
        } else {
            m14 = 0;
        }
        m22 = m14;
    }
    u64 v14 = self->mUnk48;
    if (v14 == 0) {
        return;  // warm 5
    }
    u64 v16 = (u64)VtableEntry(v14, 0x10);
    ((u64 (*)(u64, void*, u64, u64))v16)(v14, (u8*)self + 0x40, (u64)m22, v16);
}
