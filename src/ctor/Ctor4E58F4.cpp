// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71004E5AFC(void*, u32) __asm__("Fn_71004E5AFC");
u64 Fn_71004E5B18(void*, u32, void*) __asm__("Fn_71004E5B18");

struct Obj4E58F4 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg1_4E58F4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_71004E58F4(Obj4E58F4* self, Arg1_4E58F4* a1) __asm__("Fn_71004E58F4");

// 0x71004E58F4
void Fn_71004E58F4(Obj4E58F4* self, Arg1_4E58F4* a1) {  // hot
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk10;
    if (!((u32)(v0 + 1) != 0)) {
        self->mUnk10 = a1->mUnk18;
        u64 r0 = Fn_71004E5AFC(a1, 0);
        u64 v2 = At<u64>(r0, 0x8);
        u64 v3 = (u64)(s32)At<u32>(r0, 0);
        At<u64>(frame, 0) = v2;
        At<u64>(frame, 0x8) = v3;
        Fn_71004E5B18(self, 0, frame);
        u64 r2 = Fn_71004E5AFC(a1, 1);
        u64 v4 = At<u64>(r2, 0x8);
        u64 v5 = (u64)(s32)At<u32>(r2, 0);
        At<u64>(frame, 0) = v4;
        At<u64>(frame, 0x8) = v5;
        Fn_71004E5B18(self, 1, frame);
        u64 r4 = Fn_71004E5AFC(a1, 2);
        u64 v6 = At<u64>(r4, 0x8);
        u64 v7 = (u64)(s32)At<u32>(r4, 0);
        At<u64>(frame, 0) = v6;
        At<u64>(frame, 0x8) = v7;
        Fn_71004E5B18(self, 2, frame);
        u64 r6 = Fn_71004E5AFC(a1, 3);
        u64 v8 = At<u64>(r6, 0x8);
        u64 v9 = (u64)(s32)At<u32>(r6, 0);
        At<u64>(frame, 0) = v8;
        At<u64>(frame, 0x8) = v9;
        Fn_71004E5B18(self, 3, frame);
        u64 r8 = Fn_71004E5AFC(a1, 4);
        u64 v10 = At<u64>(r8, 0x8);
        u64 v11 = (u64)(s32)At<u32>(r8, 0);
        At<u64>(frame, 0) = v10;
        At<u64>(frame, 0x8) = v11;
        Fn_71004E5B18(self, 4, frame);
        u64 r10 = Fn_71004E5AFC(a1, 5);
        u64 v12 = At<u64>(r10, 0x8);
        u64 v13 = (u64)(s32)At<u32>(r10, 0);
        At<u64>(frame, 0) = v12;
        At<u64>(frame, 0x8) = v13;
        Fn_71004E5B18(self, 5, frame);
        u64 r12 = Fn_71004E5AFC(a1, 6);
        u64 v14 = At<u64>(r12, 0x8);
        u64 v15 = (u64)(s32)At<u32>(r12, 0);
        At<u64>(frame, 0) = v14;
        At<u64>(frame, 0x8) = v15;
        Fn_71004E5B18(self, 6, frame);
        u64 r14 = Fn_71004E5AFC(a1, 7);
        u64 v16 = At<u64>(r14, 0x8);
        u64 v17 = (u64)(s32)At<u32>(r14, 0);
        At<u64>(frame, 0) = v16;
        At<u64>(frame, 0x8) = v17;
        Fn_71004E5B18(self, 7, frame);
        u64 r16 = Fn_71004E5AFC(a1, 8);
        u64 v18 = At<u64>(r16, 0x8);
        u64 v19 = (u64)(s32)At<u32>(r16, 0);
        At<u64>(frame, 0) = v18;
        At<u64>(frame, 0x8) = v19;
        Fn_71004E5B18(self, 8, frame);
        u64 r18 = Fn_71004E5AFC(a1, 9);
        u64 v20 = At<u64>(r18, 0x8);
        u64 v21 = (u64)(s32)At<u32>(r18, 0);
        At<u64>(frame, 0) = v20;
        At<u64>(frame, 0x8) = v21;
        Fn_71004E5B18(self, 9, frame);
        u64 r20 = Fn_71004E5AFC(a1, 0xA);
        u64 v22 = At<u64>(r20, 0x8);
        u64 v23 = (u64)(s32)At<u32>(r20, 0);
        At<u64>(frame, 0) = v22;
        At<u64>(frame, 0x8) = v23;
        Fn_71004E5B18(self, 0xA, frame);
    }
}
