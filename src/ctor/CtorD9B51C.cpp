// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_InsertD9B688(void*, u64, u64,
                     void*) __asm__("_Z12InsertD9B688P15BlockListD9B688P11BlockD9B688mPK10ItemD9B688") NOCAPTURE;
void ConstructMutex(u64, u64) __asm__("_ZN5MutexC1Ei");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD9B51C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void InitD9B51C(ObjD9B51C* self, u8* a1, u32 a2, u64 a3) __asm__("_Z10InitD9B51CP9ObjD9B51CPhmm");

// 0x7100D9B51C
void InitD9B51C(ObjD9B51C* self, u8* a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    At<Copy8<32>>(self, 0) = At<Copy8<32>>(a1, 0);
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk28 = (u8*)self + 0x30;
    self->mUnk30 = (u8*)self + 0x30;
    self->mUnk20 = (u8*)self + 0x30;
    self->mUnk38 = (u8*)self + 0x30;
    self->mUnk40 = 0;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    ConstructMutex(r0, 1);
    u64 v4 = At<u64>(self, 0x28);
    self->mUnk60 = r0;
    At<u32>(frame, 0) = (u32)a2;
    u64 v5 = At<u64>(v4, 0);
    At<u64>(frame, 0x8) = a3;
    Fn_InsertD9B688((u8*)self + 0x20, v5, At<u64>(v5, 0x10), frame);
}
