// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004E5AFC(void*, u32) __asm__("Fn_71004E5AFC");
u64 Fn_71004E5B18(void*, u32, void*) __asm__("Fn_71004E5B18");

struct Obj4E58F4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

void Fn_71004E58F4(Obj4E58F4* self, u8* a1) __asm__("Fn_71004E58F4");

// 0x71004E58F4
void Fn_71004E58F4(Obj4E58F4* self, u8* a1) {  // hot
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk10;
    if (!((u32)(v0 + 0x1u) != 0)) {
        u32 v1 = At<u32>(a1, 0x18);
        self->mUnk10 = v1;
        u64 r0 = Fn_71004E5AFC(a1, 0x0);
        u64 v2 = At<u64>((void*)r0, 0x8);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x0);
        At<u64>(frame, 0x0) = v2;
        At<u64>(frame, 0x8) = v3;
        Fn_71004E5B18(self, 0x0, (frame + 0x0));
        u64 r2 = Fn_71004E5AFC(a1, 0x1);
        u64 v4 = At<u64>((void*)r2, 0x8);
        u64 v5 = (u64)(s32)At<u32>((void*)r2, 0x0);
        At<u64>(frame, 0x0) = v4;
        At<u64>(frame, 0x8) = v5;
        Fn_71004E5B18(self, 0x1, (frame + 0x0));
        u64 r4 = Fn_71004E5AFC(a1, 0x2);
        u64 v6 = At<u64>((void*)r4, 0x8);
        u64 v7 = (u64)(s32)At<u32>((void*)r4, 0x0);
        At<u64>(frame, 0x0) = v6;
        At<u64>(frame, 0x8) = v7;
        Fn_71004E5B18(self, 0x2, (frame + 0x0));
        u64 r6 = Fn_71004E5AFC(a1, 0x3);
        u64 v8 = At<u64>((void*)r6, 0x8);
        u64 v9 = (u64)(s32)At<u32>((void*)r6, 0x0);
        At<u64>(frame, 0x0) = v8;
        At<u64>(frame, 0x8) = v9;
        Fn_71004E5B18(self, 0x3, (frame + 0x0));
        u64 r8 = Fn_71004E5AFC(a1, 0x4);
        u64 v10 = At<u64>((void*)r8, 0x8);
        u64 v11 = (u64)(s32)At<u32>((void*)r8, 0x0);
        At<u64>(frame, 0x0) = v10;
        At<u64>(frame, 0x8) = v11;
        Fn_71004E5B18(self, 0x4, (frame + 0x0));
        u64 r10 = Fn_71004E5AFC(a1, 0x5);
        u64 v12 = At<u64>((void*)r10, 0x8);
        u64 v13 = (u64)(s32)At<u32>((void*)r10, 0x0);
        At<u64>(frame, 0x0) = v12;
        At<u64>(frame, 0x8) = v13;
        Fn_71004E5B18(self, 0x5, (frame + 0x0));
        u64 r12 = Fn_71004E5AFC(a1, 0x6);
        u64 v14 = At<u64>((void*)r12, 0x8);
        u64 v15 = (u64)(s32)At<u32>((void*)r12, 0x0);
        At<u64>(frame, 0x0) = v14;
        At<u64>(frame, 0x8) = v15;
        Fn_71004E5B18(self, 0x6, (frame + 0x0));
        u64 r14 = Fn_71004E5AFC(a1, 0x7);
        u64 v16 = At<u64>((void*)r14, 0x8);
        u64 v17 = (u64)(s32)At<u32>((void*)r14, 0x0);
        At<u64>(frame, 0x0) = v16;
        At<u64>(frame, 0x8) = v17;
        Fn_71004E5B18(self, 0x7, (frame + 0x0));
        u64 r16 = Fn_71004E5AFC(a1, 0x8);
        u64 v18 = At<u64>((void*)r16, 0x8);
        u64 v19 = (u64)(s32)At<u32>((void*)r16, 0x0);
        At<u64>(frame, 0x0) = v18;
        At<u64>(frame, 0x8) = v19;
        Fn_71004E5B18(self, 0x8, (frame + 0x0));
        u64 r18 = Fn_71004E5AFC(a1, 0x9);
        u64 v20 = At<u64>((void*)r18, 0x8);
        u64 v21 = (u64)(s32)At<u32>((void*)r18, 0x0);
        At<u64>(frame, 0x0) = v20;
        At<u64>(frame, 0x8) = v21;
        Fn_71004E5B18(self, 0x9, (frame + 0x0));
        u64 r20 = Fn_71004E5AFC(a1, 0xA);
        u64 v22 = At<u64>((void*)r20, 0x8);
        u64 v23 = (u64)(s32)At<u32>((void*)r20, 0x0);
        At<u64>(frame, 0x0) = v22;
        At<u64>(frame, 0x8) = v23;
        Fn_71004E5B18(self, 0xA, (frame + 0x0));
    }
}
