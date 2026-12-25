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

u64 Fn_71003B892C(u64, void*, u64) __asm__("Fn_71003B892C");
Result Fn_710055D100(void*, u64, void*, u64) __asm__("Fn_710055D100");
u64 Fn_Get3B8A84(u64, void*, u64) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");

struct Obj3B8780 {
    u8 mData[1];
};

struct Ret3B8780 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret3B8780 Fn_71003B8780(Obj3B8780* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71003B8780");

// 0x71003B8780
Ret3B8780 Fn_71003B8780(Obj3B8780* self, u64 a1, u8* a2, u64 a3) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    Ret3B8780 ret;
    u32 v0 = (u32)At<u8>(a2, 0x78);
    if (v0 == 0) {
        new ((loc10 + 0x0)) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x18, a3));  // warm 10
        u32 v1 = (u32)At<u8>(a2, 0x78);  // warm 10
        if (v1 == 0) {  // warm 10
            new ((loc0 + 0x0)) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x48, a3));  // cold
        } else {  // warm 10
            u64 r2 = Fn_71003B892C(a1, a2, a3);  // cold
            u64 v2 = At<u64>((void*)r2, 0x0);  // cold
            u64 v3 = At<u64>((void*)r2, 0x8);  // cold
            At<u64>(loc0, 0x0) = v2;  // cold
            At<u64>(loc0, 0x8) = v3;  // cold
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
        u64 v4 = At<u64>(loc10, 0x0);  // warm 10
        u64 v5 = At<u64>(loc10, 0x8);  // warm 10
        ret.mUnk00 = v4;  // warm 10
        ret.mUnk08 = v5;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v6 = At<u64>(loc0, 0x0);  // warm 10
        u64 v7 = At<u64>(loc0, 0x8);  // warm 10
        ret.mUnk10 = v6;  // warm 10
        ret.mUnk18 = v7;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v8 = At<u64>(loc0, 0x8);  // warm 10
        u32 m7;  // warm 10
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m7 = t13;  // warm 10
        if ((s32)m7 <= (s32)0x0u) {  // warm 10
            u64 v9 = At<u64>(loc0, 0x8);  // cold
            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            ((void (*)(u64))v11)(v9);  // cold
        }
        u64 v12 = At<u64>(loc10, 0x8);  // warm 10
        u32 m9;  // warm 10
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m9 = t17;  // warm 10
        if (!((s32)m9 > (s32)0x0u)) {  // warm 10
            u64 v13 = At<u64>(loc10, 0x8);  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((void (*)(u64))v15)(v13);  // cold
        }
    } else {
        u64 r5 = Fn_Get3B8A84(a1, a2, a3);
        u64 r6 = Fn_71003B892C(a1, a2, a3);
        u64 v16 = At<u64>((void*)r5, 0x0);
        u64 v17 = At<u64>((void*)r5, 0x8);
        ret.mUnk00 = v16;
        ret.mUnk08 = v17;
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v18 = At<u64>((void*)r6, 0x0);
        u64 v19 = At<u64>((void*)r6, 0x8);
        ret.mUnk10 = v18;
        ret.mUnk18 = v19;
        __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    return ret;
}
