// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100AAF62C(u64, void*, void*) __asm__("Fn_7100AAF62C");
u64 Fn_7100AAF7A0(u64, void*, void*) __asm__("Fn_7100AAF7A0");

struct ObjAAF4B8 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u8 mPad110[0xC];
    u32 mUnk11C;  // 0x11C
};

struct Arg2_AAF4B8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Fn_7100AAF4B8(ObjAAF4B8* self, u8* a1, Arg2_AAF4B8* a2) __asm__("Fn_7100AAF4B8");

// 0x7100AAF4B8
void Fn_7100AAF4B8(ObjAAF4B8* self, u8* a1, Arg2_AAF4B8* a2) {
    u32 v0 = self->mUnk10C;
    u8* state = (u8*)self + 0x10C;
    asm("" : "+r"(state));
    u32 v1 = a2->mUnk00;
    if (v0 == v1) {
        return;  // cold
    }
    u32 old = self->mUnkF0;
    if ((u32)(old + 1) == 0) {
        u64 v3 = At<u64>(a2, 0);  // cold
        u64 v4 = a2->mUnk08;  // cold
        At<u32>(state, 0x10) = a2->mUnk10;  // cold
        At<u64>(state, 0) = v3;  // cold
        At<u64>(state, 8) = v4;  // cold
        u64 v6 = At<u64>(a2, 0);  // cold
        u64 v7 = a2->mUnk08;  // cold
        u32 v8 = a2->mUnk10;  // cold
        self->mUnk108 = v8;  // cold
        self->mUnkF8 = v6;  // cold
        self->mUnk100 = v7;  // cold
        return;  // cold
    }
    u8* entry = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)((u32)old & 0x1FFFFu))]);
    u64 entity = At<u64>(entry, 0);
    if (entity != 0 && At<u32>(entity, 0x18) == old && (At<u8>(entity, 0x1C) & 6) == 2) {
        u8* vtable = At<u8*>(entity, 0);
        if (((u32 (*)(u64))At<u64>(vtable, 0x10))(entity) == 0xCEA32A41u)
            Fn_7100AAF62C(entity, a1, state);
    }
    u32 v14 = a2->mUnk10;
    u64 v16 = a2->mUnk08;
    At<u64>(state, 0) = ((u64)(At<u64>(a2, 0)));
    At<u64>(state, 8) = v16;
    At<u32>(state, 0x10) = v14;
    u64 v19 = a2->mUnk08;
    u64 v18 = At<u64>(a2, 0);
    self->mUnk108 = a2->mUnk10;
    u32 now = self->mUnkF0;
    self->mUnkF8 = v18;
    self->mUnk100 = v19;
    if ((u32)(now + 1) == 0) {
        return;  // cold
    }
    u64 t4 = (u32)now & 0x1FFFFu;
    u8* entry2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
    u64 next = At<u64>(entry2, 0);
    if (next == 0 || At<u32>(next, 0x18) != now || (At<u8>(next, 0x1C) & 6) != 2)
        return;  // cold
    u8* vtable2 = At<u8*>(next, 0);
    if (((u32 (*)(u64))At<u64>(vtable2, 0x10))(next) != 0xCEA32A41u)
        return;  // cold
    Fn_7100AAF7A0(next, a1, a2);
}
