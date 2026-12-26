// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BF900[] __asm__("g_71017BF900");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_7100366808(void*, u64, void*, u64, void*, u32, void*) __asm__("Fn_7100366808");
void DestroySharedPtrArray5B3490(void*) __asm__("_ZN20SharedPtrArray5B3490D1Ev");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7AEE1C;

struct Arg2_7AEE1C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg4_7AEE1C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u8 mUnk48;  // 0x48
};

u32 Fn_71007AEE1C(Obj7AEE1C* self, u64 a1, Arg2_7AEE1C* a2, u64 a3, Arg4_7AEE1C* a4) __asm__("Fn_71007AEE1C");

// 0x71007AEE1C
u32 Fn_71007AEE1C(Obj7AEE1C* self, u64 a1, Arg2_7AEE1C* a2, u64 a3, Arg4_7AEE1C* a4) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x60) = 0x100000001;
    u64 r0 = AllocArrayTagged(0x10, kAllocTag, 0);
    u64 v0 = a2->mUnk00;
    At<u64>(frame, 0x68) = r0;
    At<u64>(r0, 0) = v0;
    u64 v1 = a2->mUnk08;
    At<u64>(r0, 0x8) = v1;
    ADD_REF_COUNT(v1);
    At<u64>(frame, 0x50) = 0;
    At<void*>(frame, 0x58) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u32 v2 = a4->mUnk48;
    At<u8>(frame, 0x48) = (u8)v2;
    u32 m8;
    if (v2 == 0) {
        u64 r1 = Fn_7100366808(self, a1, frame + 0x60, JUNK_X(3), frame + 0x50, 0, frame);
        m8 = (u32)r1;
    } else {
        u64 v3 = a4->mUnk08;
        At<void*>(frame, 0) = Vtable_71017BF900;
        At<u64>(frame, 0x8) = v3;
        u32 v4 = a4->mUnk40;
        At<u8>(frame, 0x40) = (u8)v4;
        if (v4 != 0) {
            RawMemcpy(frame + 0x10, (u8*)a4 + 0x10, 0x30);
        }
        u64 r3 = Fn_7100366808(self, a1, frame + 0x60, JUNK_X(3), frame + 0x50, 0, frame);
        At<void*>(frame, 0) = Vtable_71017BF900;
        m8 = (u32)r3;
    }
    u64 v5 = At<u64>(frame, 0x58);
    u32 m11;
    for (;;) {
        u32 t8 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = t8 - 1;
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        }
        m11 = t9;
        break;
    }
    if ((s32)m11 <= 0) {
        u64 v6 = At<u64>(frame, 0x58);
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
    }
    DestroySharedPtrArray5B3490(frame + 0x60);
    return m8 & 1;
}
