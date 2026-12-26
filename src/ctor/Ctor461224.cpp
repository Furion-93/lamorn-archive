// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_710182D500 __asm__("g_710182D500");
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
extern u64 G_710182E500 __asm__("g_710182E500");
extern u64 G_710182E538 __asm__("g_710182E538");
extern u64 G_710182E540 __asm__("g_710182E540");
u64 Fn_7100016CB0(u64) __asm__("Fn_7100016CB0");
u64 Fn_7100016F54(u64, u64) __asm__("Fn_7100016F54");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");

struct Obj461224;

u64 Init461224(Obj461224* self);

// 0x7100461224
u64 Init461224(Obj461224* self) {
    alignas(16) u8 loc10[0x40];
    alignas(8) u8 loc8[0x8];
    u64 v0 = G_710182E538;
    u64 m0;
    if (v0 == 0) {
        m0 = v0;
    } else {
        u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x58))(v0);
        m0 = r0;
    }
    u64 m16;
    if ((u32)m0 < (u32)(u64)self) {
        u64 r1 = Fn_7100016F54(G_710182E4F0, 0x19);
        u64 t0 = (u64)(s32)(u32)r1;
        At<u32>(loc10, 0x2C) = 3;
        u64 r2 = Fn_7100016CB0((u64)(u32)(u64)self);
        At<u32>(loc8, 0) = 0;
        At<u32>(loc8, 0x4) = (u32)r2;
        new (loc10) Result(Fn_71001036B0((u64)(u32)(u64)self, t0, loc10 + 0x2C, loc8));
        if (G_710182E538 != At<u64>(loc10, 0)) {
            u8* v6 = (u8*)G_710182E540;
            u32 m2;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m2 = t2;
                    break;
                }
            }
            if ((s32)m2 <= 0) {
                u64 v7 = G_710182E540;
                ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
            }
            u64 v11 = At<u64>(loc10, 0x8);
            u64 v12 = (u64)Got_7101822E08;
            G_710182E538 = At<u64>(loc10, 0);
            G_710182E540 = v11;
            At<u64>(loc10, 0) = 0;
            At<u64>(loc10, 0x8) = v12;
            ADD_REF_COUNT(v12);
        }
        u8* v13 = At<u8*>(loc10, 0x8);
        u32 m13;
        for (;;) {
            u32 t9 = __atomic_load_n(&At<u32>(v13, 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = t9 - 1;
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v13, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 == 0) {
                m13 = t10;
                break;
            }
        }
        if ((s32)m13 <= 0) {
            u64 v14 = At<u64>(loc10, 0x8);
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
        }
        u64 v17 = G_710182E538;
        u8* v19 = At<u8*>((u8*)G_710182E500, 0x978);
        u64 r6 = ((u64 (*)(u64))VtableEntry(v17, 0x10))(v17);
        u64 v22 = G_710182E538;
        u64 r7 = ((u64 (*)(u64))VtableEntry(v22, 0x50))(v22);
        u64 v25 = G_710182E538;
        u64 r8 = ((u64 (*)(u64))VtableEntry(v25, 0x58))(v25);
        u64 r9 = ((u64 (*)(void*, u64, u64, u64))G_710182D500)(v19 + 0x28, r6, r7, r8);
        m16 = r9;
    } else {
        m16 = m0;
    }
    return m16;
}
