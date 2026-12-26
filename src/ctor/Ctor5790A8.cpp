// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182FB50 __asm__("g_710182FB50");
void ConstructRegistry(u64) __asm__("Fn_7100134078");
u64 Fn_71005791B8(u64, void*) __asm__("Fn_71005791B8");
u64 Fn_7100579490(u64, u32, u64) __asm__("Fn_7100579490");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5790A8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
};

void Init5790A8(Obj5790A8* self, u64 a1);

// 0x71005790A8
void Init5790A8(Obj5790A8* self, u64 a1) {
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x18))(self);
    u32 v2 = self->mUnk18;
    u64 v3 = G_710182FB50;
    u64 m0;
    if (v3 == 0) {
        u64 r1 = AllocTagged(0x1C088, kAllocTag, 0);
        ConstructRegistry(r1);
        G_710182FB50 = r1;
        m0 = r1;
    } else {
        m0 = v3;
    }
    u64 r3 = Fn_71005791B8(m0, At<u8*>(r0, 0) + 0x8);
    u64 r4 = Fn_7100579490(r3, (u64)v2, a1);
    if (At<u64>(r4, 0) != At<u64>(r0, 0)) {
        u64 v7 = At<u64>(r4, 0x8);
        u32 m3;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            }
            m3 = t1;
            break;
        }
        if ((s32)m3 <= 0) {
            u64 v8 = At<u64>(r4, 0x8);
            u64 r5 = ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);
        }
        At<u64>(r4, 0) = At<u64>(r0, 0);
        u64 v12 = At<u64>(r0, 0x8);
        At<u64>(r4, 0x8) = v12;
        ADD_REF_COUNT(v12);
    }
    u32 t8 = (__atomic_store_n((u8*)((u8*)self + 0x30), 1, __ATOMIC_RELEASE), 0u);

}
