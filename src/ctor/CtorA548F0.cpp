// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result LookupSharedById(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71009D6B70(void*, void*, u64, u32) __asm__("Fn_71009D6B70");
u64 Fn_7100BDAE88(void*, void*) __asm__("Fn_7100BDAE88");
void CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjA548F0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg1_A548F0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_7100A548F0(ObjA548F0* self, Arg1_A548F0* a1, u64 a2) __asm__("Fn_7100A548F0");

// 0x7100A548F0
u64 Fn_7100A548F0(ObjA548F0* self, Arg1_A548F0* a1, u64 a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 r0 = Fn_71009D6B70(self, a1, a2, (u64)self->mUnk10);
    u64 m30;
    if ((u32)r0 == 0) {
        m30 = r0;
    } else {
        u64 v1 = G_7101822E08;  // cold
        u64 m27;  // cold
        u64 l0 = 0;  // cold
        for (;;) {  // cold
            u32 v2 = (u32)a1->mUnk29;  // cold
            At<u32>(loc10, 0) = 0;  // cold
            u32 m0;  // cold
            if (v2 == 0) {  // cold
                CInputStream_Read(a1, loc10, 4, 0);  // cold
                m0 = At<u32>(loc10, 0);  // cold
            } else {  // cold
                u8* v4 = (u8*)a1->mUnk20;  // cold
                u64 v5 = a1->mUnk08;  // cold
                u8* t0 = (u8*)((u64)(v4) + v5);  // cold
                u32 v6 = At<u32>(t0, 0);  // cold
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;  // cold
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;  // cold
                m0 = v6;  // cold
            }
            if (a1->mUnk38 == 0) {  // cold
                u32 t1 = (u32)__builtin_bswap32(m0);  // cold
                if (t1 != 0) {  // cold
                    new (loc0) Result(LookupSharedById(a1, (u64)t1, a2));  // cold
                } else {  // cold
                    At<u64>(loc0, 0) = 0;  // cold
                    At<u64>(loc0, 0x8) = v1;  // cold
                    ADD_REF_COUNT(v1);  // cold
                }
            } else {  // cold
                if (m0 == 0) {
                    At<u64>(loc0, 0) = 0;  // cold
                    At<u64>(loc0, 0x8) = v1;  // cold
                    ADD_REF_COUNT(v1);  // cold
                } else {
                    new (loc0) Result(LookupSharedById(a1, (u64)m0, a2));  // cold
                }
            }
            u64 v9 = At<u64>(loc0, 0);  // cold
            u64 v10 = At<u64>(loc0, 0x8);  // cold
            At<u64>(loc10, 0) = v9;  // cold
            At<u64>(loc10, 0x8) = v10;  // cold
            ADD_REF_COUNT(v10);  // cold
            u64 r4 = Fn_7100BDAE88(self, loc10);  // cold
            u32 m8 = DROP_REF_COUNT(At<u64>(loc10, 0x8));  // cold
            u64 m13;  // cold
            if ((s32)m8 <= 0) {  // cold
                u64 v12 = At<u64>(loc10, 0x8);  // cold
                u64 r5 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                m13 = r5;  // cold
            } else {  // cold
                m13 = r4;  // cold
            }
            u32 m16 = DROP_REF_COUNT(At<u64>(loc0, 0x8));  // cold
            u64 m21;  // cold
            if ((s32)m16 <= 0) {  // cold
                u64 v16 = At<u64>(loc0, 0x8);  // cold
                u64 r6 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);  // cold
                m21 = r6;  // cold
            } else {  // cold
                m21 = m13;  // cold
            }
            u32 t22 = (u32)l0 + 1;  // cold
            if (t22 != (u32)r0) {  // cold
                l0 = (u64)t22;  // cold
                continue;  // cold
            } else {  // cold
                m27 = m21;  // cold
                break;  // cold
            }
        }
        m30 = m27;  // cold
    }
    return m30;
}
