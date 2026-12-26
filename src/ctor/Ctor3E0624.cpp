// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003E19C0(void*, void*) __asm__("Fn_71003E19C0") NOCAPTURE;
u64 Fn_71003E26E0(void*, u64) __asm__("Fn_71003E26E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 DestroyDtor3E2064(u64) __asm__("_ZN2b510Dtor3E2064D1Ev");

struct Obj3E0624 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_3E0624 {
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

u64 Fn_71003E0624(Obj3E0624* self, Arg1_3E0624* a1) __asm__("Fn_71003E0624");

// 0x71003E0624
u64 Fn_71003E0624(Obj3E0624* self, Arg1_3E0624* a1) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x20];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(loc10, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0), 4, 0);
        m6 = At<u32>(loc10, 0);
        m4 = r0;
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t2 = (u32)((v6 != 0) ? m6 : ((u32)__builtin_bswap32(m6)));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    u32 m47;
    u64 m45;
    if (v8 < (u32)t4) {
        u64 t5 = (u64)(t4 + (t4 << 1));
        u64 r1 = AllocArrayTagged(t5 << 3, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m27;
        u32 m28;
        u64 m26;
        if ((u32)v10 != 0) {
            At<u32>(locC, 0) = t2;
            u64 t7 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
            u64 l0 = v9;
            u64 l1 = r1;
            for (;;) {
                u32 v11 = At<u32>((void*)l0, 0);
                At<u32>((void*)l1, 0) = v11;
                At<u32>((void*)l1, 0x8) = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l1, 0xC) = At<u32>((void*)l0, 0xC);
                u64 v14 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v14;
                At<u64>((void*)l0, 0x8) = 0;
                At<u64>((void*)l0, 0x10) = 0;
                if ((u64)((u8*)l0 + 0x18) != t7) {
                    l0 = (u64)(u8*)l0 + 0x18;
                    l1 = (u64)(u8*)l1 + 0x18;
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = self->mUnk08;
            u64 v16 = (u64)(s32)self->mUnk00;
            u64 m20;
            u64 m19;
            if ((u32)v16 == 0) {
                m20 = v15;
                m19 = r1;
            } else {
                u64 t8 = (u64)(v16 + (v16 << 1));
                u64 m12;
                u64 l2 = (u64)(u8*)v15 + 0x8;
                u64 l3 = t8 << 3;
                for (;;) {
                    u64 r2 = DestroyDtor3E2064(l2);
                    u64 t10 = l3 - 0x18ull;
                    if (l3 == 0x18ull) {
                        m12 = r2;
                        break;
                    }
                    l2 = (u64)(u8*)l2 + 0x18;
                    l3 = t10;
                }
                m20 = self->mUnk08;
                m19 = m12;
            }
            u32 v18 = At<u32>(locC, 0);
            m27 = m20;
            m28 = v18;
            m26 = m19;
        } else {
            m27 = v9;
            m28 = t2;
            m26 = r1;
        }
        u64 m39;
        if (m27 != 0) {
            u64 t15 = (u64)HeapOwner((void*)m27);
            u64 m33;
            if (t15 == 0) {
                m33 = t15;
            } else {
                u8* v23 = At<u8*>((void*)t15, 0);
                u64 r3 = ((u64 (*)(u64, u64))At<u64>(v23, 0x30))(t15, m27);
                m33 = r3;
            }
            m39 = m33;
        } else {
            m39 = m26;
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m47 = m28;
        m45 = m39;
    } else {
        m47 = t2;
        m45 = m4;
    }
    u64 m72;
    if ((s32)m47 >= (s32)1) {
        u64 m62;
        u64 l5 = (u64)m47;
        bool again;
#pragma nounroll
        do {
            u32 v25 = (u32)a1->mUnk29;
            At<u32>(loc10, 0x1C) = 0;
            u32 m49;
            if (v25 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x1C), 4, 0);
                u32 v26 = At<u32>(loc10, 0x1C);
                m49 = v26;
            } else {
                u8* v27 = (u8*)a1->mUnk20;
                u64 v28 = a1->mUnk08;
                u8* t16 = (u8*)((u64)(v27) + v28);
                u32 v29 = At<u32>(t16, 0);
                At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                u8* v30 = (u8*)a1->mUnk30;
                At<void*>(a1, 0x30) = v30 + 0x4;
                m49 = v29;
            }
            u32 v31 = a1->mUnk38;
            u32 m50;
            if (v31 == 0) {
                m50 = (u32)__builtin_bswap32(m49);
            } else {
                m50 = m49;
            }
            At<u32>(loc10, 0) = m50;
            At<u64>(loc10, 0x8) = 0;
            At<u64>(loc10, 0x10) = 0;
            u64 r5 = Fn_71003E19C0((loc10 + 0x8), a1);
            u32 v32 = self->mUnk00;
            u32 v33 = self->mUnk04;
            u32 m57;
            u64 m55;
            if ((s32)v32 >= (s32)v33) {
                u32 t18 = (u32)(v33 << 1);
                u32 t19 = (u32)((v33 == 0) ? 4 : t18);
                u64 t20 = (u64)(s32)t19;
                u64 r6 = Fn_71003E26E0(self, t20);
                u32 v34 = self->mUnk00;
                m57 = v34;
                m55 = r6;
            } else {
                m57 = v32;
                m55 = r5;
            }
            u64 v35 = self->mUnk08;
            u32 t21 = (u32)(m57 + 1);
            u32 t22 = (u32)((u32)l5 - 1);
            self->mUnk00 = t21;
            u8* t23 = (u8*)((u64)(v35 + (u64)(s64)(s32)m57 * (u64)(s64)(s32)0x18u));
            At<u32>(t23, 0) = At<u32>(loc10, 0);
            At<u32>(t23, 0x8) = At<u32>(loc10, 0x8);
            u32 v38 = At<u32>(loc10, 0xC);
            At<u32>(t23, 0xC) = v38;
            u64 v39 = At<u64>(loc10, 0x10);
            At<u64>(t23, 0x10) = v39;
            again = (u32)l5 != 1;
            m62 = m55;
            l5 = (u64)t22;
        } while (again);
        m72 = m62;
    } else {
        m72 = m45;
    }
    return m72;
}
