// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

u64 Fn_7100BCDC80(void*, u64, void*, u64) __asm__("Fn_7100BCDC80");
Result Fn_ReadStringRef3E41D0(u64, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReserveArenaStrings(void*, u64) __asm__("_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");

struct Obj825110 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100825110(Obj825110* self, u64 a1, u8* a2) __asm__("Fn_7100825110");

// 0x7100825110
void Fn_7100825110(Obj825110* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnk10;
    u64 r0 = Fn_7100BCDC80(self, a1, a2, (u64)v0);
    if (!((u32)r0 == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            u64 v1 = At<u64>(a2, 0x8);
            new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v1));
            u32 v2 = self->mUnk10;
            u32 v3 = self->mUnk14;
            u32 m0;
            if ((s32)v2 >= (s32)v3) {
                u32 t0 = (u32)(v3 << 1);  // warm 10
                u32 t1 = (u32)((v3 == 0x0u) ? 0x4u : t0);  // warm 10
                u64 t2 = (u64)(s32)t1;  // warm 10
                Fn_ReserveArenaStrings(self, t2);  // warm 10
                u32 v4 = self->mUnk10;  // warm 10
                m0 = v4;  // warm 10
            } else {
                m0 = v2;
            }
            u64 v5 = self->mUnk18;
            u32 t3 = (u32)(m0 + 0x1u);
            self->mUnk10 = t3;
            u64 t4 = (u64)(v5 + (u64)(s64)(s32)m0 * (u64)(s64)(s32)0x18u);
            u64 v6 = At<u64>(loc8, 0x0);
            At<u64>((void*)t4, 0x0) = v6;
            u64 v7 = At<u64>(loc8, 0x8);
            At<u64>((void*)t4, 0x8) = v7;
            u64 v8 = At<u64>(loc8, 0x10);
            At<u64>((void*)t4, 0x10) = v8;
            if (!(v7 == 0)) {
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 + 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v9 = At<u64>(loc8, 0x8);
            if (v9 != 0) {
                u32 m8;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m8 = (u32)(t9 != 0x1u);
                        break;
                    }
                }
                if (!(m8 != 0)) {
                    u64 v10 = At<u64>(loc8, 0x8);
                    if (!(v10 == 0)) {
                        HeapFreeSel((void*)v10);  // inline HeapFreeSel
                    }
                }
            }
            u32 t18 = (u32)((u32)l0 + 0x1u);
            if (t18 != (u32)r0) {
                l0 = (u64)t18;
                continue;
            } else {
                break;
            }
        }
    }
}
