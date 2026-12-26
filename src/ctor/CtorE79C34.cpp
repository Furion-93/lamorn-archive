// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE79C34 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

void Fn_7100E79C34(ObjE79C34* self, u8* a1, u64 a2) __asm__("Fn_7100E79C34");

// 0x7100E79C34
void Fn_7100E79C34(ObjE79C34* self, u8* a1, u64 a2) {
    u64 m3;
    void* m0;
    u64 m2;
    u64 m1;
    u64 m5;
    u64 m4;
    if ((((u32)a2 >> 0) & 1) != 0) {
        m3 = 0;  // cold
        m0 = a1;  // cold
        m2 = 0;  // cold
        m1 = 0;  // cold
        m5 = 0;  // cold
        m4 = 0;  // cold
    } else {
        u64 v0 = At<u64>(a1, 0);
        u64 t0 = v0 - At<u64>(a1, 0x8);
        u64 v2 = At<u64>(a1, 0x18);
        u64 v3 = At<u64>(a1, 0x28);
        u64 v4 = At<u64>(a1, 0x38);
        u64 v5 = At<u64>(a1, 0x48);
        m3 = t0;
        m0 = a1;
        m2 = v0 - v2;
        m1 = v0 - v3;
        m5 = v0 - v4;
        m4 = v0 - v5;
    }
    u64 v6 = self->mUnk08;
    u64 v7 = self->mUnk10;
    u64 v8 = self->mUnk18;
    self->mUnk08 = (v6 < m3) ? 0 : (v6 - m3);
    u64 v9 = At<u64>(m0, 0x10);
    self->mUnk10 = (v9 > v7) ? v9 : v7;
    self->mUnk18 = (v8 < m2) ? 0 : (v8 - m2);
    u32 v10 = At<u32>(m0, 0x20);
    u32 v11 = self->mUnk20;
    u32 v12 = self->mUnk24;
    self->mUnk20 = v11 + v10;
    self->mUnk24 = v12 + At<u32>(m0, 0x24);
    u64 v14 = self->mUnk28;
    u32 v15 = self->mUnk30;
    u32 v16 = self->mUnk34;
    self->mUnk28 = (v14 < m1) ? 0 : (v14 - m1);
    self->mUnk30 = v15 + At<u32>(m0, 0x30);
    self->mUnk34 = v16 + At<u32>(m0, 0x34);
    u64 v19 = self->mUnk38;
    u32 v20 = self->mUnk40;
    u32 v21 = self->mUnk44;
    self->mUnk38 = (v19 < m5) ? 0 : (v19 - m5);
    self->mUnk40 = v20 + At<u32>(m0, 0x40);
    self->mUnk44 = v21 + At<u32>(m0, 0x44);
    u64 v24 = self->mUnk48;
    u32 v25 = self->mUnk50;
    u32 v26 = self->mUnk54;
    self->mUnk48 = (v24 < m4) ? 0 : (v24 - m4);
    self->mUnk50 = v25 + At<u32>(m0, 0x50);
    self->mUnk54 = v26 + At<u32>(m0, 0x54);
}
