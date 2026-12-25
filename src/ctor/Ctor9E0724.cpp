// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100216650(u64, void*, u64, u64, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003D9C68(u64, void*, void*) __asm__("Fn_71003D9C68");
void Fn_71004BEABC(u64, void*, u64) __asm__("Fn_71004BEABC");
void Fn_71005996E8(u64, void*, u64, u64) __asm__("Fn_71005996E8");
u64 Fn_7100A087C0(u64, void*) __asm__("Fn_7100A087C0");
u64 Fn_7100A087E4(void*, void*) __asm__("Fn_7100A087E4");
void Fn_HandleOwner4760C0_ResolveLink(void*, void*) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");

struct Obj9E0724 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
};

u64 Fn_71009E0724(Obj9E0724* self, u8* a1, u8* a2) __asm__("Fn_71009E0724");

// 0x71009E0724
u64 Fn_71009E0724(Obj9E0724* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnkB4;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_71003D9C68(v1, a1, a2);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return r1;
    } else {
        Fn_HandleOwner4760C0_ResolveLink(self, a1);
        u32 v4 = self->mUnkB8;
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64))v7)(v5);
        Fn_71004BEABC(v5, a1, 0x8);
        u32 v8 = self->mUnkA8;
        u64 t6 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v9 = At<u64>((void*)t8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        ((void (*)(u64))v11)(v9);
        u64 v12 = At<u64>(a2, 0x20);
        u64 v13 = At<u64>((void*)v12, 0x38);
        Fn_7100216650(v9, a1, v13, 0x1, 0x0, 0x0);
        u32 v14 = self->mUnk90;
        u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v15 = At<u64>((void*)t11, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        ((void (*)(u64))v17)(v15);
        u64 v18 = At<u64>((void*)v15, 0x2E8);
        Fn_71005996E8(v18, a1, 0x1, 0x1);
        u64 r9 = Fn_7100A087E4(self, a1);
        if (r9 == 0) {
            return r9;
        } else {
            return Fn_7100A087C0(r9, a1);
        }
    }
}
