// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_71009527AC(void*, void*) __asm__("Fn_71009527AC");
u32 Fn_7100985BE8(void*, u64) __asm__("Fn_7100985BE8");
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

void Fn_7100ADCA88(ObjADCA88* self, u8* a1, Arg2_ADCA88* a2) __asm__("Fn_7100ADCA88");

// 0x7100ADCA88
[[gnu::cold]] void Fn_7100ADCA88(ObjADCA88* self, u8* a1, Arg2_ADCA88* a2) {  // hot 1000000
    alignas(8) u8 frame[0x78];
    u32 v0 = a2->mUnk10;
    if (!((s32)v0 < (s32)1)) {
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u64 v2 = (u64)VtableEntry(t0, 0x20);
        if (!(v2 == 0)) {
            u64 v4 = At<u64>((u8*)self->mUnk20, 0x90);
            if (self->mUnk140 != v0) {
                ConstructRecord708424(frame + 0x0, (u64)v0);  // count 1960
                At<u64>(self, 0x140) = At<u64>(frame, 0x0);  // count 1960
                Fn_71009527AC((u8*)self + 0x148, frame + 0x8);  // count 1960
                self->mUnk1B0 = At<u8>(frame, 0x70);  // count 1960
                Free(At<u64>(frame, 0x60));  // count 1960
            }
            u64 r3 = Fn_7100985BE8((u8*)self + 0x140, v4);  // count 30000
            self->mUnk110 = (u32)r3;  // count 30000
            if (!((((u32)r3 >> 31) & 1) != 0)) {
                u64 v9 = a2->mUnk18;
                u8* t1 = (u8*)((u64)&((Words<0x20>*)v9)[(u64)(u32)r3]);
                u32 v10 = At<u32>(t1, 0x10);
                if (!((s32)v10 < (s32)1)) {
                    self->mUnk10C = 0;  // count 30000
                    u64 v14 = a2->mUnk18;  // count 30000
                    u8* t2 = (u8*)((u64)&((Words<0x20>*)v14)[(u64)(u32)r3]);  // count 30000
                    u8* v15 = At<u8*>(t2, 0x18);  // count 30000
                    At<Words<0x14>>(self, 0x128) = At<Words<0x14>>(v15, 0x0);  // count 30000
                } else {
                    self->mUnk110 = 0xFFFFFFFF;  // cold
                    u64 r4 = GetNoRef();  // cold
                    At<Words<0x14>>(self, 0x128) = At<Words<0x14>>(r4, 0x0);  // cold
                    self->mUnk10C = 0xFFFFFFFF;  // cold
                }
            }
        }
    }
}
