// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ResetOwner(u64, f32) __asm__("Fn_7100315EF0");
u64 Fn_710049F340(void*, u64) __asm__("Fn_710049F340");
u64 Fn_71004A1888(void*, u64, u64) __asm__("Fn_71004A1888");
u64 StateOf(u64) __asm__("Fn_71004EB700");
u64 Fn_7101017BAC(void*, u64, f32) __asm__("Fn_7101017BAC");
u64 Fn_7101018160(void*, u64, u64) __asm__("Fn_7101018160");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct Obj1017504 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

struct Arg2_1017504 {
    u64 mUnk00;  // 0x00
};

void Fn_7101017504(Obj1017504* self, u64 a1, Arg2_1017504* a2) __asm__("Fn_7101017504");

// 0x7101017504
void Fn_7101017504(Obj1017504* self, u64 a1, Arg2_1017504* a2) {
    u64 m3;
    u64 m0;
    u64 v0 = a2->mUnk00;
    if (v0 == 0) {
        return;
    } else {
        if (At<u32>(v0, 0x8) != 0x65F276DDu) {
            return;
        } else {
            u64 v2 = self->mUnk80;
            if (v2 == 0) {
                u64 r0 = FindEntity42418C(self->mUnk20, a1);  // count 1
                if (r0 == 0) {  // count 1
                    m0 = 0;
                } else {
                    m0 = At<u64>(r0, 0xB8);
                }
                m3 = m0;
            } else {
                m3 = v2;
            }
            u64 r1 = FindEnumValue((u8*)m3 + 0x3F8, (u64)At<u32>(v0, 0xC));
            if ((u64)(r1 & 0xFF00000000ull) == 0) {
                return;
            } else {
                f32 t0 = __builtin_bit_cast(f32, (u32)r1);
                u64 r2 = Fn_7101018160(self, a1, (u64)At<u32>(v0, 0x10));
                if (r2 == 0) {
                    u64 r3 = Fn_710049F340(self, a1);  // cold
                    if (r3 == 0) {  // cold
                        return;
                    } else {
                        Fn_7101017BAC(self, r3, t0);
                        return;
                    }
                } else {
                    u64 r5 = FindEntity5F6C40(r2, a1);  // cold
                    if (r5 == 0) {  // cold
                        u64 r6 = Fn_71004A1888(self, (u64)At<u32>(r2, 0x18), a1);  // cold
                        if (r6 != 0) {  // cold
                            Fn_7101017BAC(self, r6, t0);
                            return;
                        } else {
                            u64 r8 = Fn_710049F340(self, a1);
                            if (r8 == 0) {
                                return;
                            } else {
                                Fn_7101017BAC(self, r8, t0);
                                return;
                            }
                        }
                    } else {
                        u64 r10 = StateOf(r5);  // cold
                        ResetOwner(r10, t0);  // count 1
                        return;
                    }
                }
            }
        }
    }
}
