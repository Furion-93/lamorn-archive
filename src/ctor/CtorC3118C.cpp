// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FCFC74[] __asm__("g_7100FCFC74");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_7100573C98(u64, u64) __asm__("Fn_7100573C98");
void Fn_7100B211C4(u64, void*) __asm__("Fn_7100B211C4") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC3118C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitC3118C(ObjC3118C* self);

// 0x7100C3118C
u64 InitC3118C(ObjC3118C* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x90);
    Fn_71001C2404((u8*)v2 + 0x4C0, (u8*)self + 0x40);
    u64 v3 = self->mUnk48;
    u64 m28;
    if (t0 != 0xD8u) {
        if (!(v3 == 0)) {  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x10);  // cold
            ((void (*)(u64, void*, u32))v5)(v3, (u8*)self + 0x40, 0x0);  // cold
        }
        u64 v6 = self->mUnk20;  // cold
        u64 v7 = At<u64>((void*)v6, 0x90);  // cold
        Fn_71001C2404((u8*)v7 + 0x5C0, (u8*)self + 0x80);  // cold
        u64 v8 = self->mUnk88;  // cold
        u64 m10;  // cold
        if (v8 == 0) {  // cold
            m10 = v8;  // cold
        } else {
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x10);  // cold
            u64 r3 = ((u64 (*)(u64, void*, u32))v10)(v8, (u8*)self + 0x80, 0x0);  // cold
            m10 = r3;  // cold
        }
        m28 = m10;  // cold
    } else {
        if (!(v3 == 0)) {
            u64 v11 = self->mUnk30;
            u32 v12 = (u32)At<u8>((void*)v11, 0x22A);
            u64 v13 = At<u64>((void*)v3, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            ((void (*)(u64, void*, u32))v14)(v3, (u8*)self + 0x40, (u64)v12);
        }
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0x90);
        Fn_71001C2404((u8*)v16 + 0x5C0, (u8*)self + 0x80);
        u64 v17 = self->mUnk88;
        if (!(v17 == 0)) {
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x10);
            ((void (*)(u64, void*, u32))v19)(v17, (u8*)self + 0x80, 0x1);
        }
        u64 v20 = self->mUnk20;
        u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r7, 0x0) = G_71017BE978;
        At<u64>((void*)r7, 0x8) = 0x0;
        At<u64>((void*)r7, 0x10) = 0x0;
        At<void*>((void*)r7, 0x18) = self;
        At<void*>((void*)r7, 0x20) = G_7100FCFC74;
        At<u64>((void*)r7, 0x28) = 0x0;
        At<u64>((void*)r7, 0x30) = 0x0;
        At<void*>((void*)r7, 0x38) = (u8*)v20 + 0x178;
        u64 v21 = At<u64>((void*)v20, 0x180);
        At<u64>((void*)r7, 0x8) = v21;
        At<u64>((void*)r7, 0x10) = 0x0;
        if (v21 != 0) {
            At<u64>((void*)v21, 0x10) = r7;  // cold
        }
        u64 v22 = At<u64>((void*)v20, 0x188);
        At<void*>((void*)v20, 0x188) = (u8*)v22 + 0x1;
        u64 v23 = At<u64>((void*)v20, 0x178);
        if (!(v23 != 0)) {
            At<u64>((void*)v20, 0x178) = r7;
        }
        u64 v24 = At<u64>((void*)v20, 0x180);
        if (!((u8*)v21 != (u8*)v24)) {
            At<u64>((void*)v20, 0x180) = r7;
        }
        u64 v25 = self->mUnkC0;
        u64 m26;
        if (v25 != r7) {
            self->mUnkC0 = r7;  // cold
            u64 m24;  // cold
            if (v25 == 0) {  // cold
                m24 = r7;  // cold
            } else {
                u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                u64 r8 = ((u64 (*)(u64))v27)(v25);  // cold
                m24 = r8;  // cold
            }
            m26 = m24;  // cold
        } else {
            m26 = r7;
        }
        m28 = m26;
    }
    u64 v28 = self->mUnk10;
    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x50);
    u64 m40;
    if ((u32)v29 == 0) {
        m40 = m28;
    } else {
        u64 v30 = self->mUnk20;
        u64 t1 = (u64)(v29 + (v29 << 1));
        u64 v31 = At<u64>((void*)v28, 0x58);
        u64 t2 = (u64)(t1 << 4);
        u64 v32 = At<u64>((void*)v30, 0x90);
        u64 t3 = (u64)(v32 + 0x1AE8ull);
        u64 m36;
        u64 l0 = m28;
        u64 l1 = (u64)((u64)v31 + 0x4);
        u64 l2 = t2;
        for (;;) {
            u32 v33 = At<u32>((void*)l1, -0x4);
            if (v33 == 0xBCBF7B61u) {
                u64 r9 = Fn_7100573C98(t3, l1);
                if ((((u32)r9 >> 0) & 1) == 0) {
                    u64 t4 = (u64)(l2 - 0x30ull);
                    if (l2 != 0x30ull) {
                        u64 nl0 = r9;
                        u64 nl1 = (u64)((u64)l1 + 0x30);
                        u64 nl2 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m36 = r9;
                        break;
                    }
                } else {
                    u64 v34 = self->mUnk20;
                    u64 v35 = At<u64>((void*)v34, 0x90);
                    u64 t5 = (u64)(v35 + 0x17C0ull);
                    u64 v36 = self->mUnk108;
                    if (v36 == t5) {
                        u32 v37 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v37 & 0xF8u);
                        u64 v38 = At<u64>((void*)t5, 0x0);
                        u32 t7 = (u32)((t6 == 0xD8u) ? 1 : 0);
                        u64 v39 = At<u64>((void*)v38, 0x10);
                        u64 r10 = ((u64 (*)(u64, void*, u32))v39)(t5, (u8*)self + 0x100, (u64)t7);
                        m36 = r10;
                        break;
                    } else {
                        if (v36 != 0) {
                            u64 v40 = At<u64>((void*)v36, 0x0);  // cold
                            u64 v41 = At<u64>((void*)v40, 0x8);  // cold
                            ((void (*)(u64, void*))v41)(v36, (u8*)self + 0x100);  // cold
                        }
                        self->mUnk108 = t5;
                        u64 t8 = (u64)(v35 + 0x1800ull);
                        self->mUnk118 = t8;
                        u64 v42 = At<u64>((void*)v35, 0x1820);
                        self->mUnk120 = v42;
                        At<void*>((void*)v35, 0x1820) = (u8*)self + 0x100;
                        u64 v43 = self->mUnk120;
                        At<void*>((void*)v43, 0x18) = (u8*)self + 0x100;
                        u64 t9 = (u64)((u8*)v35) + 0x1840ull;
                        u32 v44 = (u32)At<u8>((void*)t9, 0x0);
                        if (v44 != 0) {
                            At<void*>(frame, 0x0) = (u8*)self + 0x100;  // warm 1
                            u64 t10 = (u64)(v35 + 0x1848ull);  // warm 1
                            At<u32>(frame, 0x8) = 0x2;  // warm 1
                            Fn_7100B211C4(t10, (frame + 0x0));  // warm 1
                        } else {
                            self->mUnk100 = t8;
                            u64 v45 = At<u64>((void*)v35, 0x1810);
                            self->mUnk110 = v45;
                            At<void*>((void*)v35, 0x1810) = (u8*)self + 0x100;
                            u64 v46 = self->mUnk110;
                            At<void*>((void*)v46, 0x0) = (u8*)self + 0x100;
                        }
                        u64 v47 = self->mUnk108;
                        if (v47 == 0) {
                            m36 = v47;
                            break;
                        } else {
                            u32 v48 = (u32)self->mUnk1C;
                            u32 t11 = (u32)(v48 & 0xF8u);
                            u64 v49 = At<u64>((void*)v47, 0x0);
                            u32 t12 = (u32)((t11 == 0xD8u) ? 1 : 0);
                            u64 v50 = At<u64>((void*)v49, 0x10);
                            u64 r13 = ((u64 (*)(u64, void*, u32))v50)(v47, (u8*)self + 0x100, (u64)t12);
                            m36 = r13;
                            break;
                        }
                    }
                }
            } else {
                u64 t13 = (u64)(l2 - 0x30ull);
                if (l2 != 0x30ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x30);
                    u64 nl2 = t13;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m36 = l0;
                    break;
                }
            }
        }
        m40 = m36;
    }
    return m40;
}
