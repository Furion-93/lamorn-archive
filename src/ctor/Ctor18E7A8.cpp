// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18E7A8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_710018E7A8(Obj18E7A8* self, u32 a1) __asm__("Fn_710018E7A8");

// 0x710018E7A8
void Fn_710018E7A8(Obj18E7A8* self, u32 a1) {
    u8* v0 = (u8*)self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 m32;
    u64 m34;
    if (v0 == 0) {
        u64 t0 = (u64)((u64)((u64)v1 + 0x2) << 1);
        u64 r0 = AllocArrayTagged(t0 + 0x10ull, kAllocTag, 0);
        At<void*>(r0, 0) = (u8*)v1 + 0x2;
        At<u32>(r0, 0x8) = 1;
        u64 v2 = self->mUnk10;
        u64 m3;
        if (v2 != 0) {
            u64 v3 = self->mUnk00;
            u64 l0 = (u64)r0 + 0x10;
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u32 v4 = At<u16>(l2, 0);
                u64 t2 = l1 - 1;
                At<u16>(l0, 0) = (u16)v4;
                if (l1 == 1) {
                    break;
                }
                u64 nl0 = (u64)l0 + 0x2;
                u64 nl2 = (u64)l2 + 0x2;
                l0 = nl0;
                l1 = t2;
                l2 = nl2;
            }
            m3 = self->mUnk10;
        } else {
            m3 = 0;
        }
        u8* t3 = (u8*)((u64)&((u16*)(r0 + 0x10))[m3]);
        At<u16>(t3, 0) = 0;
        u8* v6 = (u8*)self->mUnk08;
        if (v6 != 0) {
            u32 t4 = __atomic_fetch_sub(&At<u32>(v6, 0x8), 1, __ATOMIC_ACQ_REL);
            u32 m6 = t4 != 1;
            if (m6 == 0) {
                Free(self->mUnk08);
            }
        }
        u64 v8 = self->mUnk10;
        At<void*>(self, 0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m32 = (u64)((u64)r0 + 0x10);
        m34 = v8;
    } else {
        u32 v9 = At<u32>(v0, 0x8);
        u64 v10 = At<u64>(v0, 0);
        u64 m27;
        u64 m29;
        if ((v9 == 1) ? v10 < (u64)((u64)v1 + 0x2) : 1) {
            u64 m12;
            if (v10 >= (u64)((u64)v1 + 0x2)) {
                m12 = (u64)((u64)v1 + 0x2);
            } else {
                u64 l3 = (v10 < 8) ? 8 : v10;
                for (;;) {
                    u64 t9 = l3 << 1;
                    if (l3 < (u64)((u64)v1 + 0x2)) {
                        l3 = t9;
                        continue;
                    }
                    break;
                }
                m12 = l3;
            }
            u64 r2 = AllocArrayTagged((m12 << 1) + 0x10ull, kAllocTag, 0);
            At<u64>(r2, 0) = m12;
            At<u32>(r2, 0x8) = 1;
            u64 v11 = self->mUnk10;
            u64 m17;
            if (v11 != 0) {
                u64 v12 = self->mUnk00;
                u64 l4 = (u64)r2 + 0x10;
                u64 l5 = v11;
                u64 l6 = v12;
                for (;;) {
                    u64 t12 = l5 - 1;
                    At<u16>(l4, 0) = (u16)At<u16>(l6, 0);
                    if (l5 == 1) {
                        break;
                    }
                    u64 nl4 = (u64)l4 + 0x2;
                    u64 nl6 = (u64)l6 + 0x2;
                    l4 = nl4;
                    l5 = t12;
                    l6 = nl6;
                }
                m17 = self->mUnk10;
            } else {
                m17 = 0;
            }
            u8* t13 = (u8*)((u64)&((u16*)(r2 + 0x10))[m17]);
            At<u16>(t13, 0) = 0;
            u8* v15 = (u8*)self->mUnk08;
            if (v15 != 0) {
                u32 t14 = __atomic_fetch_sub(&At<u32>(v15, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m20 = t14 != 1;
                if (m20 == 0) {
                    Free(self->mUnk08);
                }
            }
            u64 v17 = self->mUnk10;
            At<void*>(self, 0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m27 = (u64)((u64)r2 + 0x10);
            m29 = v17;
        } else {
            m27 = self->mUnk00;
            m29 = v1;
        }
        m32 = m27;
        m34 = m29;
    }
    u8* t18 = (u8*)((u64)&((u16*)(m32))[m34]);
    At<u16>(t18, 0) = (u16)(u32)a1;
    u8* v19 = (u8*)self->mUnk10;
    u64 v20 = self->mUnk00;
    At<void*>(self, 0x10) = v19 + 0x1;
    u8* t19 = (u8*)((u64)&((u16*)(v20))[(u64)((u64)v19 + 0x1)]);
    At<u16>(t19, 0) = 0;
}
