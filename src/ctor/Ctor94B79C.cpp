// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019F0F78[] __asm__("g_71019F0F78");
extern u8 G_71019F0F7C[] __asm__("g_71019F0F7C");
u64 FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj94B79C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Init94B79C(Obj94B79C* self, u64 a1, u32 a2, u32 a3);

// 0x710094B79C
u64 Init94B79C(Obj94B79C* self, u64 a1, u32 a2, u32 a3) {
    alignas(8) u8 loc8[0x68];
    u64 t0 = (u64)(((u32)((u32)a3 & 1) != 0) ? (u64)G_71019F0F7C : (u64)G_71019F0F78);
    u32 v0 = At<u32>(t0, 0);
    u8* v1 = (u8*)self->mUnk10;
    u64 t1 = (u64)v0 | 0xCEAE52000000000ull;
    At<void*>(loc8, 0x58) = v1 + 0x20;
    At<u64>(loc8, 0x60) = t1;
    Pair2 p0 = FindEntry50B01C(loc8 + 0x58);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v2 = At<u64>(loc8, 0x58);
    At<u64>(loc8, 0x48) = r0;
    At<u64>(loc8, 0x50) = y0;
    u64 v3 = At<u64>(v2, 0x18);
    u64 v4 = (u64)(s32)At<u32>(v2, 0x10);
    u64 t2 = v3 + (v4 << 6);
    u64 m21;
    if (t2 != y0) {
        u64 v5 = (u64)Got_7101822E08;
        u64 m14;
        u64 l0 = y0;
        for (;;) {
            if (!(At<u32>(At<u64>(l0, 0x20), 0x8) != (u32)a2)) {
                u64 v8 = self->mUnk20;
                At<u64>(loc8, 0) = 0;
                At<u64>(loc8, 0x8) = v5;
                u32 v9 = At<u32>(v8, 0x18);
                At<u8>(loc8, 0x44) = 0;
                At<u32>(loc8, 0x10) = v9;
                ADD_REF_COUNT(v5);
                FireConnection(self, a1, l0, loc8, loc8 + 0x10);
                u64 v10 = At<u64>(loc8, 0x8);
                u32 m3;
                for (;;) {
                    u32 t7 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = t7 - 1;
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 == 0) {
                        m3 = t8;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v11 = At<u64>(loc8, 0x8);  // warm 10
                    ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 10
                }
            }
            u64 r3 = FilteredIterator_Next(loc8 + 0x48, JUNK_X(1), JUNK_X(2));
            u64 v14 = At<u64>(loc8, 0x50);
            if (v14 == t2) {
                m14 = r3;
                break;
            } else {
                l0 = v14;
                continue;
            }
        }
        m21 = m14;
    } else {
        m21 = r0;
    }
    return m21;
}
