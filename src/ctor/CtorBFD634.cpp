// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u64 ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");

struct ObjBFD634 {
    u8 mPad00[0xEC];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x44];
    u32 mUnk134;  // 0x134
};

u64 Fn_7100BFD634(ObjBFD634* self, u8* a1) __asm__("Fn_7100BFD634");

// 0x7100BFD634
u64 Fn_7100BFD634(ObjBFD634* self, u8* a1) {
    u32 v0 = self->mUnkEC;
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;  // cold
    }
    u64 t0 = (u64)v0 & 0x1FFFFull;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return (u64)self;
    }
    if (At<u32>(v1, 0x18) != v0) {
        return (u64)self;
    }
    if ((At<u8>(v1, 0x1C) & 6) != 2) {
        return (u64)self;
    }
    u8* v4 = At<u8*>(v1, 0);
    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
    if ((u32)r0 != 0x5453C979u) {
        return r0;
    }
    u32 v6 = self->mUnk134;
    if ((u32)(v6 + 1) == 0) {
        return r0;
    }
    u64 t4 = (u64)v6 & 0x1FFFFull;
    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
    u64 v7 = At<u64>(t6, 0);
    if (v7 == 0) {
        return r0;
    }
    u32 v8 = At<u32>(v7, 0x18);
    if (v8 != v6) {
        return r0;
    }
    if ((At<u8>(v7, 0x1C) & 6) != 2) {
        return r0;
    }
    u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
    if ((u32)r1 != 0x931B692Fu) {
        return r1;
    }
    u32 v12 = At<u32>(v7, 0x27C);
    if ((u32)(v12 + 1) == 0) {
        return r1;
    }
    u64 t8 = (u64)v12 & 0x1FFFFull;
    u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
    u8* v13 = At<u8*>(t10, 0);
    if (v13 == 0) {
        return r1;
    }
    if (At<u32>(v13, 0x18) != v12) {
        return r1;
    }
    if ((At<u8>(v13, 0x1C) & 6) != 2) {
        return r1;
    }
    u64 v16 = At<u64>(v13, 0x20);
    if (v16 == 0) {
        return v16;
    }
    u64 r2 = ParamEntity856FB0(v16, a1);
    if (r2 == 0) {
        return r2;
    }
    return Fn_7100A0C9F4(v1, a1, r2);
}
