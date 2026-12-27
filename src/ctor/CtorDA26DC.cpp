// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDA26DC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitDA26DC(ObjDA26DC* self, u8* a1, u8* a2, u8* a3);

// 0x7100DA26DC
void InitDA26DC(ObjDA26DC* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0);
    void* m24;
    if (v0 == 0) {
        m24 = self;  // cold
    } else {
        u64 v1 = self->mUnk10;
        if (v1 == v0) {
        } else {
            u8* v2 = (u8*)self->mUnk18;
            u32 m1;
            m1 = __atomic_sub_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
            if ((s32)m1 <= 0) {
                u64 v3 = self->mUnk18;  // cold
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
            }
            self->mUnk10 = At<u64>(a2, 0);
            u64 v7 = At<u64>(a2, 0x8);
            self->mUnk18 = v7;
            ADD_REF_COUNT(v7);
        }
        m24 = self;
    }
    u64 v8 = At<u64>(a3, 0);
    if (v8 != 0) {
        u64 v9 = At<u64>(m24, 0x48);
        if (v9 != v8) {
            u8* v10 = At<u8*>(m24, 0x50);
            if ((s32)DROP_REF_COUNT(v10) <= 0) {
                u64 v11 = At<u64>(m24, 0x50);  // count 1
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // count 1
            }
            At<u64>(m24, 0x48) = At<u64>(a3, 0);
            u64 v15 = At<u64>(a3, 0x8);
            At<u64>(m24, 0x50) = v15;
            ADD_REF_COUNT(v15);
        }
    }
    u8* v16 = At<u8*>(a2, 0);
    f32 m51 = v16 == 0 ? 1.0f : (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)At<u8>(v16, 0x25)));
    f32 v18 = At<f32>(a1, 0);
    f32 v19 = At<f32>(a1, 0x4);
    At<f32>(m24, 0x80) = (f32)__builtin_bit_cast(s32, v18);
    At<f32>(m24, 0x84) = (f32)__builtin_bit_cast(s32, v19);
    At<f32>(m24, 0x88) = m51;
}
