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

u64 Fn_7100F5EB04(ObjF5EB04* self, u64 a1, u64 a2) __asm__("Fn_7100F5EB04");

// 0x7100F5EB04
u64 Fn_7100F5EB04(ObjF5EB04* self, u64 a1, u64 a2) {
    u64 r0 = CastValueRef(a2);
    u64 m20;
    if (r0 == 0) {
        u64 r1 = CastEnumRefB(a2);
        u64 m12;
        if (r1 == 0) {
            m12 = r1;
        } else {
            u64 r2 = FindEntity4A1648(self->mUnk20, a1);
            u64 m6;
            if (r2 == 0) {
                m6 = r2;
            } else {
                u64 r3 = FindEnumValue(At<u8*>(r2, 0xB8) + 0x3F8, (u64)At<u32>(r1, 0xC));
                u32 m1;
                if ((u64)(r3 & 0xFF00000000ull) == 0) {
                    m1 = 0;
                } else {
                    f32 t0 = __builtin_bit_cast(f32, (u32)r3);
                    u32 v3 = self->mUnk178;
                    u32 t1 = t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0;
                    m1 = v3 == t1;
                }
                m6 = (u64)m1;
            }
            m12 = m6;
        }
        m20 = m12;
    } else {
        m20 = (u64)(self->mUnk178 == At<u32>(r0, 0xC));
    }
    return m20;
}
