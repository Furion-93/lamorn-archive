// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_710059A854(u64) __asm__("Fn_710059A854");
void Fn_710059A86C(u64) __asm__("Fn_710059A86C");
u64 Fn_710059A874(u64, void*) __asm__("Fn_710059A874");
u64 Fn_710059A894(void*, void*) __asm__("Fn_710059A894");
void Fn_71005C1FDC(u64, void*, u64) __asm__("Fn_71005C1FDC");
void Fn_710080A938(u64, void*) __asm__("Fn_710080A938");
u64 HandleOwner59A938_Resolve(u64, void*) __asm__("_ZN17HandleOwner59A9387ResolveEP11EntityWorld");
u64 Self5C23D0_Linked(void*, void*) __asm__("_ZNK10Self5C23D06LinkedEP11World5C23D0");

struct Obj59A6D8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x1C];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x54];
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
};

u64 Init59A6D8(Obj59A6D8* self, u8* a1);

// 0x710059A6D8
u64 Init59A6D8(Obj59A6D8* self, u8* a1) {
    self->mUnk95 = 0;
    At<u64>(self, 0x24) = 0;
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x34) = 0;
    self->mUnk3C = 0;
    u64 r0 = Fn_710059A894(self, a1);
    if (r0 != 0) {
        Fn_710059A86C(r0);  // warm 300
    }
    u64 v0 = self->mUnk08;
    u32 v1 = At<u8>(v0, 0x16A);
    u64 m4;
    if (v1 != 0) {
        u64 r2 = Self5C23D0_Linked(self, a1);  // warm 1
        Fn_710080A938(r2, a1);  // warm 1
        m4 = self->mUnk08;  // warm 1
    } else {
        m4 = v0;
    }
    u32 v3 = At<u8>(m4, 0x16F);
    self->mUnk94 = (u8)(v3 ^ 1);
    u32 v4 = self->mUnk1C;
    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
    u64 v5 = At<u64>(t3, 0);
    ((void (*)(u64))VtableEntry(v5, 0x10))(v5);
    u32 v8 = self->mUnk94;
    At<u8>(v5, 0xB8) = (u8)(v8 ^ 1);
    if (At<u8>(self->mUnk08, 0x171) != 0) {
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk1C & 0x1FFFFull)];  // warm 2
        u64 v12 = At<u64>(t7, 0);  // warm 2
        ((void (*)(u64))VtableEntry(v12, 0x10))(v12);  // warm 2
        Fn_710059A854(v12);  // warm 2
    }
    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk1C & 0x1FFFFull)];
    u64 v16 = At<u64>(t10, 0);
    ((void (*)(u64))VtableEntry(v16, 0x10))(v16);
    Fn_710059A854(v16);
    u64 r9 = Fn_710059A894(self, a1);
    if (r9 == 0) {
        u32 v20 = At<u32>(At<u64>(v16, 0x30), 0xB8);
        Fn_71005C1FDC(v16, a1, (u64)v20);
    }
    u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk18 & 0x1FFFFull)];
    u64 v22 = At<u64>(t13, 0);
    u64 v24 = At<u64>(At<u64>(v22, 0), 0x10);
    ((void (*)(u64))v24)(v22);
    u64 r12 = HandleOwner59A938_Resolve(v22, a1);
    if (r12 == 0) {
        return r12;  // warm 3
    }
    return Fn_710059A874(r12, a1);
}
