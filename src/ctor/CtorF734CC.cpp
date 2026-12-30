// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F735F4[] __asm__("g_7100F735F4");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017D1718[] __asm__("g_71017D1718");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF734CC {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u32 mUnkE0;  // 0xE0
};

void Fn_7100F734CC(ObjF734CC* self, u64 a1) __asm__("Fn_7100F734CC");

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

// 0x7100F734CC
void Fn_7100F734CC(ObjF734CC* self, u64 a1) {
    u64 entity;
    u32 fieldE0 = self->mUnkE0;
    if (fieldE0 == -1 || (entity = EntityAt(a1, fieldE0)) == 0 ||
        At<u32>(entity, 0x18) != fieldE0 || (At<u8>(entity, 0x1C) & 6) != 2) {
        return;
    }
    u64 table = At<u64>(entity, 0);
    u64 copy = entity;
    u64 method = At<u64>(table, 0x10);
    u64 made = ((u64 (*)(u64, u64))method)(copy, a1);
    u32 constant = 0x21C57D2B;
    if ((u32)made != constant) {
        return;
    }
    u8* copy2 = (u8*)kAllocTag;
    u64 constant2 = 0x40;
    u64 nothing = 0;
    u64 inner = entity + 0x1D0;
    u64 made2 = AllocTagged(constant2, copy2, nothing);
    u8* copy3 = (u8*)Vtable_71017D1718;
    At<u64>(made2, 0) = (u64)copy3;
    At<u64>(made2, 8) = 0;
    u8* callback = (u8*)G_7100F735F4;
    At<u64>(made2, 0x10) = 0;
    At<u64>(made2, 0x18) = (u64)self;
    At<u64>(made2, 0x20) = (u64)callback;
    At<u64>(made2, 0x28) = 0;
    At<u64>(made2, 0x30) = 0;
    At<u64>(made2, 0x38) = inner;
    u64 value1D8 = At<u64>(entity, 0x1D8);
    At<u64>(made2, 8) = value1D8;
    At<u64>(made2, 0x10) = 0;
    if (value1D8 != 0) {
        At<u64>(value1D8, 0x10) = made2;  // cold
    }
    u64 value1E0 = At<u64>(entity, 0x1E0);
    u64 inner2 = value1E0 + 1;
    At<u64>(entity, 0x1E0) = inner2;
    u64 value1D0 = At<u64>(entity, 0x1D0);
    if (value1D0 == 0) {
        At<u64>(inner, 0) = made2;
    }
    u64 value1D82 = At<u64>(entity, 0x1D8);
    if (value1D82 == value1D8) {
        At<u64>(entity, 0x1D8) = made2;
    }
    u64 fieldC0 = self->mUnkC0;
    if (fieldC0 != made2) {
        self->mUnkC0 = made2;  // count 200
        if (fieldC0 != 0) {  // count 200
            u64 table2 = At<u64>(fieldC0, 0);
            u64 copy4 = fieldC0;
            u64 method2 = At<u64>(table2, 8);
            ((void (*)(u64))method2)(copy4);
            return;
        }
        return;
    }
}
