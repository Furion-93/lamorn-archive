// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_7100216650(u64, void*, u64, u64, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003D9C68(u64, void*, void*) __asm__("Fn_71003D9C68");
void Fn_71004BEABC(u64, void*, u64) __asm__("Fn_71004BEABC");
void Fn_71005996E8(u64, void*, u64, u64) __asm__("Fn_71005996E8");
u64 Fn_7100A087C0(u64, void*) __asm__("Fn_7100A087C0");
u64 Fn_7100A087E4(void*, void*) __asm__("Fn_7100A087E4");
void HandleOwner4760C0_ResolveLink(void*, void*) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");

struct Obj9E0724 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
};

struct Arg2_9E0724 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71009E0724(Obj9E0724* self, u8* a1, Arg2_9E0724* a2) __asm__("Fn_71009E0724");

// 0x71009E0724
u64 Fn_71009E0724(Obj9E0724* self, u8* a1, Arg2_9E0724* a2) {
    u32 v0 = self->mUnkB4;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u64 r1 = Fn_71003D9C68(v1, a1, a2);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return r1;
    }
    HandleOwner4760C0_ResolveLink(self, a1);
    u32 v4 = self->mUnkB8;
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
    u64 v5 = At<u64>(t5, 0);
    ((void (*)(u64))VtableEntry(v5, 0x10))(v5);
    Fn_71004BEABC(v5, a1, 8);
    u32 v8 = self->mUnkA8;
    u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v8 & 0x1FFFFull)];
    u64 v9 = At<u64>(t8, 0);
    ((void (*)(u64))VtableEntry(v9, 0x10))(v9);
    u64 v12 = a2->mUnk20;
    Fn_7100216650(v9, a1, At<u64>(v12, 0x38), 1, 0, 0);
    u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk90 & 0x1FFFFull)];
    u64 v15 = At<u64>(t11, 0);
    u64 v16 = At<u64>(v15, 0);
    ((void (*)(u64))At<u64>(v16, 0x10))(v15);
    Fn_71005996E8(At<u64>(v15, 0x2E8), a1, 1, 1);
    u64 r9 = Fn_7100A087E4(self, a1);
    if (r9 == 0) {
        return r9;
    }
    return Fn_7100A087C0(r9, a1);
}
