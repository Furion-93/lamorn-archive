// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReadGuid(void*, u64) __asm__("Fn_7100144F8C");
void Fn_71004B84EC(void*, u64) __asm__("Fn_71004B84EC");
void ReserveHeapPodElems654C1C(void*, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");

struct Obj4B83B0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init4B83B0(Obj4B83B0* self, u64 a1, u8* a2, u32 a3, u32 a4, u32 a5, u32 a6);

// 0x71004B83B0
u64 Init4B83B0(Obj4B83B0* self, u64 a1, u8* a2, u32 a3, u32 a4, u32 a5, u32 a6) {  // hot 100000000
    alignas(16) u8 frame[0x10];
    ReadGuid(frame, a1);
    u64 v0 = At<u64>(a2, 0);
    u32 v1 = At<u32>(a2, 0x8);
    u64 v3 = At<u64>(At<u64>(v0, 0), 0x10);
    u64 r1 = ((u64 (*)(u64, u32, u32, u32, u64))v3)(v0, 0, a4, a5, 0);
    u32 v4 = self->mUnk00;
    u32 v5 = self->mUnk04;
    u32 m2;
    if ((s32)v4 >= (s32)v5) {
        u64 t2 = (s32)((v5 == 0) ? 4 : (v5 << 1));  // count 1
        ReserveHeapPodElems654C1C(self, t2);  // count 1
        m2 = self->mUnk00;  // count 1
    } else {
        m2 = v4;
    }
    u64 v7 = self->mUnk08;
    self->mUnk00 = m2 + 1;
    u64 t4 = v7 + ((u64)(s32)m2 << 4);
    u64 v8 = At<u64>(frame, 0);
    u64 v9 = At<u64>(frame, 0x8);
    At<u64>(t4, 0) = v8;
    At<u64>(t4, 0x8) = v9;
    u32 v10 = self->mUnk10;
    u32 v11 = self->mUnk14;
    u32 m6;
    if ((s32)v10 >= (s32)v11) {
        u64 t7 = (s32)((v11 == 0) ? 4 : (v11 << 1));  // count 4
        Fn_71004B84EC((u8*)self + 0x10, t7);  // count 4
        m6 = self->mUnk10;  // count 4
    } else {
        m6 = v10;
    }
    u32 t8 = a6 << 1;
    u8* v13 = (u8*)self->mUnk18;
    u32 t11 = ((t8 & 0x38u) & ~7) | ((a3 >> 0) & 7);
    u64 t13 = (t11 | (v1 << 6)) | (r1 << 32);
    u64 t14 = (u64)(v13) + ((u64)(s32)m6 << 3);
    self->mUnk10 = m6 + 1;
    At<u64>(t14, 0) = t13;
    u32 t15 = At<u32>(a2, 0x8) + (a6 >> 2);
    At<u32>(a2, 0x8) = t15;
    return r1;
}
