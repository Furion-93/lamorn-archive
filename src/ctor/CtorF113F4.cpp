// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 GetGameState(u64) __asm__("Fn_71004DB120");
Result Fn_7100F10EE0(void*, void*) __asm__("Fn_7100F10EE0");
Pair2 Fn_7100F11670(void*, void*) __asm__("Fn_7100F11670");
u64 Free(u64) __asm__("_Z4FreePv");
u64 SortedTableA16B14_Find(u64, void*) __asm__("_ZNK17SortedTableA16B144FindEPKj");
u64 Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct ObjF113F4;

struct RetF113F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
};

RetF113F4 InitF113F4(ObjF113F4* self, u64 a1, u8* a2);

// 0x7100F113F4
RetF113F4 InitF113F4(ObjF113F4* self, u64 a1, u8* a2) {
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    RetF113F4 ret;
    ret.mUnk20 = 0;
    ret.mUnk28 = 0;
    ret.mUnk18 = G_71013BF994;
    u64 v0 = At<u64>(a2, 0);
    u64 v1 = At<u64>(a2, 0x8);
    At<u16>(&ret, 0x30) = 0;
    ret.mUnk00 = v0;
    ret.mUnk08 = v1;
    ret.mUnk10 = At<u32>(a2, 0x10);
    u64 r0 = GetNoRef();
    u64 v3 = At<u64>((void*)r0, 0);
    u64 v4 = At<u64>((void*)r0, 0x8);
    u32 v5 = At<u32>((void*)r0, 0x10);
    At<u64>(loc18, 0) = v3;
    At<u64>(loc18, 0x8) = v4;
    u32 v6 = At<u32>(a2, 0);
    At<u32>(loc18, 0x10) = v5;
    void* m4;
    if (v6 != 0x1344B4AAu) {
        u64 r1 = GetGameState(a1);
        u64 t0 = (u64)((u8*)r1) + 0x81C08ull;
        u64 r2 = SortedTableA16B14_Find(At<u64>((void*)t0, 0), a2);
        u64 v9 = At<u64>((void*)r2, 0x8);
        At<u64>(loc18, 0) = At<u64>((void*)r2, 0);
        At<u64>(loc18, 0x8) = v9;
        At<u32>(loc18, 0x10) = At<u32>((void*)r2, 0x10);
        Pair2 p3 = Fn_7100F11670((u8*)self + 0x70, a2);
        u64 r3 = p3.x;
        if ((r3 != 0) || (!((u8*)((u8*)self + 0x78) == (u8*)p3.y))) {
            u32 t1 = (u32)((At<u32>(loc18, 0) != At<u32>((void*)r3, 0x30)) ? 1 : 0);
            At<u8>(&ret, 0x31) = (u8)t1;
            u32 v13 = At<u32>((void*)r3, 0x40);
            u64 v14 = At<u64>((void*)r3, 0x30);
            u64 v15 = At<u64>((void*)r3, 0x38);
            At<u32>(loc18, 0x10) = v13;
            At<u64>(loc18, 0) = v14;
            At<u64>(loc18, 0x8) = v15;
            At<u8>(&ret, 0x30) = (u8)((u32)At<u8>((void*)r3, 0x44));
        }
        m4 = self;
    } else {
        m4 = self;
    }
    new ((loc0 + 0)) Result(Fn_7100F10EE0(m4, (loc18 + 0)));
    u64 r5 = Fn_String_aSEOS_((u8*)&ret + 0x18, (loc0 + 0));
    u64 v23 = At<u64>(loc0, 0x8);
    if (v23 != 0) {
        u32 m8;
        for (;;) {
            u32 t3 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
            u32 t4 = (u32)(t3 - 1);
            u32 t5 = t3;
            u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t6 == 0) {
                m8 = (u32)(t3 != 1);
                break;
            }
        }
        if (m8 == 0) {
            u64 r6 = Free(At<u64>(loc0, 0x8));
        }
    }
    return ret;
}
