// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100083558(void*, void*, u32, void*, void*) __asm__("Fn_7100083558");
void Fn_71003821FC(void*, u64) __asm__("Fn_71003821FC");
u32 GetWorldId(u64) __asm__("Fn_710057828C");
u32 Fn_710083DEB0(u64, void*, void*, void*) __asm__("Fn_710083DEB0");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");
Result IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
u32 RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj73EBAC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
};

u32 Fn_710073EBAC(Obj73EBAC* self, u8* a1) __asm__("Fn_710073EBAC");

// 0x710073EBAC
u32 Fn_710073EBAC(Obj73EBAC* self, u8* a1) {
    alignas(4) u8 locC[0x44];
    At<u64>(locC, 0x34) = 0;
    At<u64>(locC, 0x3C) = 0;
    At<void*>(locC, 0x4) = G_7101809EB8;
    Fn_7100083558(self, (u8*)a1 + 0x38, 0x907ACD17, locC + 0x4, locC + 0x34);
    u32 v0 = At<u32>(locC, 0x34);
    u32 m33;
    if ((s32)v0 >= (s32)1) {
        At<u64>(locC, 0x24) = 0;
        At<u64>(locC, 0x2C) = 0;
        ReserveU32HeapArray(locC + 0x24, (u64)v0);
        u32 v1 = self->mUnkE0;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m3 = 0;
        } else {
            u64 m1;
            m1 = (u64)ent0;
            m3 = m1;
        }
        m6 = m3;
        u64 r2 = CastEntity575D28(m6);
        u64 v5 = (u64)(s32)At<u32>(locC, 0x34);
        if ((u32)v5 != 0) {
            u64 v6 = At<u64>(locC, 0x3C);
            u64 l0 = v6;
            u64 l1 = v5 << 2;
            for (;;) {
                u32 v7 = At<u32>(l0, 0);
                if (!((u32)(v7 + 1) == 0)) {
                    u8* t7 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v7 & 0x1FFFFull)]);
                    u8* v8 = At<u8*>(t7, 0);
                    if (v8 != 0) {
                        if (At<u32>(v8, 0x18) == v7) {
                            if ((At<u8>(v8, 0x1C) & 6) == 2) {
                                u8* v11 = At<u8*>(v8, 0x20);
                                if (v11 != 0) {
                                    u8* v12 = At<u8*>(v11, 0x38);
                                    At<u32>(locC, 0x4) = 0;
                                    u32 r3 = Fn_710083DEB0(r2, a1, v12 + 0x3C, locC + 0x4);
                                    if (!((((u32)r3 >> 0) & 1) != 0)) {
                                        Fn_71003821FC(locC + 0x24, l0);
                                    }
                                }
                            }
                        }
                    }
                }
                u64 t9 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;  // warm 1
                l1 = t9;  // warm 1
            }
        }
        u32 v13 = At<u32>(locC, 0x24);
        u64 m26;
        u64 m23;
        if ((s32)v13 <= 0) {
            u64 v14 = At<u64>(locC, 0x3C);
            u64 v15 = At<u64>(locC, 0x2C);
            m26 = v14;
            m23 = v15;
        } else {
            u64 v16 = self->mUnk20;
            u8* t10 = (u8*)((u64)(a1) + 0x6F0260ull);
            u64 v17 = At<u64>(t10, 0);
            u32 r5 = GetWorldId(v16);
            At<u32>(locC, 0) = (u32)r5;
            new (locC + 0x4) Result(IdItemGroups_Find(v17, locC));
            u32 r7 = RandomRangeI(At<u64>(locC, 0x4), 0, (u64)(At<u32>(locC, 0x24) - 1));
            u8* v20 = At<u8*>(locC, 0xC);
            u32 m16;
            for (;;) {
                u32 t12 = __atomic_load_n(&At<u32>(v20, 0x8), __ATOMIC_ACQUIRE);
                u32 t13 = t12 - 1;
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v20, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 == 0) {
                    m16 = t13;
                    break;
                }
            }
            if ((s32)m16 <= 0) {
                u64 v21 = At<u64>(locC, 0xC);
                ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
            }
            u64 v24 = At<u64>(locC, 0x2C);
            u64 t16 = (u64)(v24 + ((u64)(s32)(u32)r7 << 2));
            m26 = t16;
            m23 = v24;
        }
        u32 v25 = At<u32>(m26, 0);
        Free(m23);
        m33 = v25;
    } else {
        m33 = 0xFFFFFFFF;
    }
    u64 v26 = At<u64>(locC, 0x3C);
    if (v26 != 0) {
        u8* t20 = (u8*)((u64)((u8*)G_710182C358) + (((v26 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v29 = At<u64>(t20, 0);
        u64 t21 = (v29 == 0) ? G_710182C368 : v29;
        if (t21 != 0) {
            ((void (*)(u64, u64))VtableEntry(t21, 0x30))(t21, v26);
        }
    }
    return m33;
}
