// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017B3260[] __asm__("g_71017B3260");
void Fn_7100534764(u64, void*) __asm__("Fn_7100534764");

struct Obj534568 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 Init534568(Obj534568* self, u8* a1, u8* a2);

// 0x7100534568
u32 Init534568(Obj534568* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x24];
    u32 v0 = At<u32>(a2, 0x60);
    void* m1;
    if ((u32)(v0 + 1) != 0) {
        m1 = a1;
    } else {
        At<u32>(a2, 0x60) = At<u32>(a1, 0x24);
        m1 = a1;
    }
    if (At<u8>(a2, 0x5) != 0) {
        u64 r0 = ((u64 (*)(void*, void*, void*))At<u64>((u8*)self->mUnk00, 0x10))(self, m1, a2);
        At<u64>(a2, 0x50) = r0;
        return r0;
    }
    Fn_7100534764(self->mUnk30, a2);
    u64 v6 = self->mUnk30;
    u8* v7 = At<u8*>(a2, 0x40);
    u32 v8 = At<u16>(v6, 0x4);
    u32 t0 = v8 - 1;
    u64 m12;
    u64 m9;
    if ((v7 == 0) || (v8 < 2)) {
        u64 t1 = (u64)(At<u64>(v6, 0x8) + ((u64)(s32)t0 << 3));
        m12 = t1;
    } else {
        u8* v11 = At<u8*>(v7, 0x20);
        u64 v12 = At<u64>(v6, 0x8);
        u32 v13 = At<u16>(v11, 0x14);
        u64 m6;
        u64 l0 = (u64)t0;
        u64 l1 = v12;
        for (;;) {
            u32 v14 = At<u16>(l1, 0);
            if (v13 == v14) {
                m6 = l1;
                break;
            }
            u64 t3 = l0 - 1;
            if (l0 == 1) {
                u64 t4 = (u64)(At<u64>(v6, 0x8) + ((u64)(s32)t0 << 3));
                m6 = t4;
                break;
            }
            l0 = t3;
            l1 = (u64)l1 + 0x8;
        }
        m9 = m6;
        m12 = m9;
    }
    u32 v16 = (u32)(s16)At<u16>(m12, 0x6);
    if (((v16 >> 31) & 1) == 0) {
        At<u64>(a2, 0x48) = v6;
        u8* v17 = At<u8*>(m1, 0x8);
        u64 v18 = (u64)(s16)At<u16>(m12, 0x2);
        u64 v19 = At<u64>(v17, 0xB8);
        u8* t6 = (u8*)((u64)&((u64*)(v19 + (u64)At<u16>(v19, 0x8)))[v18]);
        u64 v21 = At<u64>(t6, 0);
        u64 v23 = (u64)VtableEntry(v21, 0x10);
        return ((u32 (*)(u64, void*, void*, u64))v23)(v21, m1, a2, v23);
    }
    u64 v25 = self->mUnk28;
    At<u32>(loc1C, 0) = At<u32>(a2, 0x60);
    u8* v26 = At<u8*>(m1, 0x8);
    u32 v27 = At<u8>(v25, 0x1);
    u32 t7 = (s32)(u32)(v27 << 25) >> 25;
    u8* t8 = (u8*)((u64)(G_71017B3260) + ((u64)(s32)t7 << 3));
    u32 r3 = ((u32 (*)(void*, u64))At<u64>(t8, 0))(loc1C, v25);
    u8* t9 = (u8*)((u64)(At<u8*>(v26, 0x48)) + ((u64)(u32)r3 << 3));
    u64 v30 = At<u64>(t9, 0);
    u8* r4 = (u8*)(((u64 (*)(u64))VtableEntry(v30, 0x30))(v30));
    u32 v33 = At<u16>(r4, 0x4);
    u32 t10 = v33 - 1;
    u8* v34 = At<u8*>(a2, 0x40);
    u64 m19;
    if (v34 == 0) {
        u64 t11 = (u64)(At<u64>(r4, 0x8) + ((u64)(s32)t10 << 3));
        m19 = t11;
    } else {
        u64 m17;
        if (v33 < 2) {
            u64 t12 = (u64)(At<u64>(r4, 0x8) + ((u64)(s32)t10 << 3));
            m17 = t12;
        } else {
            u32 v38 = At<u16>(At<u8*>(v34, 0x20), 0x14);
            u64 v39 = At<u64>(r4, 0x8);
            u64 m15;
            u64 l2 = (u64)t10;
            u64 l3 = v39;
            for (;;) {
                u32 v40 = At<u16>(l3, 0);
                if (v38 == v40) {
                    m15 = l3;
                    break;
                }
                u64 t13 = l2 - 1;
                if (l2 == 1) {
                    u64 t14 = (u64)(At<u64>(r4, 0x8) + ((u64)(s32)t10 << 3));
                    m15 = t14;
                    break;
                }
                l2 = t13;
                l3 = (u64)l3 + 0x8;
            }
            m17 = m15;
        }
        m19 = m17;
    }
    u64 v42 = At<u64>(v26, 0xB8);
    u64 v43 = (u64)(s16)At<u16>(m19, 0x2);
    u8* t15 = (u8*)((u64)(v42 + (u64)At<u16>(v42, 0x8)));
    u8* t16 = (u8*)((u64)(t15) + (v43 << 3));
    u64 v45 = At<u64>(t16, 0);
    u32 v46 = At<u8>(v45, 0x8);
    u64 m22;
    u64 m20;
    if ((v46 - 3) <= 1) {
        At<u64>(a2, 0x48) = self->mUnk30;
        u64 v48 = At<u64>(v26, 0xB8);
        u64 v49 = (u64)(s16)At<u16>(m12, 0x2);
        u8* t18 = (u8*)((u64)(v48 + (u64)At<u16>(v48, 0x8)));
        u8* t19 = (u8*)((u64)(t18) + (v49 << 3));
        u64 v51 = At<u64>(t19, 0);
        m22 = m12;
        m20 = v51;
    } else {
        m22 = m19;
        m20 = v45;
    }
    At<u16>(a2, 0x20) = (u16)At<u16>(m22, 0x4);
    u64 r5 = ((u64 (*)(u64, void*, void*))VtableEntry(m20, 0x10))(m20, m1, a2);
    return r5;
}
