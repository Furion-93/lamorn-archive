// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u32 G_7101827680 __asm__("g_7101827680");
u64 Fn_71003FF060(u64, void*, u64, u64, u64) __asm__("Fn_71003FF060");
Result Fn_71011FF9B0(void*, u64, u64) __asm__("Fn_71011FF9B0");
Result Fn_710123A63C(u64, void*, u64, u64) __asm__("Fn_710123A63C");

struct Obj68FD0 {
    u8 mData[1];
};

struct Ret68FD0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret68FD0 Fn_7100068FD0(Obj68FD0* self, u64 a1, u64 a2) __asm__("Fn_7100068FD0");

// 0x7100068FD0
Ret68FD0 Fn_7100068FD0(Obj68FD0* self, u64 a1, u64 a2) {
    Ret68FD0 ret;
    u32 v0 = G_7101827680;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)self, v0, 0x88457106u);
    if (!ent0) {
        goto tail0;  // cold
    } else {
        u64 v1 = (u64)ent0;
        At<u64>(&ret, 0x4) = 0x0;
        u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
        ret.mUnk00 = 0xFFFFFFFF;
        At<u64>(&ret, 0xC) = 0xFFFFFFFF00000000;
        new (&ret) Result(Fn_710123A63C(v1, self, a1, t4));
        return ret;
    }
    tail0:;
    {
        At<u64>(&ret, 0x4) = 0x0;
        ret.mUnk00 = 0xFFFFFFFF;
        u64 v6 = At<u64>((u8*)self + (u64)0x6F0270ull, 0x0);
        At<u64>(&ret, 0xC) = 0xFFFFFFFF00000000;
        new (&ret) Result(Fn_71011FF9B0(self, v6, a1));
        u32 v7 = ret.mUnk00;
        u32 t6 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v7 : (u32)a2);
        u64 v8 = At<u64>((void*)v6, 0x20);
        u64 v9 = At<u64>((u8*)v8 + (u64)0x6F0178ull, 0x0);
        u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x350);
        u64 m55;
        if ((u32)v10 == 0) {
            m55 = 0x0;
        } else {
            u64 v11 = At<u64>((void*)v9, 0x358);
            u64 t8 = (u64)(v11 + (v10 << 4));
            u64 m47;
            u64 l0 = v11;
            for (;;) {
                u64 v12 = At<u64>((void*)l0, 0x0);
                u64 m39;
                if (v12 == 0) {
                    m39 = 0x0;
                } else {
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 m31;
                    if (v13 == 0) {
                        m31 = 0x0;
                    } else {
                        u64 m24;
                        u8* l1 = (u8*)(v13);
                        for (;;) {
                            u32 v14 = At<u32>(l1, 0x18);
                            u32 t9 = (u32)((v14 == t6) ? 1 : 0);
                            u64 r3 = Fn_71003FF060((u64)l1, self, a1, (u64)t9, 0x1);
                            u64 v15 = At<u64>(l1, 0x2E8);
                            if (v15 != 0) {
                                l1 = (u8*)(v15);
                                continue;
                            } else {
                                m24 = r3;
                                break;
                            }
                        }
                        m31 = m24;
                    }
                    m39 = m31;
                }
                if ((u64)((u64)l0 + 0x10) != t8) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                } else {
                    m47 = m39;
                    break;
                }
            }
            m55 = m47;
        }
        return ret;
    }
}
