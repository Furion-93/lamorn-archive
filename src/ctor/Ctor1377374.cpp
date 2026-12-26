// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetWord(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CB24(u64) __asm__("Fn_7100E8CB24");
u64 Fn_71011FC110(u64) __asm__("Fn_71011FC110");
u64 CastEntity64F548(u64) __asm__("_Z16CastEntity64F548P10EntityBase");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct Obj1377374 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

struct Arg2_1377374 {
    u32 mUnk00;  // 0x00
};

void Fn_7101377374(Obj1377374* self, u8* a1, Arg2_1377374* a2) __asm__("Fn_7101377374");

// 0x7101377374
void Fn_7101377374(Obj1377374* self, u8* a1, Arg2_1377374* a2) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 r0 = GetWord(At<u64>(t0, 0));
    u64 r1 = Fn_7100E8CB24(r0);
    u64 r2 = FindKind7AA90231(a1, (u64)a2->mUnk00);
    u64 m49;
    if (r2 == 0) {
        m49 = 0xFFFFFFFF;
    } else {
        u64 r3 = CastEntity64F548(r2);
        u64 m41;
        if (r3 == 0) {
            m41 = 0xFFFFFFFF;
        } else {
            u32 v2 = At<u32>(r1, 0);
            u64 m32;
            if (v2 == 0) {
                m32 = 0xFFFFFFFF;
            } else {
                u64 v3 = At<u64>(r1, 0x8);
                u64 m22;
                u64 l0 = 0xFFFFFFFF;
                u64 l1 = v3;
                for (;;) {
                    u64 r4 = FindKind7AA90231(a1, (u64)At<u32>(l1, 0));
                    u64 m15;
                    if (r4 == 0) {
                        m15 = l0;
                    } else {
                        u64 r5 = ((u64 (*)(u64))VtableEntry(r4, 0xE8))(r4);
                        u64 m8;
                        if ((((u32)r5 >> 0) & 1) == 0) {
                            m8 = l0;
                        } else {
                            u64 r6 = Fn_71011FC110(r3);
                            u64 r7 = ((u64 (*)(u64, u64))VtableEntry(r4, 0xF0))(r4, r6);
                            u64 m1;
                            if ((((u32)r7 >> 0) & 1) == 0) {
                                m1 = l0;
                            } else {
                                u64 m0 = (u32)((u32)l0 + 1) != 0 ? l0 : (u64)At<u32>(r4, 0x18);
                                m1 = m0;
                            }
                            m8 = m1;
                        }
                        m15 = m8;
                    }
                    u64 v10 = At<u64>(r1, 0x8);
                    u64 v11 = (u64)(s32)At<u32>(r1, 0);
                    if ((u64)((u8*)l1 + 0x4) != (v10 + (v11 << 2))) {
                        l0 = m15;
                        l1 = (u64)l1 + 0x4;
                        continue;
                    }
                    m22 = m15;
                    break;
                }
                m32 = m22;
            }
            m41 = m32;
        }
        m49 = m41;
    }
    self->mUnk18 = (u32)m49;
}
