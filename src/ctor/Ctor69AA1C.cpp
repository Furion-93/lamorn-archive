// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj69AA1C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xB0];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

void Init69AA1C(Obj69AA1C* self, u8* a1);

// 0x710069AA1C
void Init69AA1C(Obj69AA1C* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u8>(v0, 0x3C);
    void* m6;
    if (v1 != 0) {
        At<u16>(At<u64>(a1, 0), 0x94) = (u16)(At<u8>(v0, 0x41) == 0 ? 4 : 5);  // cold
        m6 = a1;  // cold
    } else {
        u32 v4 = At<u8>(v0, 0x3D);
        void* m2;
        if (v4 != 0) {
            At<u16>(At<u64>(a1, 0), 0x94) = 2;  // warm 3
            m2 = a1;  // warm 3
        } else {
            m2 = a1;
        }
        m6 = m2;
    }
    u64 v6 = self->mUnkE0;
    u64 v7 = At<u64>(m6, 0);
    u64 m25;
    u64 m23;
    if (v6 == v7) {
        m25 = v6;
        m23 = (u64)self;
    } else {
        u32 m10 = DROP_REF_COUNT(self->mUnkE8);
        u64 m15;
        if ((s32)m10 <= 0) {
            u64 v9 = self->mUnkE8;  // warm 300
            u64 r0 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 300
            m15 = r0;  // warm 300
        } else {
            m15 = (u64)self;
        }
        self->mUnkE0 = At<u64>(m6, 0);
        u64 v13 = At<u64>(m6, 0x8);
        self->mUnkE8 = v13;
        ADD_REF_COUNT(v13);
        m25 = At<u64>(m6, 0);
        m23 = m15;
    }
    u64 v15 = At<u64>(m6, 0x8);
    ADD_REF_COUNT(v15);
    if (self->mUnk20 != m25) {
        if ((s32)DROP_REF_COUNT(self->mUnk28) <= 0) {
            u64 v18 = self->mUnk28;  // warm 5
            u64 r1 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 5
        }
        self->mUnk20 = m25;
        self->mUnk28 = v15;
        ADD_REF_COUNT(v15);
    }
    if ((s32)DROP_REF_COUNT(v15) <= 0) {
        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // warm 6
        return;  // warm 6
    }
}
