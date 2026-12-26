// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006291D8(u64) __asm__("Fn_71006291D8");
void Fn_71006291E0(u64, u64) __asm__("Fn_71006291E0");
u64 Fn_71006291E8(u64, u32) __asm__("Fn_71006291E8");
u64 Fn_71006292E8(u64, u32) __asm__("Fn_71006292E8");

struct Obj628F48 {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100628F48(Obj628F48* self, u64 a1, u64 a2) __asm__("Fn_7100628F48");

// 0x7100628F48
u64 Fn_7100628F48(Obj628F48* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnkC0;
    if (v0 != 0) {
        u64 r0 = Fn_71006291D8(a2);
        Fn_71006291E0(v0, r0);
        u64 r2 = Fn_71006291E8(a1, 0);
        u64 r3 = Fn_71006292E8(a1, 0);
        u64 v1 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v1, 0x28))(v1, 0, (u64)(u32)r2);
        u64 v4 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v4, 0x30))(v4, 0, (u64)(u32)r3);
        u64 r6 = Fn_71006291E8(a1, 1);
        u64 r7 = Fn_71006292E8(a1, 1);
        u64 v7 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v7, 0x28))(v7, 1, (u64)(u32)r6);
        u64 v10 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v10, 0x30))(v10, 1, (u64)(u32)r7);
        u64 r10 = Fn_71006291E8(a1, 2);
        u64 r11 = Fn_71006292E8(a1, 2);
        u64 v13 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v13, 0x28))(v13, 2, (u64)(u32)r10);
        u64 v16 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v16, 0x30))(v16, 2, (u64)(u32)r11);
        u64 r14 = Fn_71006291E8(a1, 3);
        u64 r15 = Fn_71006292E8(a1, 3);
        u64 v19 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v19, 0x28))(v19, 3, (u64)(u32)r14);
        u64 v22 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v22, 0x30))(v22, 3, (u64)(u32)r15);
        u64 r18 = Fn_71006291E8(a1, 4);
        u64 r19 = Fn_71006292E8(a1, 4);
        u64 v25 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v25, 0x28))(v25, 4, (u64)(u32)r18);
        u64 v28 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v28, 0x30))(v28, 4, (u64)(u32)r19);
        u64 r22 = Fn_71006291E8(a1, 5);
        u64 r23 = Fn_71006292E8(a1, 5);
        u64 v31 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v31, 0x28))(v31, 5, (u64)(u32)r22);
        u64 v34 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v34, 0x30))(v34, 5, (u64)(u32)r23);
        u64 r26 = Fn_71006291E8(a1, 6);
        u64 r27 = Fn_71006292E8(a1, 6);
        u64 v37 = self->mUnkC0;
        ((void (*)(u64, u32, u64))VtableEntry(v37, 0x28))(v37, 6, (u64)(u32)r26);
        u64 v40 = self->mUnkC0;
        u64 v42 = At<u64>(At<u64>(v40, 0), 0x30);
        return ((u64 (*)(u64, u32, u64, u64))v42)(v40, 6, (u64)(u32)r27, v42);
    }
    return (u64)self;
}
