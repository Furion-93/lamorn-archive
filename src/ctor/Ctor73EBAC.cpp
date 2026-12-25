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

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100083558(void*, void*, u32, void*, void*) __asm__("Fn_7100083558");
void Fn_71003821FC(void*, u64) __asm__("Fn_71003821FC");
u32 Fn_710057828C(u64) __asm__("Fn_710057828C");
u32 Fn_710083DEB0(u64, void*, void*, void*) __asm__("Fn_710083DEB0");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
u32 Fn_RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj73EBAC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
};

u32 Fn_710073EBAC(Obj73EBAC* self, u8* a1) __asm__("Fn_710073EBAC");

// 0x710073EBAC
u32 Fn_710073EBAC(Obj73EBAC* self, u8* a1) {
    alignas(4) u8 locC[0x44];
    At<u64>(locC, 0x34) = 0x0;
    At<u64>(locC, 0x3C) = 0x0;
    At<void*>(locC, 0x4) = G_7101809EB8;
    Fn_7100083558(self, (u8*)a1 + 0x38, 0x907ACD17, (locC + 0x4), (locC + 0x34));
    u32 v0 = At<u32>(locC, 0x34);
    u32 m33;
    if ((s32)v0 >= (s32)0x1u) {
        At<u64>(locC, 0x24) = 0x0;
        At<u64>(locC, 0x2C) = 0x0;
        Fn_ReserveU32HeapArray((locC + 0x24), (u64)v0);
        u32 v1 = self->mUnkE0;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m3 = 0x0;
        } else {
            u64 m1;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r2 = Fn_CastEntity575D28(m6);
        u64 v5 = (u64)(s32)At<u32>(locC, 0x34);
        if (!((u32)v5 == 0)) {
            u64 v6 = At<u64>(locC, 0x3C);
            u64 t4 = (u64)(v5 << 2);
            u64 l0 = v6;
            u64 l1 = t4;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (!((u32)(v7 + 0x1u) == 0)) {
                    u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
                    u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                    u64 v8 = At<u64>((void*)t7, 0x0);
                    if (!(v8 == 0)) {
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        if (!(v9 != v7)) {
                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                            u32 t8 = (u32)(v10 & 0x6u);
                            if (!(t8 != 0x2u)) {
                                u64 v11 = At<u64>((void*)v8, 0x20);
                                if (!(v11 == 0)) {
                                    u64 v12 = At<u64>((void*)v11, 0x38);
                                    At<u32>(locC, 0x4) = 0x0;
                                    u32 r3 = Fn_710083DEB0(r2, a1, (u8*)v12 + 0x3C, (locC + 0x4));
                                    if (!((((u32)r3 >> 0) & 1) != 0)) {
                                        Fn_71003821FC((locC + 0x24), l0);
                                    }
                                }
                            }
                        }
                    }
                }
                u64 t9 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 1
                    u64 nl1 = t9;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                } else {
                    break;
                }
            }
        }
        u32 v13 = At<u32>(locC, 0x24);
        u64 m26;
        u64 m23;
        if ((s32)v13 <= (s32)0x0u) {
            u64 v14 = At<u64>(locC, 0x3C);
            u64 v15 = At<u64>(locC, 0x2C);
            m26 = v14;
            m23 = v15;
        } else {
            u64 v16 = self->mUnk20;
            u64 t10 = (u64)(a1) + 0x6F0260ull;
            u64 v17 = At<u64>((void*)t10, 0x0);
            u32 r5 = Fn_710057828C(v16);
            At<u32>(locC, 0x0) = (u32)r5;
            new ((locC + 0x4)) Result(Fn_IdItemGroups_Find(v17, (locC + 0x0)));
            u32 v18 = At<u32>(locC, 0x24);
            u32 t11 = (u32)(v18 - 0x1u);
            u64 v19 = At<u64>(locC, 0x4);
            u32 r7 = Fn_RandomRangeI(v19, 0x0, (u64)t11);
            u64 v20 = At<u64>(locC, 0xC);
            u32 m16;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 - 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    m16 = t13;
                    break;
                }
            }
            if ((s32)m16 <= (s32)0x0u) {
                u64 v21 = At<u64>(locC, 0xC);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                ((void (*)(u64))v23)(v21);
            }
            u64 v24 = At<u64>(locC, 0x2C);
            u64 t16 = (u64)(v24 + ((u64)(s32)(u32)r7 << 2));
            m26 = t16;
            m23 = v24;
        }
        u32 v25 = At<u32>((void*)m26, 0x0);
        Fn_Free(m23);
        m33 = v25;
    } else {
        m33 = 0xFFFFFFFF;
    }
    u64 v26 = At<u64>(locC, 0x3C);
    if (v26 != 0) {
        u64 v27 = G_710182C358;
        u64 v28 = G_710182C348;
        u64 t17 = (u64)(v26 - v28);
        u64 t18 = (u64)(t17 >> 17);
        u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
        u64 t20 = (u64)((u8*)v27) + t19;
        u64 v29 = At<u64>((void*)t20, 0x0);
        u64 v30 = G_710182C368;
        u64 t21 = (u64)((v29 == 0x0ull) ? v30 : v29);
        if (!(t21 == 0)) {
            u64 v31 = At<u64>((void*)t21, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x30);
            ((void (*)(u64, u64))v32)(t21, v26);
        }
    }
    return m33;
}
