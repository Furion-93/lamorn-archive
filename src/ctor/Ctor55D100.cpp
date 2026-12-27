// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710179F8C0[] __asm__("g_710179F8C0");
extern u8 kRayFilterVtP[] __asm__("g_710179FB90");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj55D100;

struct Ret55D100 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_55D100 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

struct Arg2_55D100 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x14];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
};

Ret55D100 Fn_710055D100(Obj55D100* self, Arg1_55D100* a1, Arg2_55D100* a2, u64 a3) __asm__("Fn_710055D100");

// 0x710055D100
[[gnu::cold]] Ret55D100 Fn_710055D100(Obj55D100* self, Arg1_55D100* a1, Arg2_55D100* a2, u64 a3) {  // hot
    alignas(16) u8 frame[0x10];
    Ret55D100 ret;  // count 1001
    u32 v0 = (u32)a2->mUnk28;  // count 1001
    u64 m49;  // count 1001
    u64 m50;  // count 1001
    if (v0 == 0) {  // count 1001
        u64 v1 = a2->mUnk18;  // count 86
        if (v1 == 0) {  // count 86
            Pair2 p0 = AllocTagged(0x18, kAllocTag, 0);  // count 36
            u64 r0 = p0.x;  // count 36
            u64 y0 = p0.y;  // count 36
            At<u32>((void*)r0, 0x8) = 1;  // count 36
            At<void*>((void*)r0, 0) = Vtable_710179F8C0;  // count 36
            At<void*>((void*)r0, 0x10) = kRayFilterVtP;  // count 36
            At<void*>(&ret, 0x0) = (u8*)r0 + 0x10;  // count 36
            ret.mUnk08 = r0;  // count 29
            ADD_REF_COUNT(kEmptyOwner);  // count 29
            if ((s32)DROP_REF_COUNT(kEmptyOwner) > 0) {  // count 19
                m49 = (u64)kEmptyOwner;
                m50 = y0;
                goto tail0;
            } else {
                u64 v3 = (u64)VtableEntry(kEmptyOwner, 0x8);  // count 12
                ((void (*)(void*, u64))v3)(kEmptyOwner, v3);  // count 12
                return ret;  // count 12
            }
        } else {
            u64 v5 = (u64)VtableEntry(v1, 0x28);  // count 69
            new ((frame + 0)) Result(((Result (*)(u64, void*))v5)(v1, (u8*)a2 + 0x18));  // count 69
            u64 v6 = At<u64>(frame, 0x8);  // count 69
            u64 v8 = (u64)VtableEntry(v6, 0x18);  // count 69
            new (&ret) Result(((Result (*)(u64, void*, u64))v8)(v6, self, a3));  // count 69
            u32 v9 = (u32)At<u8>(frame, 0);  // count 69
            u64 m15;  // count 69
            u64 m16;  // count 69
            if (v9 == 0) {  // count 69
                m15 = 0;
                m16 = 0;
            } else {
                u64 v10 = At<u64>(frame, 0x8);  // count 55
                u64 m8;  // count 55
                u64 m9;  // count 55
                if (v10 == 0) {  // count 55
                    m8 = v10;
                    m9 = 0;
                } else {
                    Pair2 p4 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);  // count 44
                    m8 = p4.x;  // count 44
                    m9 = p4.y;
                }
                m15 = m8;
                m16 = m9;
            }
            m49 = m15;
            m50 = m16;
            goto tail0;
        }
    } else {
        u64 v13 = a1->mUnk38;  // count 801
        u64 v14 = (u64)(s32)a1->mUnk30;  // count 801
        u64 t8 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x14u);  // count 801
        u64 m24;  // count 801
        if ((s32)(u32)v14 < (s32)1) {  // count 801
            m24 = v13;
        } else {
            u32 v15 = a2->mUnk00;  // count 641
            u64 t11 = (u64)(((unsigned __int128)(u64)(((u64)&((f32*)(v14))[v14]) << 2) * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // count 641
            u64 m18;  // count 641
            u64 l0 = v13;  // count 641
            u64 l1 = t11 >> 4;  // count 641
            u64 l2 = 0;  // count 641
            for (;;) {
                u64 t13 = l1 >> 1;  // count 513
                u8* t16 = (u8*)(l0 + t13 * 0x14ull);  // count 513
                u32 v16 = At<u32>(t16, 0);  // count 513
                u64 t17 = (u64)((v16 < v15) ? (l1 + ((u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1)))) : t13);  // count 513
                u64 t18 = (u64)((v16 < v15) ? (u64)((u64)t16 + 0x14) : l0);  // count 513
                if ((s64)t17 > (s64)0) {  // count 513
                    l0 = t18;
                    l1 = t17;
                    l2 = t13;
                    continue;
                }
                m18 = t18;
                break;
            }
            m24 = m18;
        }
        u64 m37;  // count 410
        if (t8 == m24) {  // count 410
            goto tail2;
        }
        {
            if (!((u32)(a2->mUnk00) >= At<u32>((void*)m24, 0))) {  // count 328
                goto tail2;
            }
            u64 v19 = a1->mUnk48;  // count 10
            if (v19 == 0) {  // count 10
                goto tail2;
            }
            m37 = v19 + ((m24 - v13) >> 2) * 0xCCCCCCCCCCCCCCD0ull;
            goto tail3;
        }
        tail2:;
        {
            m37 = (u64)((u64)a1 + 0xA8);  // count 263
        }
        tail3:;  // count 210
        At<u64>(&ret, 0x0) = At<u64>((void*)m37, 0);  // count 210
        u64 v21 = At<u64>((void*)m37, 0x8);  // count 210
        ret.mUnk08 = v21;  // count 210
        ADD_REF_COUNT(v21);  // count 168
        m49 = (u64)self;  // count 168
        m50 = (u64)a1;
        goto tail0;
    }
    tail0:;
    {
        return ret;
    }
}
