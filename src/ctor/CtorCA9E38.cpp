// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
u32 Fn_710042FD18() __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjCA9E38 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 InitCA9E38(ObjCA9E38* self, u8* a1, u8* a2);

// 0x7100CA9E38
u32 InitCA9E38(ObjCA9E38* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            break;
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
        u8* t0 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x81C20ull);
        u64 v3 = At<u64>(t0, 0);
    if (v3 == 0) {
        return (u64)self;
    }
    u64 v4 = At<u64>(v3, 0x78);
    u64 v5 = (u64)(s32)At<u32>(v3, 0x70);
    u64 t1 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u;
    u8* v6 = (u8*)self->mUnk30;
    u64 m8;
    u64 m6;
    if ((s32)(u32)v5 < (s32)1) {
        m8 = v4;
        m6 = (u64)self;
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v7 = At<u32>(v6, 0x8);
        u64 t3 = t2 << 2;
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m2;
        u32 m0;
        u64 l0 = (u64)self;
        u64 l1 = v4;
        u64 l2 = t4 >> 4;
        for (;;) {
            u64 t6 = l2 >> 1;
            u8* t9 = (u8*)(l1 + t6 * 0x14ull);
            u32 v8 = At<u32>(t9, 0);
            u64 t10 = (v8 < v7) ? (l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1))) : t6;
            u64 t11 = (v8 < v7) ? (u64)(t9 + 0x14) : l1;
            if ((s64)t10 > (s64)0) {
                l0 = (u64)v8;
                l1 = t11;
                l2 = t10;
                continue;
            }
            m2 = t11;
            m0 = v8;
            break;
        }
        m8 = m2;
        m6 = (u64)m0;
    }
    if (t1 == m8) {
        return m6;
    }
    if (At<u32>(v6, 0x8) >= At<u32>(m8, 0)) {
        u64 v11 = At<u64>(v3, 0x88);
        if (v11 == 0) {
            return m6;
        }
        u64 t13 = (s64)(m8 - v4) >> 2;
        u64 t14 = t13 * 0xCCCCCCCCCCCCCCCDull;
        u8* t16 = (u8*)((u64)((u8*)v11) + (t14 << 3));
        u64 v12 = (u64)(s32)At<u32>(t16, 0);
        u8* t17 = (u8*)((u64)(v3 + (v12 << 4)));
        u64 v13 = At<u64>(t17, 0xA0);
        if (v13 == 0) {
            return m6;
        }
        u8* t18 = (u8*)((u64)(v11 + (t14 << 3)));
        u64 v14 = (u64)(s32)At<u32>(t18, 0x4);
        u8* t19 = (u8*)((u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0xD0u));
        u64 v15 = At<u64>(kNoRef, 0);
        u64 v16 = At<u64>(kNoRef, 0x8);
        At<u32>(t19, 0x10) = At<u32>(kNoRef, 0x10);
        At<u64>(t19, 0) = v15;
        At<u64>(t19, 0x8) = v16;
        return m6;
    }
    return m6;
}
