// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u32 G_7101827680 __asm__("g_7101827680");
u64 Fn_71003FF060(u64, void*, u64, u64, u64) __asm__("Fn_71003FF060");
Result Fn_71011FF9B0(void*, u64, u64) __asm__("Fn_71011FF9B0");
Result Fn_710123A63C(u64, void*, u64, u64) __asm__("Fn_710123A63C");

struct Obj68FD0;

struct Ret68FD0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret68FD0 Fn_7100068FD0(Obj68FD0* self, u64 a1, u64 a2) __asm__("Fn_7100068FD0");

// 0x7100068FD0
Ret68FD0 Fn_7100068FD0(Obj68FD0* self, u64 a1, u64 a2) {
    Ret68FD0 ret;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)self, G_7101827680, 0x88457106u);
    if (!ent0) {
        goto tail0;  // cold
    } else {
        At<u64>(&ret, 0x4) = 0;
        ret.mUnk00 = 0xFFFFFFFF;
        At<u64>(&ret, 0xC) = 0xFFFFFFFF00000000;
        new (&ret) Result(Fn_710123A63C((u64)ent0, self, a1, (u64)a2 & 0xFFFFFFFFull));
        return ret;
    }
    tail0:;
    {
        At<u64>(&ret, 0x4) = 0;
        ret.mUnk00 = 0xFFFFFFFF;
        u64 v6 = At<u64>((u8*)self + (u64)0x6F0270ull, 0x0);
        At<u64>(&ret, 0xC) = 0xFFFFFFFF00000000;
        new (&ret) Result(Fn_71011FF9B0(self, v6, a1));
        u32 t6 = (u32)(((u32)((u32)a2 + 1) == 0) ? ret.mUnk00 : (u32)a2);
        u64 v9 = At<u64>(At<u8*>(v6, 0x20) + (u64)0x6F0178ull, 0x0);
        u64 v10 = (u64)(s32)At<u32>(v9, 0x350);
        if ((u32)v10 == 0) {
        } else {
            u64 v11 = At<u64>(v9, 0x358);
            u64 t8 = v11 + (v10 << 4);
            u64 l0 = v11;
            for (;;) {
                u64 v12 = At<u64>(l0, 0);
                if (v12 != 0) {
                    u64 v13 = At<u64>(v12, 0x10);
                    if (v13 != 0) {
                        u8* l1 = (u8*)(v13);
                        for (;;) {
                            u64 r3 = Fn_71003FF060((u64)l1, self, a1, (u64)(At<u32>(l1, 0x18) == t6), 1);
                            u64 v15 = At<u64>(l1, 0x2E8);
                            if (v15 == 0) {
                                break;
                            }
                            l1 = (u8*)(v15);
                        }
                    }
                }
                if ((u64)l0 + 0x10 != t8) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                }
                break;
            }
        }
        return ret;
    }
}
