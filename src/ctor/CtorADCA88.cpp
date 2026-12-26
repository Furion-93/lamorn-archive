// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_71009527AC(void*, void*) __asm__("Fn_71009527AC");
u64 Fn_7100985BE8(void*, u64) __asm__("Fn_7100985BE8");
void Free(u64) __asm__("_Z4FreePv");
void ConstructRecord708424(void*, u64) __asm__("_ZN12Record708424C1Ei");

struct ObjADCA88 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE4];
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
    u8 mPad114[0x14];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x6C];
    u8 mUnk1B0;  // 0x1B0
};

struct Arg2_ADCA88 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100ADCA88(ObjADCA88* self, u8* a1, Arg2_ADCA88* a2) __asm__("Fn_7100ADCA88");

// 0x7100ADCA88
u64 Fn_7100ADCA88(ObjADCA88* self, u8* a1, Arg2_ADCA88* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = a2->mUnk10;
    u64 m13;
    if ((s32)v0 < (s32)1) {
        m13 = (u64)self;
    } else {
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u64 v2 = (u64)VtableEntry(t0, 0x20);
        u64 m11;
        if (v2 == 0) {
            m11 = (u64)self;
        } else {
            u64 v4 = At<u64>((u8*)self->mUnk20, 0x90);
            if (self->mUnk140 != v0) {
                ConstructRecord708424(frame + 0x8, (u64)v0);
                At<u64>(self, 0x140) = At<u64>(frame, 0x8);
                Fn_71009527AC((u8*)self + 0x148, frame + 0x10);
                self->mUnk1B0 = At<u8>(frame, 0x78);
                Free(At<u64>(frame, 0x68));
            }
            u64 r3 = Fn_7100985BE8((u8*)self + 0x140, v4);
            self->mUnk110 = (u32)r3;
            u64 m8;
            if ((((u32)r3 >> 31) & 1) != 0) {
                m8 = r3;
            } else {
                u64 v9 = a2->mUnk18;
                u8* t1 = (u8*)((u64)(v9 + ((u64)(u32)r3 << 5)));
                u32 v10 = At<u32>(t1, 0x10);
                u64 m2;
                if ((s32)v10 < (s32)1) {
                    self->mUnk110 = 0xFFFFFFFF;
                    u64 r4 = GetNoRef();
                    u32 v11 = At<u32>(r4, 0x10);
                    u64 v12 = At<u64>(r4, 0);
                    u64 v13 = At<u64>(r4, 0x8);
                    self->mUnk10C = 0xFFFFFFFF;
                    self->mUnk128 = v12;
                    self->mUnk130 = v13;
                    self->mUnk138 = v11;
                    m2 = r4;
                } else {
                    self->mUnk10C = 0;
                    u64 v14 = a2->mUnk18;
                    u8* t2 = (u8*)((u64)(v14 + ((u64)(u32)r3 << 5)));
                    u8* v15 = At<u8*>(t2, 0x18);
                    u64 v16 = At<u64>(v15, 0);
                    u64 v17 = At<u64>(v15, 0x8);
                    self->mUnk138 = At<u32>(v15, 0x10);
                    self->mUnk128 = v16;
                    self->mUnk130 = v17;
                    m2 = r3;
                }
                m8 = m2;
            }
            m11 = m8;
        }
        m13 = m11;
    }
    return m13;
}
