// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006291D8(u64) __asm__("Fn_71006291D8");
void Fn_71006291E0(u64, u64) __asm__("Fn_71006291E0");
u64 Fn_71006291E8(u64, u32) __asm__("Fn_71006291E8");
u64 Fn_71006292E8(u64, u32) __asm__("Fn_71006292E8");

struct Obj628F48 {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100628F48(Obj628F48* self, u64 a1, u64 a2) __asm__("Fn_7100628F48");

// 0x7100628F48
u64 Fn_7100628F48(Obj628F48* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnkC0;
    if (v0 != 0) {
        u64 r0 = Fn_71006291D8(a2);
        Fn_71006291E0(v0, r0);
        u64 r2 = Fn_71006291E8(a1, 0x0);
        u64 r3 = Fn_71006292E8(a1, 0x0);
        u64 v1 = self->mUnkC0;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x28);
        ((void (*)(u64, u32, u64))v3)(v1, 0x0, (u64)(u32)r2);
        u64 v4 = self->mUnkC0;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x30);
        ((void (*)(u64, u32, u64))v6)(v4, 0x0, (u64)(u32)r3);
        u64 r6 = Fn_71006291E8(a1, 0x1);
        u64 r7 = Fn_71006292E8(a1, 0x1);
        u64 v7 = self->mUnkC0;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x28);
        ((void (*)(u64, u32, u64))v9)(v7, 0x1, (u64)(u32)r6);
        u64 v10 = self->mUnkC0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x30);
        ((void (*)(u64, u32, u64))v12)(v10, 0x1, (u64)(u32)r7);
        u64 r10 = Fn_71006291E8(a1, 0x2);
        u64 r11 = Fn_71006292E8(a1, 0x2);
        u64 v13 = self->mUnkC0;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x28);
        ((void (*)(u64, u32, u64))v15)(v13, 0x2, (u64)(u32)r10);
        u64 v16 = self->mUnkC0;
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x30);
        ((void (*)(u64, u32, u64))v18)(v16, 0x2, (u64)(u32)r11);
        u64 r14 = Fn_71006291E8(a1, 0x3);
        u64 r15 = Fn_71006292E8(a1, 0x3);
        u64 v19 = self->mUnkC0;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x28);
        ((void (*)(u64, u32, u64))v21)(v19, 0x3, (u64)(u32)r14);
        u64 v22 = self->mUnkC0;
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x30);
        ((void (*)(u64, u32, u64))v24)(v22, 0x3, (u64)(u32)r15);
        u64 r18 = Fn_71006291E8(a1, 0x4);
        u64 r19 = Fn_71006292E8(a1, 0x4);
        u64 v25 = self->mUnkC0;
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x28);
        ((void (*)(u64, u32, u64))v27)(v25, 0x4, (u64)(u32)r18);
        u64 v28 = self->mUnkC0;
        u64 v29 = At<u64>((void*)v28, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x30);
        ((void (*)(u64, u32, u64))v30)(v28, 0x4, (u64)(u32)r19);
        u64 r22 = Fn_71006291E8(a1, 0x5);
        u64 r23 = Fn_71006292E8(a1, 0x5);
        u64 v31 = self->mUnkC0;
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x28);
        ((void (*)(u64, u32, u64))v33)(v31, 0x5, (u64)(u32)r22);
        u64 v34 = self->mUnkC0;
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x30);
        ((void (*)(u64, u32, u64))v36)(v34, 0x5, (u64)(u32)r23);
        u64 r26 = Fn_71006291E8(a1, 0x6);
        u64 r27 = Fn_71006292E8(a1, 0x6);
        u64 v37 = self->mUnkC0;
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x28);
        ((void (*)(u64, u32, u64))v39)(v37, 0x6, (u64)(u32)r26);
        u64 v40 = self->mUnkC0;
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x30);
        return ((u64 (*)(u64, u32, u64, u64))v42)(v40, 0x6, (u64)(u32)r27, v42);
    } else {
        return (u64)(u64)self;
    }
}
