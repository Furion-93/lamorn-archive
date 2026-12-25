// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_71004E5870(void*, void*, u64) __asm__("Fn_71004E5870");
u64 Fn_710085A740(void*, void*) __asm__("Fn_710085A740");
u64 Fn_Owner6A9818_HasId(void*, u64) __asm__("_ZNK11Owner6A98185HasIdEj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4E566C {
    u8 mData[1];
};

u32 Fn_71004E566C(Obj4E566C* self, u8* a1, u8* a2) __asm__("Fn_71004E566C");

// 0x71004E566C
u32 Fn_71004E566C(Obj4E566C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc118[0x198];
    alignas(8) u8 loc8[0x110];
    At<u32>(a2, 0x0) = 0x0;
    u64 r0 = Fn_Owner6A9818_HasId(self, 0x317E017);
    u32 m16;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m16 = 0x1;
    } else {
        new ((loc118 + 0x158)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x317E017, 0x7ABE8AF1, 0x0));
        At<u32>(loc118, 0x154) = 0xFFFFFFFF;
        Fn_memcpy((loc118 + 0x110), (loc118 + 0x158), 0x40);
        u64 r3 = Fn_710085A740((loc118 + 0x110), (loc118 + 0x154));
        if (!((((u32)r3 >> 0) & 1) == 0)) {
            u64 v0 = (u64)(s32)At<u32>(loc118, 0x154);
            u64 r4 = Fn_71001CFE90();
            Fn_71004E5870(a2, (u8*)v0 + 0x1, r4);
            new ((loc118 + 0x0)) Result(Fn_71001DE51C((loc118 + 0x158)));
            new ((loc8 + 0x0)) Result(Fn_71001DE28C((loc118 + 0x158)));
            u64 v1 = At<u64>(loc118, 0x0);
            u64 v2 = At<u64>(loc118, 0x8);
            if (!(v1 == v2)) {
                for (;;) {
                    u32 v3 = At<u32>(loc118, 0x108);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
                    if (ent0) {
                        u64 v4 = (u64)ent0;
                        u64 v7 = At<u64>((void*)v4, 0x0);
                        u64 v8 = At<u64>(loc118, 0xE8);
                        u64 v9 = At<u64>((void*)v7, 0x10);
                        u64 r8 = ((u64 (*)(u64))v9)(v4);
                        if (!((u32)r8 != 0x7ABE8AF1u)) {
                            u64 v10 = At<u64>((void*)v4, 0x30);
                            u64 v11 = (u64)(s32)At<u32>((void*)v8, 0x8);
                            u64 v12 = At<u64>(a2, 0x8);
                            u64 t4 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x14u);
                            u64 v13 = At<u64>((void*)v10, 0x8);
                            u64 v14 = At<u64>((void*)v10, 0x10);
                            u32 v15 = At<u32>((void*)v10, 0x18);
                            At<u32>((void*)t4, 0x10) = v15;
                            At<u64>((void*)t4, 0x0) = v13;
                            At<u64>((void*)t4, 0x8) = v14;
                        }
                    }
                    Fn_71002439E0((loc118 + 0x0));
                    u64 v16 = At<u64>(loc118, 0x0);
                    u64 v17 = At<u64>(loc118, 0x8);
                    if (v16 != v17) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v18 = (u32)At<u8>(loc8, 0x100);
            if (!(v18 == 0)) {
                u64 v19 = At<u64>(loc8, 0xF0);
                u32 m12;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 - 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        m12 = t6;
                        break;
                    }
                }
                if ((s32)m12 <= (s32)0x0u) {
                    u64 v20 = At<u64>(loc8, 0xF0);  // warm 1
                    u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                    u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                    ((void (*)(u64))v22)(v20);  // warm 1
                }
            }
            u32 v23 = (u32)At<u8>(loc118, 0x100);
            if (!(v23 == 0)) {
                u64 v24 = At<u64>(loc118, 0xF0);
                u32 m14;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m14 = t10;
                        break;
                    }
                }
                if ((s32)m14 <= (s32)0x0u) {
                    u64 v25 = At<u64>(loc118, 0xF0);
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64))v27)(v25);
                }
            }
        }
        m16 = (u32)r3;
    }
    u32 t13 = (u32)(m16 & 0x1u);
    return t13;
}
