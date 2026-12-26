// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");
u64 FreeGameMemory(void*) __asm__("Fn_71000FBF14");
u64 AllocGameMemory(u64, u64, u64, void*) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA5E58;

u64 InitBA5E58(ObjBA5E58* self, u8* a1, u8* a2);

// 0x7100BA5E58
u64 InitBA5E58(ObjBA5E58* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a2, 0);
    u64 m19;
    u32 m20;
    u32 m21;
    u64 m17;
    if (v0 == 0) {
        u64 t0 = (u64)(s32)0x18u;
        At<u32>(locC, 0) = 0x18;
        u64 r0 = AllocGameMemory(t0, 1, 8, (locC + 0));
        u32 t1 = (u32)((s32)At<u32>(locC, 0) >> 2);
        u32 t2 = (u32)(t1 - 2);
        At<u32>(locC, 0) = t2;
        At<void*>(a2, 0) = (u8*)r0 + 0x8;
        At<u32>((void*)r0, 0) = 0;
        At<u32>(At<u8*>(a2, 0), -4) = At<u32>(locC, 0);
        u64 m4;
        if (0 < (s32)1) {
            u64 m0;
            if (v0 == 0) {
                m0 = r0;
            } else {
                u64 r1 = FreeGameMemory((u8*)v0 - 8);
                m0 = r1;
            }
            m4 = m0;
        } else {
            u64 t3 = (u64)((0 & 0xFFFFFFFF) << 2);
            u64 l0 = 0;
            for (;;) {
                u8* t4 = (u8*)((u64)((u8*)v0) + l0);
                u32 v4 = At<u32>(t4, 0);
                u8* t5 = (u8*)((u64)(At<u8*>(a2, 0)) + l0);
                At<u32>(t5, 0) = v4;
                if (t3 != (u64)((u8*)l0 + 0x4)) {
                    l0 = (u64)(u8*)l0 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            u64 r2 = FreeGameMemory((u8*)v0 - 8);
            m4 = r2;
        }
        u64 v6 = At<u64>(a2, 0);
        u32 v7 = At<u32>((void*)v6, -8);
        u32 t6 = (u32)(v7 + 1);
        m19 = v6;
        m20 = v7;
        m21 = t6;
        m17 = m4;
    } else {
        u32 v8 = At<u32>((void*)v0, -8);
        u32 v9 = At<u32>((void*)v0, -4);
        u32 t7 = (u32)(v8 + 1);
        u64 m14;
        u32 m15;
        u32 m16;
        u64 m12;
        if ((s32)v8 >= (s32)v9) {
            u32 t8 = (u32)(t7 << 2);
            u32 t9 = (u32)(t8 + 8);
            u64 t10 = (u64)(s32)t9;
            At<u32>(locC, 0) = t9;
            u64 r3 = AllocGameMemory(t10, 1, 8, (locC + 0));
            u32 t11 = (u32)((s32)At<u32>(locC, 0) >> 2);
            u32 t12 = (u32)(t11 - 2);
            At<u32>(locC, 0) = t12;
            At<void*>(a2, 0) = (u8*)r3 + 0x8;
            At<u32>((void*)r3, 0) = v8;
            At<u32>(At<u8*>(a2, 0), -4) = At<u32>(locC, 0);
            u64 m10;
            if ((s32)v8 < (s32)1) {
                u64 m6;
                if (v0 == 0) {
                    m6 = r3;
                } else {
                    u64 r4 = FreeGameMemory((u8*)v0 - 8);
                    m6 = r4;
                }
                m10 = m6;
            } else {
                u64 t13 = (u64)(((u64)v8 & 0xFFFFFFFF) << 2);
                u64 l1 = 0;
                for (;;) {
                    u8* t14 = (u8*)((u64)((u8*)v0) + l1);
                    u32 v13 = At<u32>(t14, 0);
                    u8* t15 = (u8*)((u64)(At<u8*>(a2, 0)) + l1);
                    At<u32>(t15, 0) = v13;
                    if (t13 != (u64)((u8*)l1 + 0x4)) {
                        l1 = (u64)(u8*)l1 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 r5 = FreeGameMemory((u8*)v0 - 8);
                m10 = r5;
            }
            u64 v15 = At<u64>(a2, 0);
            u32 v16 = At<u32>((void*)v15, -8);
            u32 t16 = (u32)(v16 + 1);
            m14 = v15;
            m15 = v16;
            m16 = t16;
            m12 = m10;
        } else {
            m14 = v0;
            m15 = v8;
            m16 = t7;
            m12 = (u64)self;
        }
        m19 = m14;
        m20 = m15;
        m21 = m16;
        m17 = m12;
    }
    u32 v17 = At<u32>(a1, 0xC);
    u8* t17 = (u8*)((u64)&((f32*)(m19))[(u64)(s32)m20]);
    At<u32>(t17, 0) = v17;
    At<u32>(At<u8*>(a2, 0), -8) = m21;
    u64 v19 = At<u64>(a1, 0x10);
    if (v19 != 0) {
        u64 t18 = (u64)((u64)At<u32>((void*)v19, 0x18) & 0xFull);
        u8* t19 = (u8*)((u64)&((u64*)(G_7101826E28))[t18]);
        u64 v21 = At<u64>(t19, 0);
        u64 v23 = (u64)VtableEntry(v21, 0x18);
        return ((u64 (*)(u64, u64, void*, u64))v23)(v21, v19, a2, v23);
    } else {
        return m17;
    }
}
