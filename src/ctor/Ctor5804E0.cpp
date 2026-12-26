// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5804E0;

struct Ret5804E0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret5804E0 Init5804E0(Obj5804E0* self, u64 a1, u64 a2, u64 a3);

// 0x71005804E0
Ret5804E0 Init5804E0(Obj5804E0* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x100];
    Ret5804E0 ret;
    u32 t0 = (u32)((u32)a1 + ((u32)a1 << 1));
    ret.mUnk08 = 0;
    ret.mUnk00 = G_71013BF994;
    u32 t1 = (u32)a2 + (t0 << 2);
    ret.mUnk10 = 0;
    u8* t2 = (u8*)((u64)((u8*)self + 0x10) + ((u64)(s32)t1 << 3));
    u64 v0 = At<u64>(t2, 0);
    u32 m4;
    if (v0 == 0) {
        u32 m2;
        if ((u32)a1 > 5) {
            m2 = 0xD;
        } else {
            u32 m0;
            switch ((u32)a1) {
            case 0:
                {
                    m0 = (u32)a1;
                }
                break;
            case 1:
            case 2:
            case 3:
                {
                    m0 = (t0 << 2) | 1;
                }
                break;
            case 4:
                {
                    m0 = 0x39;
                }
                break;
            case 5:
                {
                    m0 = 0x47;
                }
                break;
            }
            m2 = m0;
        }
        m4 = m2;
    } else {
        m4 = t1;
    }
    u8* t5 = (u8*)((u64)((u8*)self + 0x10) + ((u64)(s32)m4 << 3));
    u8* v1 = At<u8*>(t5, 0);
    u64 m16;
    if (v1 == 0) {
        m16 = (u64)self;
    } else {
        u64 v2 = At<u64>(v1, 0x18);
        u64 v3 = (u64)(s32)At<u32>(v1, 0x20);
        u8* t6 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u));
        u64 v4 = At<u64>(t6, 0);
        u32 v5 = At<u32>(t6, 0xC);
        u32 t7 = 4 | (At<u32>(v4, 0) << 3);
        u64 m9;
        u64 m12;
        u64 m11;
        u64 l0 = (u64)t7;
        for (;;) {
            if ((u32)l0 >= v5) {
                u8* t8 = (u8*)((u64)((u64)(frame) | 1));
                u64 l1 = 0;
                for (;;) {
                    u8* t9 = (u8*)((u64)(t8) + l1);
                    if (At<u8>(t9, 0) == 0) {
                        break;
                    }
                    l1 = (u64)l1 + 0x1;
                }
                m9 = (u64)l1 + 0x12;
                m12 = (u64)l1 + 0x2;
                m11 = (u64)l1 + 0x1;
                break;
            }
            u8* t10 = (u8*)((u64)((u8*)v4) + (u64)(u32)l0);
            u32 v8 = At<u8>(t10, 0);
            u64 t11 = (u64)v8 + (u64)(u32)l0;
            u32 v9 = At<u32>((u8*)(t11 + v4), 0x1);
            if (v9 == (u32)a3) {
                if (v8 != 0) {
                    u64 t14 = v4 + (u64)((u32)l0 + 1);
                    RawMemcpy(frame, t14, (u64)v8);
                }
                u8* t15 = (u8*)((u64)(frame) + (u64)v8);
                At<u8>(t15, 0) = 0;
                if (At<u8>(frame, 0) == 0) {
                    m9 = 0x11;
                    m12 = 1;
                    m11 = 0;
                    break;
                }
                u8* t16 = (u8*)((u64)((u64)(frame) | 1));
                u64 l2 = 0;
                for (;;) {
                    u8* t17 = (u8*)((u64)(t16) + l2);
                    if (At<u8>(t17, 0) == 0) {
                        break;
                    }
                    l2 = (u64)l2 + 0x1;
                }
                m9 = (u64)l2 + 0x12;
                m12 = (u64)l2 + 0x2;
                m11 = (u64)l2 + 0x1;
                break;
            }
            l0 = (u64)(((u32)l0 + v8) + 5);
        }
        u64 r1 = AllocArrayTagged(m9, kAllocTag, 0);
        At<u64>(r1, 0) = m12;
        At<u32>(r1, 0x8) = 1;
        u64 m14;
        if (m11 == 0) {
            m14 = r1;
        } else {
            u64 r2 = RawMemcpy((u8*)r1 + 0x10, (u64)frame, m11);
            m14 = r2;
        }
        u8* t20 = (u8*)((u64)((u8*)r1 + 0x10) + m11);
        At<u8>(t20, 0) = 0;
        ret.mUnk10 = m11;
        ret.mUnk00 = (u8*)r1 + 0x10;
        ret.mUnk08 = r1;
        m16 = m14;
    }
    return ret;
}
