// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Reserve(u64, u64) __asm__("Fn_71002DBFFC");
u64 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBEBC0C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 InitBEBC0C(ObjBEBC0C* self, u64 a1, u8* a2);

// 0x7100BEBC0C
u64 InitBEBC0C(ObjBEBC0C* self, u64 a1, u8* a2) {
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
            u64 m10;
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
                Free(m6);
                At<u64>((void*)v0, 0x18) = m3;
                At<u32>((void*)v0, 0x14) = (u32)l0;
                m10 = m3;
            } else {
                m10 = At<u64>((void*)v0, 0x18);
            }
            At<u64>((void*)v0, 0x20) = m10;
        }
    }
    u64 v11 = self->mUnk08;
    u8* v12 = (u8*)((u64)(s32)At<u32>((void*)v11, 0));
    u64 r3 = Reserve(v11, (u64)v12 + 0x1);
    u32 v13 = (u32)At<u8>((void*)v11, 0x4);
    u64 m18;
    if (v13 == 0) {
        u32 v14 = At<u32>(a2, 0x18);
        u64 v15 = (u64)(s32)At<u32>((void*)v11, 0x8);
        u8* t8 = (u8*)((u64)((u64)((u8*)v11 + 0x8) + (v15 << 2)));
        At<u32>(t8, 0x4) = v14;
        u32 t9 = (u32)(At<u32>((void*)v11, 0x8) + 1);
        At<u32>((void*)v11, 0x8) = t9;
        m18 = r3;
    } else {
        u32 v17 = At<u32>((void*)v11, 0x10);
        u32 v18 = At<u32>((void*)v11, 0x14);
        u32 m17;
        u64 m15;
        if ((s32)v17 >= (s32)v18) {
            u32 t10 = (u32)(v18 << 1);
            u32 t11 = (u32)((v18 == 0) ? 4 : t10);
            u64 t12 = (u64)(s32)t11;
            u64 r4 = Fn_7100611E00((u8*)v11 + 0x10, t12);
            u32 v19 = At<u32>((void*)v11, 0x10);
            m17 = v19;
            m15 = r4;
        } else {
            m17 = v17;
            m15 = r3;
        }
        u32 t13 = (u32)(m17 + 1);
        u8* v20 = At<u8*>((void*)v11, 0x18);
        At<u32>((void*)v11, 0x10) = t13;
        u32 v21 = At<u32>(a2, 0x18);
        u8* t14 = (u8*)((u64)(v20) + ((u64)(s32)m17 << 2));
        At<u32>(t14, 0) = v21;
        At<u64>((void*)v11, 0x20) = At<u64>((void*)v11, 0x18);
        m18 = m15;
    }
    u32 v23 = At<u32>((void*)v11, 0);
    u32 t15 = (u32)(v23 + 1);
    At<u32>((void*)v11, 0) = t15;
    return m18;
}
