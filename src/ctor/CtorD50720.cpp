// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD50720 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x3C];
    u32 mUnk40;  // 0x40
};

struct Arg1_D50720 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D50720(ObjD50720* self, Arg1_D50720* a1) __asm__("Fn_7100D50720");

// 0x7100D50720
u32 Fn_7100D50720(ObjD50720* self, Arg1_D50720* a1) {
    u64 t0 = (u64)((u64)((u8*)self + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
    u32 m8;
    u32 m7;
    for (;;) {
        u32 v0 = self->mUnk00;
        u64 t1 = (u64)v0 & 0xFFFFull;
        u32 t2 = v0 & 0xFFFFu;
        u32 v1 = self->mUnk40;
        u64 t3 = t0 + (t1 << 6);
        u8* t4 = (u8*)((u64)((t2 == 0x401u) ? 0 : t3));
        u64 t5 = (u64)At<u32>(t4, 0) & 0xFFFFull;
        u8* t7 = (u8*)((u64)(((u32)t5 == 0x401u) ? 0 : (t0 + (t5 << 6))));
        if (t2 == (u32)(u16)v1) {
            if (t7 == 0) {
                m8 = v1;
                m7 = t2;
                break;
            }
            u32 t10 = ((v1 & 0xFFFF0000u) | (u32)t5) + (0x10u << 12);
            u32 t11 = (__atomic_store_n(&At<u32>(self, 0x40), t10, __ATOMIC_RELEASE), 0u);
            continue;
        }
        if (t7 == 0) {
            continue;
        }
        a1->mUnk00 = At<u64>(t7, 0x8);
        u32 t14 = ((v0 & 0xFFFF0000u) | (u32)t5) + (0x10u << 12);
        u32 t15 = (__atomic_store_n((u32*)(self), t14, __ATOMIC_RELEASE), 0u);
        u32 t16 = __atomic_load_n(&At<u32>(self, 0x10100), __ATOMIC_ACQUIRE);
        At<u16>(t3, 0) = (u16)t16;
        u32 t18 = (t16 & 0xFFFF0000u) | (u32)t1;
        u32 t19 = (__atomic_store_n(&At<u32>(self, 0x10100), t18, __ATOMIC_RELEASE), 0u);
        m8 = v1;
        m7 = t2;
        break;
    }
    return m7 != (m8 & 0xFFFFu);
}
