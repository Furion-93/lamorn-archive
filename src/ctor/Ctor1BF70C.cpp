// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");

struct Obj1BF70C {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
};

void Fn_71001BF70C(Obj1BF70C* self, u8* a1, u32 a2) __asm__("Fn_71001BF70C");

// 0x71001BF70C
void Fn_71001BF70C(Obj1BF70C* self, u8* a1, u32 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = self->mUnk80;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x83CC17AAu);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v6 = At<u64>(a1, 0x6F0260);
        u64 v7 = At<u64>((void*)v6, 0x30);
        u64 v8 = At<u64>((void*)v6, 0x38);
        u64 v9 = (u64)Got_7101822E08;
        u64 m4;
        u64 m5;
        if ((u8*)v7 == (u8*)v8) {
            m4 = v9;
            m5 = 0x0;
        } else {
            u64 v10 = At<u64>((void*)v1, 0x30);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u64 m0;
            u64 m2;
            u64 l0 = v7;
            for (;;) {
                u64 v12 = At<u64>((void*)l0, 0x10);
                u64 v13 = At<u64>((void*)v12, 0x10);
                if (v13 == v11) {
                    u64 v14 = At<u64>((void*)v12, 0x18);
                    u64 v15 = At<u64>((void*)v10, 0x10);
                    if (v14 != v15) {
                        u64 v16 = At<u64>((void*)l0, 0x8);
                        if (v16 != v8) {
                            l0 = v16;
                            continue;
                        } else {
                            m0 = v9;
                            m2 = 0x0;
                            break;
                        }
                    } else {
                        u64 v17 = At<u64>((void*)l0, 0x18);
                        m0 = v17;
                        m2 = v12;
                        break;
                    }
                } else {
                    u64 v18 = At<u64>((void*)l0, 0x8);
                    if (v18 != v8) {
                        l0 = v18;
                        continue;
                    } else {
                        m0 = v9;
                        m2 = 0x0;
                        break;
                    }
                }
            }
            m4 = m0;
            m5 = m2;
        }
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)m4 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 t8 = (u64)((m5 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)(u64)((u8*)m5 + 0xC));
        u32 v19 = At<u32>((void*)t8, 0x0);
        u32 m10;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)((u8*)m4 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m4 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m10 = t10;
                break;
            }
        }
        if ((s32)m10 <= (s32)0x0u) {
            u64 v20 = At<u64>((void*)m4, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            ((void (*)(u64))v21)(m4);
        }
        At<u32>(loc2C, 0x0) = v19;
        if ((u32)(v19 + 0x1u) != 0) {
            u64 v22 = At<u64>(a1, 0x6F0260);
            new ((loc0 + 0x0)) Result(Fn_IdItemGroups_Find(v22, (loc2C + 0x0)));
            u64 v23 = At<u64>(loc0, 0x0);
            u64 v24 = At<u64>(loc0, 0x8);
            u32 t13 = (u32)((u32)a2 & 0x1u);
            u64 t14 = (u64)((u8*)v23) + 0x3ECEull;
            At<u8>((void*)t14, 0x0) = (u8)t13;
            u32 m18;
            for (;;) {
                u32 t15 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = (u32)(t15 - 0x1u);
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 != 0) {
                    continue;
                } else {
                    m18 = t16;
                    break;
                }
            }
            if (!((s32)m18 > (s32)0x0u)) {
                u64 v25 = At<u64>(loc0, 0x8);
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x8);
                ((void (*)(u64))v27)(v25);
            }
        }
    }
}
