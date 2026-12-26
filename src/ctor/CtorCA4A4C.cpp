// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 FindType74CC90(u64, void*, u64, u64, u64) __asm__("_Z14FindType74CC90P18TypeRegistry0D9714PK13GuidKey0D9714");

struct ObjCA4A4C;

u32 GetCA4A4C(ObjCA4A4C* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100CA4A4C
u32 GetCA4A4C(ObjCA4A4C* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 t0 = (u64)(self) + 0x6F0270ull;
    u64 v0 = At<u64>(t0, 0);
    u32 m14;
    if (v0 == 0) {
        u64 r0 = FindType74CC90(G_7101874DF8, (u8*)self + 0x6F093C, a2, a3, a4);
        u64 m0 = r0 == 0 ? 0 : (u64)(At<u8>(r0, 0x80) != 0);
        m14 = (r0 != 0) & (u32)m0;
    } else {
        u64 r1 = ((u64 (*)(u64))VtableEntry(v0, 0x68))(v0);
        u32 m6;
        if ((((u32)r1 >> 0) & 1) != 0) {
            m6 = 1;
        } else {
            u64 r2 = FindType74CC90(G_7101874DF8, (u8*)self + 0x6F093C, JUNK_X(2), JUNK_X(3), JUNK_X(4));
            u64 m1 = r2 == 0 ? 0 : (u64)(At<u8>(r2, 0x80) != 0);
            m6 = (r2 != 0) & (u32)m1;
        }
        m14 = m6;
    }
    return m14;
}
