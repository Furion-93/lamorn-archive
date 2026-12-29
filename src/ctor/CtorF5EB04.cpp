// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CastValueRef(u64) __asm__("Fn_71002F9444");
u64 CastEnumRefB(u64) __asm__("Fn_71005E3A5C");
u64 FindEntity4A1648(u64, u64) __asm__("_Z16FindEntity4A1648RK8ParamSetP11EntityWorld");
u64 FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct ObjF5EB04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u32 mUnk178;  // 0x178
};

u32 Fn_7100F5EB04(ObjF5EB04* self, u64 a1, u64 a2) __asm__("Fn_7100F5EB04");

// 0x7100F5EB04
u32 Fn_7100F5EB04(ObjF5EB04* self, u64 a1, u64 a2) {
    u32 found = 0;
    u64 found2 = CastValueRef(a2);
    if (found2 != 0) {
        u32 field178 = self->mUnk178;
        found = field178 == At<u32>(found2, 0xC);
    } else {
        u64 item = CastEnumRefB(a2);  // warm 10
        if (item != 0) {  // warm 10
            u64 copy = item;
            item = FindEntity4A1648(self->mUnk20, a1);
            if (item != 0) {
                u64 inner = At<u64>(item, 0xB8) + 0x3F8;
                u64 found3 = FindEnumValue((void*)inner, At<u32>(copy, 0xC));
                if ((found3 & 0xFF00000000) != 0) {
                    f32 made = __builtin_bit_cast(f32, (u32)found3);
                    u32 made2 = (u32)(s32)made;
                    found = self->mUnk178 == made2;
                } else {
                    found = 0;
                }
            }
        }
    }
    return found;
}
