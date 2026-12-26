// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj55E410 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_55E410 {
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

struct Arg2_55E410 {
    u64 mUnk00;  // 0x00
};

u32 Fn_710055E410(Obj55E410* self, Arg1_55E410* a1, Arg2_55E410* a2, u64 a3) __asm__("Fn_710055E410");

// 0x710055E410
u32 Fn_710055E410(Obj55E410* self, Arg1_55E410* a1, Arg2_55E410* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        At<u32>(frame, 0x4C) = (u32)a3;  // cold
        CInputStream_Read(a1, (frame + 0x10), 4, 0);  // cold
        u32 v1 = At<u32>(frame, 0x4C);  // cold
        m7 = At<u32>(frame, 0x10);  // cold
        m6 = (u64)v1;  // cold
    } else {
        u8* v3 = (u8*)a1->mUnk20;
        u64 v4 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v3) + v4);
        u32 v5 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m7 = v5;
        m6 = a3;
    }
    u32 v7 = a1->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (!(t2 == (u32)m6)) {
        u64 v8 = a2->mUnk00;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v8;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = v8;
        At<void*>(frame, 0x8) = (frame + 0);
        u32 m32;
        if ((u64)((frame + 0x10)) == (u64)self) {
            u32 v9 = self->mUnk14;  // warm 1
            m32 = v9;  // warm 1
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0;
            u64 v11 = self->mUnk08;
            if ((v11 == v10) || (v10 == 0)) {
                self->mUnk00 = v8;
                self->mUnk08 = 0;
                At<void*>(frame, 0x18) = (frame + 0x10);
            } else {
                u64 t7 = (u64)HeapOwner((void*)v10);  // warm 10
                if (t7 == 0) {  // warm 10
                    self->mUnk00 = v8;  // warm 10
                    self->mUnk08 = 0;  // warm 10
                    At<void*>(frame, 0x18) = (frame + 0x10);  // warm 10
                } else {
                    u8* v16 = At<u8*>((void*)t7, 0);  // warm 10
                    u64 v17 = At<u64>(v16, 0x30);  // warm 10
                    ((void (*)(u64, u64, u64, u64))v17)(t7, v10, 0, m6);  // warm 10
                    u64 v19 = At<u64>(frame, 0x18);  // warm 10
                    self->mUnk00 = At<u64>(frame, 0x10);  // warm 10
                    self->mUnk08 = 0;  // warm 10
                    if (v19 == 0) {  // warm 10
                        At<void*>(frame, 0x18) = (frame + 0x10);  // warm 10
                    } else {
                        if (v19 == (u64)((frame + 0x10))) {  // warm 10
                            At<void*>(self, 0x8) = self;  // warm 10
                        } else {
                            At<void*>(frame, 0x18) = (frame + 0x10);  // warm 10
                            self->mUnk08 = v19;  // warm 10
                        }
                    }
                }
            }
            u32 v20 = At<u32>(frame, 0x24);
            self->mUnk14 = v20;
            u64 v21 = At<u64>(frame, 0x28);
            self->mUnk18 = v21;
            m32 = v20;
        }
        u64 t8 = (u64)(s32)m32;
        self->mUnk10 = 0;
        if (!(t8 >= (u64)(u32)t2)) {
            u64 t9 = (u64)((u64)t2 + ((u64)t2 << 2));
            u64 t10 = (u64)(t9 << 2);
            u64 v22 = self->mUnk08;
            u64 m41;
            if (v22 != 0) {
                u64 r2 = AllocArrayTagged(t10, kAllocTag, 0);  // warm 6
                m41 = r2;  // warm 6
            } else {
                u8* v23 = (u8*)self->mUnk00;
                u64 m38;
                if (v23 == 0) {
                    u64 r3 = AllocArrayTagged(t10, kAllocTag, 0);  // warm 7
                    m38 = r3;  // warm 7
                } else {
                    u64 v24 = At<u64>(v23, 0x10);
                    u64 v25 = At<u64>(v23, 0x18);
                    u64 t11 = (u64)(v24 - v25);
                    u64 m35;
                    if (t11 < t10) {
                        u64 r4 = AllocArrayTagged(t10, kAllocTag, 0);  // warm 8
                        m35 = r4;  // warm 8
                    } else {
                        u64 t12 = (u64)(At<u64>(v23, 0x8) + v25);
                        u64 t13 = (u64)(t12 + 3);
                        u64 t14 = (u64)(v25 - t12);
                        u64 t15 = (u64)(t13 & 0xFFFFFFFFFFFFFFFCull);
                        u64 t16 = (u64)(t14 + t15);
                        u64 t17 = (u64)(t16 + t10);
                        At<u64>(v23, 0x18) = t17;
                        self->mUnk08 = t15;
                        m35 = t15;
                    }
                    m38 = m35;
                }
                m41 = m38;
            }
            u64 v27 = self->mUnk18;
            u64 v28 = (u64)(s32)self->mUnk10;
            u64 m46;
            if ((u32)v28 != 0) {
                u64 t18 = (u64)(v28 + (v28 << 2));  // warm 9
                u64 t19 = (u64)(t18 << 2);  // warm 9
                u64 l0 = v27;  // warm 9
                u64 l1 = t19;  // warm 9
                u64 l2 = m41;  // warm 9
                for (;;) {  // warm 9
                    u64 nl0 = (u64)((u64)l0 + 0x14);
                    u64 v29 = At<u64>((void*)l0, 0);  // warm 9
                    u64 v30 = At<u64>((void*)l0, 0x8);  // warm 9
                    u64 t20 = (u64)(l1 - 0x14ull);  // warm 9
                    u32 v31 = At<u32>((void*)l0, 0x10);  // warm 9
                    At<u32>((void*)l2, 0x10) = v31;  // warm 9
                    At<u64>((void*)l2, 0) = v29;  // warm 9
                    At<u64>((void*)l2, 0x8) = v30;  // warm 9
                    if (l1 == 0x14ull) {  // warm 9
                        break;
                    }
                    u64 nl1 = t20;  // warm 9
                    u64 nl2 = (u64)((u64)l2 + 0x14);  // warm 9
                    l0 = nl0;  // warm 9
                    l1 = nl1;  // warm 9
                    l2 = nl2;  // warm 9
                }
                u64 v32 = self->mUnk18;  // warm 10
                m46 = v32;  // warm 10
            } else {
                m46 = v27;
            }
            u64 v33 = self->mUnk08;
            if (v33 != m46) {
                if (m46 != 0) {  // warm 11
                    HeapFree((void*)m46);  // warm 11
                }
            } else {
                At<void*>(self, 0x8) = self;
            }
            self->mUnk18 = m41;
            self->mUnk14 = t2;
        }
    }
    return t2;
}
