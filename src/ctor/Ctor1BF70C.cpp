// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");

struct Obj1BF70C {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
};

void Fn_71001BF70C(Obj1BF70C* self, u8* a1, u32 a2) __asm__("Fn_71001BF70C");

// 0x71001BF70C
void Fn_71001BF70C(Obj1BF70C* self, u8* a1, u32 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk80, 0x83CC17AAu);
    if (ent0) {
        u8* v1 = (u8*)((u64)ent0);
        u8* v6 = At<u8*>(a1, 0x6F0260);
        u64 v7 = At<u64>(v6, 0x30);
        u64 v8 = At<u64>(v6, 0x38);
        u64 v9 = (u64)Got_7101822E08;
        u64 m4;
        u64 m5;
        if ((u8*)v7 == (u8*)v8) {
            m4 = v9;
            m5 = 0;
        } else {
            u8* v10 = At<u8*>(v1, 0x30);
            u64 v11 = At<u64>(v10, 0x8);
            u64 m0;
            u64 m2;
            u64 l0 = v7;
            for (;;) {
                u64 v12 = At<u64>(l0, 0x10);
                if (At<u64>(v12, 0x10) == v11) {
                    if (At<u64>(v12, 0x18) != At<u64>(v10, 0x10)) {
                        u64 v16 = At<u64>(l0, 0x8);
                        if (v16 != v8) {
                            l0 = v16;
                            continue;
                        }
                        m0 = v9;
                        m2 = 0;
                        break;
                    }
                    m0 = At<u64>(l0, 0x18);
                    m2 = v12;
                    break;
                }
                u64 v18 = At<u64>(l0, 0x8);
                if (v18 == v8) {
                    m0 = v9;
                    m2 = 0;
                    break;
                }
                l0 = v18;
            }
            m4 = m0;
            m5 = m2;
        }
        for (;;) {
            u32 t4 = __atomic_load_n(&At<u32>(m4, 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = t4 + 1;
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(m4, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 == 0) {
                break;
            }
        }
        u8* t8 = (u8*)((u64)((m5 == 0) ? (u64)G_71013CE3C8 : (u64)((u8*)m5 + 0xC)));
        u32 v19 = At<u32>(t8, 0);
        u32 m10;
        for (;;) {
            u32 t9 = __atomic_load_n(&At<u32>(m4, 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = t9 - 1;
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(m4, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 == 0) {
                m10 = t10;
                break;
            }
        }
        if ((s32)m10 <= 0) {
            ((void (*)(u64))VtableEntry(m4, 0x8))(m4);
        }
        At<u32>(loc2C, 0) = v19;
        if ((u32)(v19 + 1) != 0) {
            new (loc0) Result(IdItemGroups_Find(At<u64>(a1, 0x6F0260), loc2C));
            u8* v23 = At<u8*>(loc0, 0);
            u8* v24 = At<u8*>(loc0, 0x8);
            u8* t14 = (u8*)((u64)(v23) + 0x3ECEull);
            At<u8>(t14, 0) = (u8)((u32)a2 & 1);
            u32 m18;
            for (;;) {
                u32 t15 = __atomic_load_n(&At<u32>(v24, 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = t15 - 1;
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n(&At<u32>(v24, 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 == 0) {
                    m18 = t16;
                    break;
                }
            }
            if ((s32)m18 <= 0) {
                u64 v25 = At<u64>(loc0, 0x8);
                ((void (*)(u64))VtableEntry(v25, 0x8))(v25);
            }
        }
    }
}
