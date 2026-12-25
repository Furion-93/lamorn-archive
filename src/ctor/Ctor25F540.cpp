// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj25F540 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x2C];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 Fn_710025F540(Obj25F540* self, u8* a1) __asm__("Fn_710025F540");

// 0x710025F540
u64 Fn_710025F540(Obj25F540* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    __asm__ volatile("" ::: "x23", "x24");  // the original saves x19-x24: same frame size, same stack addresses
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    self->mUnk08 = 0x0;
    At<u32>(frame, 0x0) = v0;
    u64 v2 = (u64)(s32)self->mUnk10;
    u32 v3 = (u32)self->mUnk0C;
    At<u32>(frame, 0x8) = v1;
    At<u8>(frame, 0xC) = (u8)v3;
    self->mUnk0C = 0x0;
    At<u32>(frame, 0x10) = (u32)v2;
    u32 m7;
    if ((s32)(u32)v2 < (s32)0x1u) {
        m7 = v3;
    } else {
        u64 l0 = (u64)((u64)self + 0x18);
        u64 l1 = v2;
        u64 l2 = (u64)(u64)(frame + 0x18);
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x20);
            u64 nl2 = (u64)((u64)l2 + 0x20);
            u64 v4 = At<u64>((void*)l0, 0x0);
            u64 v5 = At<u64>((void*)l0, 0x8);
            At<u64>((void*)l2, 0x0) = v4;
            At<u64>((void*)l2, 0x8) = v5;
            u64 v6 = At<u64>((void*)l0, 0x10);
            u64 v7 = At<u64>((void*)l0, 0x18);
            At<u64>((void*)l2, 0x10) = v6;
            At<u64>((void*)l2, 0x18) = v7;
            if (v7 != 0) {
                At<u64>((void*)l2, 0x0) = l2;  // cold
            }
            u64 t0 = (u64)(l1 - 0x1ull);
            if (l1 != 0x1ull) {
                u64 nl1 = t0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u32 v8 = (u32)At<u8>(frame, 0xC);
        m7 = v8;
    }
    u32 v9 = At<u32>(self, 0x38);
    u32 v10 = At<u32>(self, 0x3C);
    u64 v11 = self->mUnk40;
    self->mUnk10 = 0x0;
    At<u64>(self, 0x38) = 0x0;
    self->mUnk40 = 0x0;
    At<u32>(frame, 0x38) = v9;
    At<u32>(frame, 0x3C) = v10;
    u64 t1 = (u64)((m7 == 0x0u) ? (u64)(u64)((frame + 0x18)) : v11);
    At<u64>(frame, 0x40) = v11;
    At<u64>(frame, 0x48) = t1;
    u32 v12 = At<u32>(a1, 0x0);
    self->mUnk00 = v12;
    u64 m66;
    if ((u64)(u64)self == (u64)a1) {
        m66 = (u64)(u64)self;
    } else {
        u32 v13 = At<u32>(a1, 0x8);
        self->mUnk08 = v13;
        u32 v14 = (u32)At<u8>(a1, 0xC);
        self->mUnk0C = (u8)v14;
        At<u32>(a1, 0x8) = 0x0;
        At<u8>(a1, 0xC) = 0x0;
        u64 v15 = (u64)(s32)At<u32>(a1, 0x10);
        self->mUnk10 = (u32)v15;
        if (!((u32)v15 == 0)) {
            u64 t2 = (u64)((u64)((u64)a1 + 0x18) + (v15 << 5));
            u64 l3 = (u64)((u64)a1 + 0x18);
            u64 l4 = (u64)((u64)self + 0x18);
            for (;;) {
                u64 nl3 = (u64)((u64)l3 + 0x20);
                u64 nl4 = (u64)((u64)l4 + 0x20);
                At<u64>((void*)l4, 0x10) = 0x0;
                At<u64>((void*)l4, 0x18) = 0x0;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l4, 0x8) = 0x0;
                u64 v16 = At<u64>((void*)l3, 0x0);
                At<u64>((void*)l4, 0x0) = v16;
                u64 v17 = At<u64>((void*)l3, 0x8);
                u64 v18 = At<u64>((void*)l3, 0x10);
                At<u64>((void*)l4, 0x8) = v17;
                At<u64>((void*)l4, 0x10) = v18;
                u64 v19 = At<u64>((void*)l3, 0x18);
                At<u64>((void*)l4, 0x18) = v19;
                if (v19 != 0) {
                    At<u64>((void*)l4, 0x0) = l4;
                }
                if ((u64)((u64)l3 + 0x20) != t2) {
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(a1, 0x10) = 0x0;
        u64 v20 = self->mUnk40;
        At<u32>(self, 0x38) = 0x0;
        u64 m44;
        if (v20 != 0) {
            u64 t7 = (u64)HeapOwner((void*)v20);  // cold
            u64 m23;  // cold
            if (t7 == 0) {  // cold
                m23 = t7;  // cold
            } else {
                u64 v25 = At<u64>((void*)t7, 0x0);  // cold
                u64 v26 = At<u64>((void*)v25, 0x30);  // cold
                u64 r0 = ((u64 (*)(u64, u64))v26)(t7, v20);  // cold
                m23 = r0;  // cold
            }
            m44 = m23;  // cold
        } else {
            m44 = (u64)(u64)self;
        }
        u32 v27 = At<u32>(a1, 0x38);
        At<u32>(self, 0x38) = v27;
        u32 v28 = At<u32>(a1, 0x3C);
        At<u32>(self, 0x3C) = v28;
        u64 v29 = At<u64>(a1, 0x40);
        self->mUnk40 = v29;
        At<u64>(a1, 0x38) = 0x0;
        At<u64>(a1, 0x40) = 0x0;
        u32 v30 = (u32)self->mUnk0C;
        u64 m57;
        if (v30 != 0) {
            u64 v31 = self->mUnk40;  // cold
            m57 = v31;  // cold
        } else {
            m57 = (u64)((u64)self + 0x18);
        }
        self->mUnk48 = m57;
        At<void*>(a1, 0x48) = (u8*)a1 + 0x18;
        At<u8>(a1, 0xC) = 0x0;
        m66 = m44;
    }
    u32 v32 = At<u32>(frame, 0x0);
    At<u32>(a1, 0x0) = v32;
    u64 m180;
    if ((u64)(u64)((frame + 0x0)) == (u64)(u64)a1) {
        u64 v33 = At<u64>(frame, 0x40);  // cold
        u64 m110;  // cold
        if (v33 == 0) {  // cold
            m110 = m66;  // cold
        } else {
            u64 t12 = (u64)HeapOwner((void*)v33);  // cold
            u64 m89;  // cold
            if (t12 == 0) {  // cold
                m89 = t12;  // cold
            } else {
                u64 v38 = At<u64>((void*)t12, 0x0);  // cold
                u64 v39 = At<u64>((void*)v38, 0x30);  // cold
                u64 r1 = ((u64 (*)(u64, u64))v39)(t12, v33);  // cold
                m89 = r1;  // cold
            }
            m110 = m89;  // cold
        }
        m180 = m110;  // cold
    } else {
        u32 v40 = At<u32>(frame, 0x8);
        At<u32>(frame, 0x8) = 0x0;
        At<u32>(a1, 0x8) = v40;
        u32 v41 = (u32)At<u8>(frame, 0xC);
        u64 v42 = (u64)(s32)At<u32>(frame, 0x10);
        At<u8>(a1, 0xC) = (u8)v41;
        At<u8>(frame, 0xC) = 0x0;
        At<u32>(a1, 0x10) = (u32)v42;
        if (!((u32)v42 == 0)) {
            u64 t13 = (u64)((u64)(u64)((frame + 0x18)) + (v42 << 5));
            u64 l5 = (u64)(u64)(frame + 0x18);
            u64 l6 = (u64)((u64)a1 + 0x18);
            for (;;) {
                u64 nl5 = (u64)((u64)l5 + 0x20);
                u64 nl6 = (u64)((u64)l6 + 0x20);
                u64 v43 = At<u64>((void*)l5, 0x0);
                u64 v44 = At<u64>((void*)l5, 0x8);
                At<u64>((void*)l6, 0x0) = v43;
                At<u64>((void*)l6, 0x8) = v44;
                u64 v45 = At<u64>((void*)l5, 0x10);
                u64 v46 = At<u64>((void*)l5, 0x18);
                At<u64>((void*)l6, 0x10) = v45;
                At<u64>((void*)l6, 0x18) = v46;
                if (v46 != 0) {
                    At<u64>((void*)l6, 0x0) = l6;  // cold
                }
                if ((u8*)((u64)l5 + 0x20) != (u8*)t13) {
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v47 = At<u64>(a1, 0x40);
        At<u32>(frame, 0x10) = 0x0;
        At<u32>(a1, 0x38) = 0x0;
        u64 m159;
        if (v47 != 0) {
            u64 t18 = (u64)HeapOwner((void*)v47);  // cold
            u64 m138;  // cold
            if (t18 == 0) {  // cold
                m138 = t18;  // cold
            } else {
                u64 v52 = At<u64>((void*)t18, 0x0);  // cold
                u64 v53 = At<u64>((void*)v52, 0x30);  // cold
                u64 r2 = ((u64 (*)(u64, u64))v53)(t18, v47);  // cold
                m138 = r2;  // cold
            }
            m159 = m138;  // cold
        } else {
            m159 = m66;
        }
        u32 v54 = At<u32>(frame, 0x38);
        u32 v55 = At<u32>(frame, 0x3C);
        At<u32>(a1, 0x38) = v54;
        At<u32>(a1, 0x3C) = v55;
        u32 v56 = (u32)At<u8>(a1, 0xC);
        u64 v57 = At<u64>(frame, 0x40);
        u64 t19 = (u64)((v56 == 0x0u) ? (u64)((u64)a1 + 0x18) : v57);
        At<u64>(a1, 0x40) = v57;
        At<u64>(a1, 0x48) = t19;
        m180 = m159;
    }
    return m180;
}
