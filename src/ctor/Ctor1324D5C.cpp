// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Lookup(u64) __asm__("Fn_7100763F90");
u64 Fn_7100B519E8(u64, u64) __asm__("Fn_7100B519E8");
u64 Fn_71011BFDA0(u64, u64) __asm__("Fn_71011BFDA0");
bool IsLinkedValueBelowLimit(u64, u64) __asm__("_Z23IsLinkedValueBelowLimitP12LimitCheckerP11ObjectTable");

struct Obj1324D5C;

u32 Get1324D5C(Obj1324D5C* self, u64 a1, u64 a2);

// 0x7101324D5C
u32 Get1324D5C(Obj1324D5C* self, u64 a1, u64 a2) {
    u64 r0 = Lookup(a2);
    u64 m41;
    if (r0 == 0) {
        m41 = 0;
    } else {
        u32 v0 = At<u16>(r0, 0x8C);
        u32 m34;
        if (((v0 >> 7) & 1) != 0) {
            m34 = 1;
        } else {
            u64 r1 = Fn_71011BFDA0(r0, a1);
            u32 m27;
            if (r1 == 0) {
                u64 r2 = Fn_7100B519E8(r0, a1);
                u32 m6;
                if (r2 == 0) {
                    m6 = 1;
                } else {
                    bool r3 = IsLinkedValueBelowLimit(r2, a1);
                    m6 = !r3;
                }
                m27 = m6;
            } else {
                u32 v1 = At<u32>(r1, 0x88);
                u32 m20;
                if (v1 != 7) {
                    u64 r4 = Fn_7100B519E8(r0, a1);
                    u32 m13;
                    if (r4 == 0) {
                        m13 = 1;
                    } else {
                        bool r5 = IsLinkedValueBelowLimit(r4, a1);
                        m13 = !r5;
                    }
                    m20 = m13;
                } else {
                    m20 = 0;
                }
                m27 = m20;
            }
            m34 = m27;
        }
        m41 = (u64)m34;
    }
    return (r0 != 0) & (u32)m41;
}
