// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void ReadGuid(u64, void*) __asm__("Fn_7100144F8C");
void Fn_710056791C(void*, u64) __asm__("Fn_710056791C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj567720 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_567720 {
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

u64 Fn_7100567720(Obj567720* self, Arg1_567720* a1) __asm__("Fn_7100567720");

// 0x7100567720
u64 Fn_7100567720(Obj567720* self, Arg1_567720* a1) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, frame, 4, 0);
        m6 = At<u32>(frame, 0);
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
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = t3 + (u64)(s32)t2;
    u32 m27;
    u64 m25;
    if (v8 >= (u32)t4) {
        m27 = t2;
        m25 = m4;
    } else {
        u64 r1 = AllocGameMemory((t4 + (t4 << 1)) << 4, 1, 0xF, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m18;
        u32 m20;
        if ((u32)v10 != 0) {
            At<u32>(frame, 0x48) = t2;
            u64 l0 = v9;
            u8 (*l1)[0x30] = (u8 (*)[0x30])(r1);
            u64 l2 = v9;
            u8 (*e1)[0x30] = (u8 (*)[0x30])((u8*)l1 + ((v10 + (v10 << 1)) << 4));
            for (; l1 != e1; ++l1) {
                u64 r2 = Fn_memcpy(((u64)l1), l2, 0x30);
                l0 = r2;
                l2 = (u64)l2 + 0x30;
            }
            u64 v11 = self->mUnk08;
            u32 v12 = At<u32>(frame, 0x48);
            m18 = v11;
            m20 = v12;
        } else {
            m18 = v9;
            m20 = t2;
        }
        u64 r3 = FreeGameMemory(m18);
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
        m27 = m20;
        m25 = r3;
    }
    u64 m49;
    if ((s32)m27 < (s32)1) {
        m49 = m25;
    } else {
        u64 t10 = (u64)((u64)(frame) | 4);
        u64 m42;
        u64 l4 = m25;
        u64 l5 = (u64)m27;
        for (;;) {
            u32 v13 = (u32)a1->mUnk29;
            At<u32>(frame, 0x4C) = 0;
            u32 m29;
            if (v13 == 0) {
                Fn_CInputStream_Read(a1, frame + 0x4C, 4, 0);
                m29 = At<u32>(frame, 0x4C);
            } else {
                u8* v15 = (u8*)a1->mUnk20;
                u64 v16 = a1->mUnk08;
                u8* t11 = (u8*)((u64)(v15) + v16);
                u32 v17 = At<u32>(t11, 0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m29 = v17;
            }
            u32 v19 = a1->mUnk38;
            u32 m30;
            if (v19 == 0) {
                m30 = (u32)__builtin_bswap32(m29);
            } else {
                m30 = m29;
            }
            At<u32>(frame, 0) = m30;
            ReadGuid(t10, a1);
            u32 v20 = self->mUnk00;
            u32 v21 = self->mUnk04;
            At<u64>(frame, 0x28) = 0;
            At<u64>(frame, 0x14) = 0;
            At<u64>(frame, 0x1C) = 0;
            u32 m37;
            if ((s32)v20 >= (s32)v21) {
                u64 t15 = (u64)(s32)((v21 == 0) ? 4 : (v21 << 1));
                Fn_710056791C(self, t15);
                m37 = self->mUnk00;
            } else {
                m37 = v20;
            }
            u64 v23 = self->mUnk08;
            self->mUnk00 = m37 + 1;
            u64 t17 = v23 + (u64)(s64)(s32)m37 * (u64)(s64)(s32)0x30u;
            u64 r7 = Fn_memcpy(t17, (u64)frame, 0x30);
            u32 t18 = (u32)l5 - 1;
            if ((u32)l5 != 1) {
                l4 = r7;
                l5 = (u64)t18;
                continue;
            } else {
                m42 = r7;
                break;
            }
        }
        m49 = m42;
    }
    return m49;
}
