// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1DE310 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x2F];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
    u8 mPad99[0x37];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

struct Arg1_1DE310 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

struct Arg2_1DE310 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

u64 Fn_71001DE310(Obj1DE310* self, Arg1_1DE310* a1, Arg2_1DE310* a2) __asm__("Fn_71001DE310");

// 0x71001DE310
u64 Fn_71001DE310(Obj1DE310* self, Arg1_1DE310* a1, Arg2_1DE310* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    u64 v2 = a1->mUnk10;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk30 = (u8)((u32)a1->mUnk30);
    if (((u32)a1->mUnk30) != 0) {
        u64 v5 = a1->mUnk18;
        u64 v6 = a1->mUnk20;
        u64 v7 = a1->mUnk28;
        self->mUnk20 = v6;
        self->mUnk28 = v7;
        self->mUnk18 = v5;
    }
    RawMemcpy((u8*)self + 0x38, (u8*)a1 + 0x38, 0x2C);
    u64 v8 = a2->mUnk08;
    u64 v9 = a2->mUnk10;
    u64 v10 = a2->mUnk00;
    self->mUnk70 = v8;
    self->mUnk78 = v9;
    self->mUnk68 = v10;
    self->mUnk98 = (u8)((u32)a2->mUnk30);
    if (((u32)a2->mUnk30) != 0) {
        u64 v13 = a2->mUnk18;
        u64 v14 = a2->mUnk20;
        u64 v15 = a2->mUnk28;
        self->mUnk88 = v14;
        self->mUnk90 = v15;
        self->mUnk80 = v13;
    }
    u64 r1 = RawMemcpy((u8*)self + 0xA0, (u8*)a2 + 0x38, 0x2C);
    u64 v16 = self->mUnk00;
    u64 v17 = self->mUnk08;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkF0 = 0;
    self->mUnk108 = 0;
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    u64 m55;
    if (v16 != v17) {
        u64 v18 = At<u64>(v16, 0);
        u64 v19 = At<u64>(v16, 0x8);
        u64 v20 = At<u64>(v16, 0x20);
        At<u64>(frame, 0x18) = v18;
        At<u64>(frame, 0x20) = v19;
        u64 v22 = At<u64>(v16, 0x18);
        At<u64>(frame, 0x28) = At<u64>(v16, 0x10);
        ADD_REF_COUNT(v20);
        u64 v24 = At<u64>(frame, 0x20);
        u32 v25 = At<u8>(v16, 0x28);
        self->mUnkD0 = At<u64>(frame, 0x18);
        self->mUnkD8 = v24;
        u64 v26 = At<u64>(frame, 0x28);
        u32 v27 = self->mUnk60;
        self->mUnkE0 = v26;
        u32 v28 = At<u8>(self, 0x100);
        u64 m36;
        if (v28 != 0) {
            u64 v29 = self->mUnkE8;
            u32 m28;
            u64 m24;
            if (v29 == v22) {
                m28 = v25;
                m24 = v20;
            } else {
                u8* v30 = (u8*)self->mUnkF0;
                u32 m8;
                for (;;) {
                    u32 t4 = __atomic_load_n(&At<u32>(v30, 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = t4 - 1;
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v30, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 == 0) {
                        m8 = t5;
                        break;
                    }
                }
                u64 m17;
                u64 m14;
                u32 m16;
                if ((s32)m8 <= 0) {
                    At<u32>(frame, 0x14) = v25;
                    u64 v31 = self->mUnkF0;
                    u8* v32 = At<u8*>(v31, 0);
                    At<u64>(frame, 0) = v22;
                    At<u64>(frame, 0x8) = v20;
                    ((void (*)(u64))At<u64>(v32, 0x8))(v31);
                    u64 v34 = At<u64>(frame, 0);
                    u64 v35 = At<u64>(frame, 0x8);
                    u32 v36 = At<u32>(frame, 0x14);
                    m17 = v34;
                    m14 = v35;
                    m16 = v36;
                } else {
                    m17 = v22;
                    m14 = v20;
                    m16 = v25;
                }
                self->mUnkE8 = m17;
                self->mUnkF0 = m14;
                __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                m28 = m16;
                m24 = (u64)kEmptyOwner;
            }
            At<u8>(self, 0xF8) = (u8)m28;
            m36 = m24;
        } else {
            self->mUnkE8 = v22;
            self->mUnkF0 = v20;
            __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
            At<u8>(self, 0xF8) = (u8)v25;
            At<u8>(self, 0x100) = 1;
            m36 = At<u64>(gNullOwner, 0);
        }
        if (At<u8>(self, 0x10C) == 0) {
            At<u8>(self, 0x10C) = 1;
        }
        At<u32>(self, 0x108) = v27;
        u32 m44;
        for (;;) {
            u32 t16 = __atomic_load_n(&At<u32>(m36, 0x8), __ATOMIC_ACQUIRE);
            u32 t17 = t16 - 1;
            u32 t18 = t16;
            u32 t19 = (u32)!__atomic_compare_exchange_n(&At<u32>(m36, 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t19 == 0) {
                m44 = t17;
                break;
            }
        }
        u64 m49;
        if ((s32)m44 > 0) {
            m49 = m36;
        } else {
            u64 r3 = ((u64 (*)(u64))VtableEntry(m36, 0x8))(m36);
            m49 = r3;
        }
        m55 = m49;
    } else {
        m55 = r1;
    }
    return m55;
}
