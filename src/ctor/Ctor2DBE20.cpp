// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Reserve(u64, u64) __asm__("Fn_71002DBFFC");
u64 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2DBE20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init2DBE20(Obj2DBE20* self, u64 a1, u8* a2);

// 0x71002DBE20
u64 Init2DBE20(Obj2DBE20* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x4);
    u8* v2 = (u8*)((u64)(s32)At<u32>((void*)v0, 0));
    u32 v3 = At<u32>((void*)v0, 0x14);
    u32 t0 = (u32)((v1 != 0) ? v3 : 0 + 1);
    if ((u64)(v2 + 0x1) > (u64)(s32)t0) {
        u32 t1 = (u32)(t0 << 1);
        u32 t2 = (u32)((t1 > 1) ? t1 : 0 + 1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < (u64)(v2 + 0x1)) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        Reserve(v0, l0);
        if (((u32)At<u8>((void*)v0, 0x4)) != 0) {
            u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x14);
            u64 m14;
            if (l0 > v5) {
                u64 t5 = l0 << 2;
                u64 m3;
                if (t5 == 0) {
                    m3 = 0;
                } else {
                    u64 r1 = AllocArrayTagged(t5, kAllocTag, 0);
                    m3 = r1;
                }
                u64 v6 = At<u64>((void*)v0, 0x18);
                u64 v7 = (u64)(s32)At<u32>((void*)v0, 0x10);
                u64 m6;
                if ((u32)v7 == 0) {
                    m6 = v6;
                } else {
                    u64 l1 = v6;
                    u64 l2 = v7 << 2;
                    u64 l3 = m3;
                    for (;;) {
                        u64 t7 = l2 - 4;
                        At<u32>((void*)l3, 0) = At<u32>((void*)l1, 0);
                        if (l2 == 4) {
                            break;
                        }
                        l1 = (u64)(u8*)l1 + 0x4;
                        l2 = t7;
                        l3 = (u64)(u8*)l3 + 0x4;
                    }
                    m6 = At<u64>((void*)v0, 0x18);
                }
                if (m6 != 0) {
                    HeapFree((void*)m6);
                }
                At<u64>((void*)v0, 0x18) = m3;
                At<u32>((void*)v0, 0x14) = (u32)l0;
                m14 = m3;
            } else {
                m14 = At<u64>((void*)v0, 0x18);
            }
            At<u64>((void*)v0, 0x20) = m14;
        }
    }
    u64 v17 = self->mUnk08;
    u8* v18 = (u8*)((u64)(s32)At<u32>((void*)v17, 0));
    u64 r3 = Reserve(v17, (u64)v18 + 0x1);
    u32 v19 = (u32)At<u8>((void*)v17, 0x4);
    u64 m22;
    if (v19 == 0) {
        u32 v20 = At<u32>(a2, 0x18);
        u64 v21 = (u64)(s32)At<u32>((void*)v17, 0x8);
        u8* t13 = (u8*)((u64)((u64)((u8*)v17 + 0x8) + (v21 << 2)));
        At<u32>(t13, 0x4) = v20;
        u32 t14 = (u32)(At<u32>((void*)v17, 0x8) + 1);
        At<u32>((void*)v17, 0x8) = t14;
        m22 = r3;
    } else {
        u32 v23 = At<u32>((void*)v17, 0x10);
        u32 v24 = At<u32>((void*)v17, 0x14);
        u32 m21;
        u64 m19;
        if ((s32)v23 >= (s32)v24) {
            u32 t15 = (u32)(v24 << 1);
            u32 t16 = (u32)((v24 == 0) ? 4 : t15);
            u64 t17 = (u64)(s32)t16;
            u64 r4 = Fn_7100611E00((u8*)v17 + 0x10, t17);
            m21 = At<u32>((void*)v17, 0x10);
            m19 = r4;
        } else {
            m21 = v23;
            m19 = r3;
        }
        u32 t18 = (u32)(m21 + 1);
        u8* v26 = At<u8*>((void*)v17, 0x18);
        At<u32>((void*)v17, 0x10) = t18;
        u32 v27 = At<u32>(a2, 0x18);
        u8* t19 = (u8*)((u64)(v26) + ((u64)(s32)m21 << 2));
        At<u32>(t19, 0) = v27;
        At<u64>((void*)v17, 0x20) = At<u64>((void*)v17, 0x18);
        m22 = m19;
    }
    u32 t20 = (u32)(At<u32>((void*)v17, 0) + 1);
    At<u32>((void*)v17, 0) = t20;
    return m22;
}
