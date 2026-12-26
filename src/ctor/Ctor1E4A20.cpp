// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReserveKept(u64, u64) __asm__("Fn_71001E4C1C");
void Fn_71001E4E20(u64, u64, void*, u64, u64) __asm__("Fn_71001E4E20");
void Fn_7100448A58(u64, u64) __asm__("Fn_7100448A58");

struct Obj1E4A20;

void Init1E4A20(Obj1E4A20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x71001E4A20
void Init1E4A20(Obj1E4A20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x70];
    u64 t1 = (s64)((u64)a3 - (u64)a2) >> 2;
    u64 t2 = t1 * 0x2E8BA2E8BA2E8BA3ull;
    u64 t3 = t2 == 0 ? 64 : __builtin_clzll(t2);
    u64 t5 = (u64)(((u8*)a3 == (u8*)a2) ? 0 : (0x7Eull - (t3 << 1)));
    u64 t6 = (u64)a1 - (u64)self;
    u64 t7 = (s64)t6 >> 2;
    u64 t8 = t7 * 0x2E8BA2E8BA2E8BA3ull;
    u64 t10 = 0x7Eull - ((t8 == 0 ? 64 : __builtin_clzll(t8)) << 1);
    u64 t11 = (u64)(((u8*)a1 == (u8*)self) ? 0 : t10);
    ReserveKept(a4, t8);
    ReserveKept(a5, t2);
    Fn_71001E4E20((u64)self, a1, frame + 0x28, t11, 1);
    Fn_71001E4E20(a2, a3, frame + 0x28, t5, 1);
    At<void*>(frame, 0x28) = self;
    At<u64>(frame, 0x8) = a2;
    if (!((u8*)a1 == (u8*)self)) {
        u64 l0 = (u64)self;
        for (;;) {
            u64 v0 = At<u64>(frame, 0x8);
            if ((u8*)v0 == (u8*)a3) {
                u64 l1 = l0;
                for (;;) {
                    if ((u8*)l1 != (u8*)a1) {
                        Fn_7100448A58(a4, l1);
                        l1 = (u64)((u64)l1 + 0x2C);
                        continue;
                    }
                    break;
                }
                break;
            }
            u32 v1 = At<u32>(l0, 0x8);
            u32 v2 = At<u32>(v0, 0x8);
            u64 m1;
            void* m2;
            if (v1 < v2) {
                Fn_7100448A58(a4, l0);
                m1 = l0;
                m2 = frame + 0x28;
            } else {
                if (!(v2 < v1)) {
                    At<void*>(frame, 0x28) = (u8*)l0 + 0x2C;
                }
                m1 = v0;
                m2 = frame + 0x8;
            }
            At<void*>(m2, 0) = (u8*)m1 + 0x2C;
            u64 v3 = At<u64>(frame, 0x28);
            if ((u8*)v3 != (u8*)a1) {
                l0 = v3;
                continue;
            }
            break;
        }
    }
    At<u64>(frame, 0x28) = a2;
    At<void*>(frame, 0x8) = self;
    if (!((u8*)a2 == (u8*)a3)) {
        u64 l2 = a2;
        for (;;) {
            u64 v4 = At<u64>(frame, 0x8);
            if ((u8*)v4 == (u8*)a1) {
                u64 l3 = l2;
                for (;;) {
                    if ((u8*)l3 != (u8*)a3) {
                        Fn_7100448A58(a5, l3);
                        l3 = (u64)((u64)l3 + 0x2C);
                        continue;
                    }
                    break;
                }
                break;
            }
            u32 v5 = At<u32>(l2, 0x8);
            u32 v6 = At<u32>(v4, 0x8);
            u64 m6;
            void* m7;
            if (v5 < v6) {
                Fn_7100448A58(a5, l2);
                m6 = l2;
                m7 = frame + 0x28;
            } else {
                if (!(v6 < v5)) {
                    At<void*>(frame, 0x28) = (u8*)l2 + 0x2C;
                }
                m6 = v4;
                m7 = frame + 0x8;
            }
            At<void*>(m7, 0) = (u8*)m6 + 0x2C;
            u64 v7 = At<u64>(frame, 0x28);
            if ((u8*)v7 != (u8*)a3) {
                l2 = v7;
                continue;
            }
            break;
        }
    }
}
