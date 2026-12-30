// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D07E4[] __asm__("g_71013D07E4");
u64 Fn_71001BB15C(void*, void*) __asm__("Fn_71001BB15C");
u64 Fn_71001BB654(void*, void*, u32, u32, u32) __asm__("Fn_71001BB654");

struct Obj1BB030 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x4];
    u32 mUnk184;  // 0x184
};

void Get1BB030(Obj1BB030* self, u8* a1) __asm__("_Z9Get1BB030P9Obj1BB030Ph");

// the value as one register holds it: what is known about its bits is forgotten
template <class T>
static inline T Held(T value) {
    asm("" : "+r"(value));
    return value;
}

// where the world keeps the entity of an id; index, offset and slot each stay in a register of their own
static inline u64 EntityAt(u64 world, u32 id) {
    u64 index = Held(u64(id & 0x1FFFF));
    u64 offset = Held(u64(0x570160));
    return At<u64>(Held(world + (index << 4)) + offset, 0);
}

// 0x71001BB030
void Get1BB030(Obj1BB030* self, u8* a1) {
    u32 value2;
    u64 entity;
    u32 field1C = self->mUnk1C;
    u32 bits2 = field1C & 248;
    if (bits2 == 216) {
        u64 field20 = self->mUnk20;
        u8* inner = a1 + 0x38;
        u8* copy = (u8*)self;
        u32 nothing = 0;
        u64 value90 = At<u64>(field20, 0x90);
        u64 value88 = At<u64>(value90, 0x88);
        u64 value38 = At<u64>(value88, 0x38);
        u64 value180 = At<u64>(value38, 0x180);
        u64 table = At<u64>(value180, 0);
        u64 method = At<u64>(table, 0x30);
        ((void (*)(u64, void*, void*, u32))method)(value180, inner, copy, nothing);
    }
    u64 field178 = self->mUnk178;
    if (field178 != 0) {
        u64 table2 = At<u64>(field178, 0);
        u8* copy2 = a1;
        u64 field202 = self->mUnk20;
        u64 method2 = At<u64>(table2, 0x18);
        ((void (*)(u64, void*, u64))method2)(field178, copy2, field202);
    }
    u8* copy3 = (u8*)self;
    u8* copy4 = a1;
    Fn_71001BB15C(copy3, copy4);
    u32 field184 = self->mUnk184;
    if (field184 == -1 || (entity = EntityAt((u64)a1, field184)) == 0 ||
        At<u32>(entity, 0x18) != field184 || (At<u8>(entity, 0x1C) & 6) != 2) {
        return;
    }
    u64 table3 = At<u64>(entity, 0);
    u64 copy6 = entity;
    u64 method3 = At<u64>(table3, 0x10);
    u64 made = ((u64 (*)(u64))method3)(copy6);
    u32 constant = 0x3984067F;
    if ((u32)made != constant) {
        return;
    }
    u64 valueE8 = (s64)(s32)At<u32>(entity, 0xE8);
    asm volatile("" : "+r"(valueE8));
    if ((u32)valueE8 <= 13) {
        u8* copy7 = (u8*)G_71013D07E4;
        value2 = At<u32>((copy7 + (valueE8 << 2)), 0);
    } else {
        value2 = 0xFFFFFFFF;
    }
    u8* copy8 = (u8*)self;
    u8* copy9 = a1;
    u32 nothing2 = 0;
    u32 constant2 = 1;
    Fn_71001BB654(copy8, copy9, value2, nothing2, constant2);
}
