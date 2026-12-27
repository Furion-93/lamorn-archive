// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj6D9154 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
    u8 mUnk1E;  // 0x1E
    u8 mUnk1F;  // 0x1F
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mUnk22;  // 0x22
    u8 mUnk23;  // 0x23
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
    u8 mUnk27;  // 0x27
};

void Init6D9154(Obj6D9154* self, u8* a1);

// 0x71006D9154
void Init6D9154(Obj6D9154* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    At<u32>(a1, 0) = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = (u64)Got_7101822E08;
    u64 m12;
    u64 m11;
    u64 m8;
    if (v1 == 0) {
        m12 = 0;  // count 1
        m11 = v2;  // count 1
        m8 = (u64)self;  // count 1
    } else {
        new ((frame + 0)) Result(((Result (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x20)))(v1));  // count 999
        u64 v5 = At<u64>(frame, 0);  // count 999
        u64 v6 = At<u64>(frame, 0x8);  // count 999
        At<u64>(frame, 0) = 0;  // count 999
        At<u64>(frame, 0x8) = v2;  // count 999
        m12 = v5;  // count 999
        m11 = v6;  // count 999
        m8 = 0;  // count 999
    }
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(a1, 0x8);
    u64 m56;
    u64 m52;
    if (v7 == m12) {
        m56 = m11;
        m52 = m8;
    } else {
        u8* v8 = At<u8*>(a1, 0x10);
        u32 m22;
        u32 t5 = __atomic_sub_fetch((u32*)(v8 + 0x8), 1, __ATOMIC_ACQ_REL);
        m22 = t5;
        u64 m31;
        if ((s32)m22 <= 0) {
            u64 v9 = At<u64>(a1, 0x10);  // count 3
            u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // count 3
            m31 = r1;  // count 3
        } else {
            m31 = m8;
        }
        At<u64>(a1, 0x08) = m12;
        At<u64>(a1, 0x10) = m11;
        ADD_REF_COUNT(v2);
        m56 = v2;
        m52 = m31;
    }
    u32 m65;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m56 + 0x8), 1, __ATOMIC_ACQ_REL);
    m65 = t13;
    u64 m74;
    if ((s32)m65 <= 0) {
        u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)m56, 0), 0x8)))(m56);  // count 5
        m74 = r2;  // count 5
    } else {
        m74 = m52;  // count 4
    }
    u64 m114;
    if (v1 == 0) {
        m114 = m74;
    } else {
        u8* v14 = At<u8*>(frame, 0x8);
        u32 m86;
        u32 t17 = __atomic_sub_fetch((u32*)(v14 + 0x8), 1, __ATOMIC_ACQ_REL);
        m86 = t17;
        u64 m95;
        if ((s32)m86 <= 0) {
            u64 v15 = At<u64>(frame, 0x8);  // count 2
            u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0x8)))(v15);  // count 2
            m95 = r3;  // count 2
        } else {
            m95 = m74;  // count 6
        }
        m114 = m95;
    }
    At<f32>(a1, 0x18) = self->mUnk18;
    At<u8>(a1, 0x1C) = (u8)((u32)self->mUnk1C);
    At<u8>(a1, 0x1D) = (u8)((u32)self->mUnk1D);
    At<u8>(a1, 0x1E) = (u8)((u32)self->mUnk1E);
    At<u8>(a1, 0x1F) = (u8)((u32)self->mUnk1F);
    At<u8>(a1, 0x20) = (u8)((u32)self->mUnk20);
    At<u8>(a1, 0x21) = (u8)((u32)self->mUnk21);
    At<u8>(a1, 0x22) = (u8)((u32)self->mUnk22);
    At<u8>(a1, 0x23) = (u8)((u32)self->mUnk23);
    At<u8>(a1, 0x24) = (u8)((u32)self->mUnk24);
    At<u8>(a1, 0x25) = (u8)((u32)self->mUnk25);
    At<u8>(a1, 0x26) = (u8)((u32)self->mUnk26);
    At<u8>(a1, 0x27) = (u8)((u32)self->mUnk27);
}
