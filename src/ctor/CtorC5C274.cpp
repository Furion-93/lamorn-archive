// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017E6788[] __asm__("g_71017E6788");
Result Fn_71011C5E34(void*) __asm__("Fn_71011C5E34");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC5C274 {
    u8 mData[1];
};

struct RetC5C274 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC5C274 InitC5C274(ObjC5C274* self, u8* a1);

// 0x7100C5C274
RetC5C274 InitC5C274(ObjC5C274* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    RetC5C274 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71017E6788;
    u32 v3 = (u32)At<u8>((void*)v2, 0x28);
    At<u8>((void*)r0, 0x18) = (u8)v3;
    u32 v4 = (u32)At<u8>((void*)v2, 0x29);
    At<u8>((void*)r0, 0x19) = (u8)v4;
    u32 m6;
    u64 m5;
    u64 m7;
    u64 m4;
    if (v3 != 0) {
        At<u64>(frame, 0x8) = v2;  // cold
        At<u64>(frame, 0x18) = r0;  // cold
        At<u64>(frame, 0x10) = v1;  // cold
        new ((u8*)r0 + 0x20) Result(Fn_71011C5E34((u8*)v2 + 0x8));  // cold
        u64 v5 = At<u64>(frame, 0x18);  // cold
        u64 v6 = At<u64>(frame, 0x8);  // cold
        u64 v7 = At<u64>(frame, 0x10);  // cold
        u32 v8 = (u32)At<u8>((void*)v5, 0x19);  // cold
        m6 = v8;  // cold
        m5 = v6;  // cold
        m7 = v5;  // cold
        m4 = v7;  // cold
    } else {
        At<u8>((void*)r0, 0x20) = 0x0;
        At<u64>((void*)r0, 0x28) = 0x0;
        m6 = v4;
        m5 = v2;
        m7 = r0;
        m4 = v1;
    }
    u64 m9;
    u64 m8;
    if (m6 != 0) {
        At<u64>(frame, 0x18) = m7;  // cold
        At<u64>(frame, 0x10) = m4;  // cold
        new ((u8*)m7 + 0x30) Result(Fn_71011C5E34((u8*)m5 + 0x18));  // cold
        u64 v9 = At<u64>(frame, 0x18);  // cold
        u64 v10 = At<u64>(frame, 0x10);  // cold
        m9 = v9;  // cold
        m8 = v10;  // cold
    } else {
        At<u8>((void*)m7, 0x30) = 0x0;
        At<u64>((void*)m7, 0x38) = 0x0;
        m9 = m7;
        m8 = m4;
    }
    ret.mUnk08 = m9;
    ret.mUnk00 = 0x1;
    u32 m10;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t9;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)m8, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((void (*)(u64, u64))v12)(m8, v12);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
