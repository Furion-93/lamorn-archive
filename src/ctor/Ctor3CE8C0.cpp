// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101875258[] __asm__("g_7101875258");
void CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3CE8C0;

u64 Fn_71003CE8C0(Obj3CE8C0* self, u8* a1) __asm__("Fn_71003CE8C0");

// 0x71003CE8C0
u64 Fn_71003CE8C0(Obj3CE8C0* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(16) u8 loc0[0x1C];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc0, 0x18) = 0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        At<void*>(loc0, 0x8) = a1;
        At<void*>(loc0, 0x10) = self;
        CInputStream_Read((u64)a1, (loc0 + 0x18), 1, 0);
        u64 v1 = At<u64>(loc0, 0x8);
        u64 v2 = At<u64>(loc0, 0x10);
        m7 = (u32)At<u8>(loc0, 0x18);
        m6 = v1;
        m4 = v2;
    } else {
        u8* v4 = At<u8*>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v4) + v5);
        u32 v6 = (u32)At<u8>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m7 = v6;
        m6 = (u64)a1;
        m4 = (u64)self;
    }
    u64 m27;
    if (m7 == 0) {
        m27 = m4;
    } else {
        u64 v8 = At<u64>(G_7101875258, 0);
        u64 v9 = At<u64>(G_7101875258, 0x8);
        u64 m8;
        u64 l0 = (u64)(u8*)m6 + 0x60;
        for (;;) {
            u64 v10 = At<u64>((void*)l0, 0);
            if (At<u64>((void*)v10, 0x8) == v8) {
                if (At<u64>((void*)v10, 0x10) != v9) {
                    l0 = (u64)(u8*)v10 + 0x20;
                    continue;
                } else {
                    m8 = v10;
                    break;
                }
            } else {
                l0 = (u64)(u8*)v10 + 0x20;
                continue;
            }
        }
        u64 v13 = At<u64>((void*)m8, 0x28);
        At<u32>(loc1C, 0) = 0;
        u32 v14 = (u32)At<u8>((void*)m6, 0x29);
        u64 m17;
        u32 m16;
        u64 m18;
        u64 m14;
        if (v14 == 0) {
            At<u64>(loc0, 0x8) = m6;
            At<u64>(loc0, 0x10) = m4;
            At<u64>(loc0, 0) = v13;
            CInputStream_Read(m6, (loc1C + 0), 4, 0);
            u64 v15 = At<u64>(loc0, 0);
            u64 v16 = At<u64>(loc0, 0x8);
            u64 v17 = At<u64>(loc0, 0x10);
            u32 v18 = At<u32>(loc1C, 0);
            m17 = v16;
            m16 = v18;
            m18 = v15;
            m14 = v17;
        } else {
            u8* v19 = At<u8*>((void*)m6, 0x20);
            u64 v20 = At<u64>((void*)m6, 0x8);
            u8* t1 = (u8*)((u64)(v19) + v20);
            u32 v21 = At<u32>(t1, 0);
            At<void*>((void*)m6, 0x8) = (u8*)v20 + 0x4;
            At<void*>((void*)m6, 0x30) = At<u8*>((void*)m6, 0x30) + 0x4;
            m17 = m6;
            m16 = v21;
            m18 = v13;
            m14 = m4;
        }
        u32 v23 = At<u32>((void*)m17, 0x38);
        u32 t3 = (u32)(m16);
        if (!((v23 != 0)))  // cold
            t3 = (u32)((u32)((u32)__builtin_bswap32(m16)));  // cold
        u32 v24 = (u32)At<u16>((void*)m18, 0x4);
        u32 t4 = (u32)(t3 >> 28);
        u64 m20;
        if (t4 >= v24) {
            m20 = 0;
        } else {
            u8* t5 = (u8*)((u64)&((f32*)(m18))[(u64)(u32)t4]);
            u64 v25 = (u64)(s32)At<u32>(t5, 0x28);
            m20 = m18 + v25;
        }
        u32 t7 = (u32)(t3 & 0xFFFFFFFu);
        u32 v26 = At<u32>((void*)m20, 0);
        u64 t8 = (u64)(m20 + (u64)(u32)t7 * (u64)(u32)0x28u);
        u64 t10 = (u64)((v26 > t7) ? (t8 + 8) : 0);
        At<u64>((void*)m14, 0) = t10;
        u64 v27 = (u64)(s32)At<u32>((void*)t10, 0x20);
        u64 t11 = t10 + v27;
        u64 v28 = (u64)(s32)At<u32>((void*)t11, 0x4);
        u8* t13 = (u8*)((u64)(((u32)v28 == 0) ? 0 : (t11 + v28)));
        __atomic_add_fetch((u32*)(t13), 1, __ATOMIC_ACQ_REL);
        m27 = m14;
    }
    return m27;
}
