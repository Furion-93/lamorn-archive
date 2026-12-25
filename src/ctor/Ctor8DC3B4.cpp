// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8DC3B4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
};

void* Fn_71008DC3B4(Obj8DC3B4* self, u8* a1) __asm__("Fn_71008DC3B4");

// 0x71008DC3B4
void* Fn_71008DC3B4(Obj8DC3B4* self, u8* a1) {
    void* m81;
    if ((u64)(u64)self == (u64)a1) {
        m81 = self;
    } else {
        At<u32>(self, 0x10) = 0x0;
        u32 v0 = At<u32>(a1, 0x10);
        if (v0 != 0) {
            u64 v1 = self->mUnk00;
            u64 v2 = At<u64>(a1, 0x0);
            u32 m24;
            u64 m25;
            if (v1 == v2) {
                m24 = v0;
                m25 = v1;
            } else {
                u64 v3 = self->mUnk18;
                u64 v4 = At<u64>(self, 0x8);
                if (v4 != v3) {
                    if (!(v3 == 0)) {
                        HeapFree((void*)v3);
                    }
                } else {
                    At<void*>(self, 0x8) = self;
                }
                u64 v11 = At<u64>(a1, 0x0);
                self->mUnk00 = v11;
                At<u64>(self, 0x8) = 0x0;
                u64 v12 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((v12 == 0x0ull) ? 0x0ull : (u64)(u64)self);
                At<u64>(self, 0x8) = t5;
                u32 v13 = At<u32>(a1, 0x10);
                m24 = v13;
                m25 = v11;
            }
            u32 v14 = At<u32>(self, 0x14);
            u32 m50;
            u64 m49;
            if (v14 >= m24) {
                u64 v15 = self->mUnk18;
                m50 = m24;
                m49 = v15;
            } else {
                u64 v16 = At<u64>(self, 0x8);
                u64 t6 = (u64)((u64)((s64)(u64)((u64)m24 << 32) >> 32) << 4);
                u64 m35;
                if (v16 != 0) {
                    u64 r1 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                    m35 = r1;
                } else {
                    u64 m32;
                    if (m25 == 0) {
                        u64 r2 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                        m32 = r2;
                    } else {
                        u64 v17 = At<u64>((void*)m25, 0x10);
                        u64 v18 = At<u64>((void*)m25, 0x18);
                        u64 t7 = (u64)(v17 - v18);
                        u64 m29;
                        if (t7 < t6) {
                            u64 r3 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                            m29 = r3;
                        } else {
                            u64 v19 = At<u64>((void*)m25, 0x8);
                            u64 t8 = (u64)(v19 + v18);
                            u64 t9 = (u64)(t8 + 0x3ull);
                            u64 t10 = (u64)(v18 - t8);
                            u64 t11 = (u64)(t9 & 0xFFFFFFFFFFFFFFFCull);
                            u64 t12 = (u64)(t10 + t6);
                            u64 t13 = (u64)(t12 + t11);
                            At<u64>((void*)m25, 0x18) = t13;
                            At<u64>(self, 0x8) = t11;
                            m29 = t11;
                        }
                        m32 = m29;
                    }
                    m35 = m32;
                }
                u64 v20 = self->mUnk18;
                u64 v21 = (u64)(s32)At<u32>(self, 0x10);
                u64 m39;
                u64 t14 = (u64)(v21 << 4);
                u8* e1 = (u8*)((u64)((u8*)m35 + (t14)));
                if ((u8*)m35 != e1) {
                    u64 l0 = v20;
                    u8* l2 = (u8*)(m35);
                    for (;;) {
                        u64 v22 = At<u64>((void*)l0, 0x0);
                        u64 v23 = At<u64>((void*)l0, 0x8);
                        At<u64>(l2, 0x0) = v22;
                        At<u64>(l2, 0x8) = v23;
                        u8* nl2 = l2 + 0x10;
                        if (nl2 != e1) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            l0 = nl0;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v24 = self->mUnk18;
                    m39 = v24;
                } else {
                    m39 = v20;
                }
                u64 v25 = At<u64>(self, 0x8);
                if (v25 != m39) {
                    if (!(m39 == 0)) {
                        HeapFreeSel((void*)m39);  // inline HeapFreeSel
                    }
                } else {
                    At<void*>(self, 0x8) = self;
                }
                self->mUnk18 = m35;
                At<u32>(self, 0x14) = m24;
                u32 v32 = At<u32>(a1, 0x10);
                m50 = v32;
                m49 = m35;
            }
            u32 m55;
            if (m50 == 0) {
                m55 = 0x0;
            } else {
                u64 v33 = At<u64>(a1, 0x18);
                u64 t21 = (u64)(s32)m50;
                u64 t22 = (u64)(t21 << 4);
                u8* l3 = (u8*)(m49);
                u64 l4 = v33;
                u8* e5 = (u8*)((u64)(l3 + (t22)));
                for (;;) {
                    u64 v34 = At<u64>((void*)l4, 0x0);
                    u64 v35 = At<u64>((void*)l4, 0x8);
                    At<u64>(l3, 0x0) = v34;
                    At<u64>(l3, 0x8) = v35;
                    u8* nl3 = l3 + 0x10;
                    if (nl3 != e5) {
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v36 = At<u32>(a1, 0x10);
                m55 = v36;
            }
            At<u32>(self, 0x10) = m55;
        } else {
            u64 v37 = self->mUnk18;
            u64 v38 = At<u64>(self, 0x8);
            if (v38 != v37) {
                if (!(v37 == 0)) {
                    HeapFree((void*)v37);
                }
            } else {
                At<void*>(self, 0x8) = self;
            }
            u64 v45 = self->mUnk00;
            u64 v46 = At<u64>(a1, 0x0);
            if (v45 != v46) {
                self->mUnk00 = v46;
                At<u64>(self, 0x8) = 0x0;
                u64 v47 = At<u64>(a1, 0x8);
                u64 t29 = (u64)((v47 == 0x0ull) ? 0x0ull : (u64)(u64)self);
                At<u64>(self, 0x8) = t29;
            }
            At<u64>(self, 0x10) = 0x0;
            self->mUnk18 = 0x0;
        }
        m81 = self;
    }
    return m81;
}
