// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 kNoFlagsB[] __asm__("g_71013D20EC");

struct ObjE2EB0 {
    u8 mPad00[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

u32 Fn_71000E2EB0(ObjE2EB0* self) __asm__("Fn_71000E2EB0");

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

// 0x71000E2EB0
u32 Fn_71000E2EB0(ObjE2EB0* self) {
    u64 item2;
    u32 result;
    u64 item;
    u32 id;
    u32 kind;
    u64 entity;
    u64 value1902;
    u8* at6F0000 = (u8*)self + 0x6F0000;
    u8* inner = at6F0000 + 0x268;
    u64 value30 = At<u64>(inner, 0x30);
    u64 second = At<u64>(value30, 8);
    u32 value134 = At<u8>(second, 0x134);
    u64 value190 = At<u64>(second, 0x190);
    if (!((value134 != 0 || value190 != 0) &&  // cold
          (id = At<u32>(second, 0x70), kind = At<u8>(second, 0x74), id == -1 && kind == 0))) {  // cold
        result = 0;
    } else {
        if (!((value190 == 0) || ((At<u8>(value190, 0x3A0) & 8) == 0))) {  // warm 1
            result = 0;
        } else {
            u64 table = At<u64>(inner, 0);
            u32 value94 = At<u32>(table, 0x94);
            if (value94 != 0) {
                u64 value78 = At<u64>(table, 0x78);
                u64 value80 = At<u64>(table, 0x80);
                u64 value90 = (s64)(s32)At<u32>(table, 0x90);
                u64 made = value80 - value90;
                asm volatile("" : "+r"(made));
                u64 picked = value80 < (u64)value90 ? value80 : made;
                item = value78 + (picked << 2);
            } else {
                item = (u64)(u8*)kNoParam;
            }
            u64 first = At<u32>(item, 0);
            if ((u32)first != -1 && (entity = EntityAt((u64)self, (u32)first)) != 0 &&
                At<u32>(entity, 0x18) == (u32)first && (At<u8>(entity, 0x1C) & 6) == 2) {
                u64 table2 = At<u64>(entity, 0);
                u64 copy = entity;
                u64 method = At<u64>(table2, 0x10);
                u64 made2 = ((u64 (*)(u64))method)(copy);
                u32 constant = 0x3BBBE401;
                if ((u32)made2 == constant) {
                    u64 value302 = At<u64>(entity, 0x30);
                    item2 = value302 + 24;
                } else {
                    item2 = (u64)(u8*)kNoFlagsB;
                }
            } else {
                item2 = (u64)(u8*)kNoFlagsB;
            }
            u64 value1D0 = At<u64>(second, 0x1D0);
            u32 value1342 = At<u8>(value1D0, 0x134);
            if (value1342 == 0 && (value1902 = At<u64>(value1D0, 0x190)) != 0) {
                u32 first2 = At<u32>(item2, 0);
                u32 value710 = At<u32>(value1902, 0x710);
                result = (u32)((((value710) & first2) == 0));
            } else {
                result = 1;
            }
        }
    }
    return result;
}
