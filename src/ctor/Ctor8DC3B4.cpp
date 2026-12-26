// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8DC3B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_8DC3B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void* Fn_71008DC3B4(Obj8DC3B4* self, Arg1_8DC3B4* a1) __asm__("Fn_71008DC3B4");

// 0x71008DC3B4
void* Fn_71008DC3B4(Obj8DC3B4* self, Arg1_8DC3B4* a1) {
    void* m81;
    if ((u64)self == (u64)a1) {
        m81 = self;
    } else {
        self->mUnk10 = 0;
        u32 v0 = a1->mUnk10;
        if (v0 != 0) {
            u64 v1 = self->mUnk00;
            u64 v2 = a1->mUnk00;
            u32 m24;
            u64 m25;
            if (v1 == v2) {
                m24 = v0;
                m25 = v1;
            } else {
                u64 v3 = self->mUnk18;
                if (self->mUnk08 != v3) {
                    if (v3 != 0) {
                        HeapFree((void*)v3);
                    }
                } else {
                    At<void*>(self, 0x8) = self;
                }
                u64 v11 = a1->mUnk00;
                self->mUnk00 = v11;
                self->mUnk08 = 0;
                u64 t5 = (u64)((a1->mUnk08 == 0) ? 0 : (u64)self);
                self->mUnk08 = t5;
                m24 = a1->mUnk10;
                m25 = v11;
            }
            u32 v14 = self->mUnk14;
            u32 m50;
            u64 m49;
            if (v14 >= m24) {
                u64 v15 = self->mUnk18;
                m50 = m24;
                m49 = v15;
            } else {
                u64 v16 = self->mUnk08;
                u64 t6 = (u64)((u64)((s64)(u64)((u64)m24 << 32) >> 32) << 4);
                u64 m35;
                if (v16 != 0) {
                    u64 r1 = AllocArrayTagged(t6, kAllocTag, 0);
                    m35 = r1;
                } else {
                    u64 m32;
                    if (m25 == 0) {
                        u64 r2 = AllocArrayTagged(t6, kAllocTag, 0);
                        m32 = r2;
                    } else {
                        u64 v17 = At<u64>((void*)m25, 0x10);
                        u64 v18 = At<u64>((void*)m25, 0x18);
                        u64 m29;
                        if ((v17 - v18) < t6) {
                            u64 r3 = AllocArrayTagged(t6, kAllocTag, 0);
                            m29 = r3;
                        } else {
                            u64 t8 = At<u64>((void*)m25, 0x8) + v18;
                            u64 t11 = (t8 + 3) & 0xFFFFFFFFFFFFFFFCull;
                            At<u64>((void*)m25, 0x18) = ((v18 - t8) + t6) + t11;
                            self->mUnk08 = t11;
                            m29 = t11;
                        }
                        m32 = m29;
                    }
                    m35 = m32;
                }
                u64 v20 = self->mUnk18;
                u64 v21 = (u64)(s32)self->mUnk10;
                u64 m39;
                u8* e1 = (u8*)((u64)((u8*)m35 + (v21 << 4)));
                if ((u8*)m35 != e1) {
                    u64 l0 = v20;
                    u8* l2 = (u8*)(m35);
                    for (;;) {
                        u64 v22 = At<u64>((void*)l0, 0);
                        u64 v23 = At<u64>((void*)l0, 0x8);
                        At<u64>(l2, 0) = v22;
                        At<u64>(l2, 0x8) = v23;
                        u8* nl2 = l2 + 0x10;
                        if (nl2 == e1) {
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x10);
                        l2 = nl2;
                    }
                    m39 = self->mUnk18;
                } else {
                    m39 = v20;
                }
                if (self->mUnk08 != m39) {
                    if (m39 != 0) {
                        HeapFreeSel((void*)m39);  // inline HeapFreeSel
                    }
                } else {
                    At<void*>(self, 0x8) = self;
                }
                self->mUnk18 = m35;
                self->mUnk14 = m24;
                m50 = a1->mUnk10;
                m49 = m35;
            }
            u32 m55;
            if (m50 == 0) {
                m55 = 0;
            } else {
                u64 v33 = a1->mUnk18;
                u64 t21 = (u64)(s32)m50;
                u8* l3 = (u8*)(m49);
                u64 l4 = v33;
                u8* e5 = (u8*)((u64)(l3 + (t21 << 4)));
                for (;;) {
                    u64 v34 = At<u64>((void*)l4, 0);
                    u64 v35 = At<u64>((void*)l4, 0x8);
                    At<u64>(l3, 0) = v34;
                    At<u64>(l3, 0x8) = v35;
                    u8* nl3 = l3 + 0x10;
                    if (nl3 == e5) {
                        break;
                    }
                    l3 = nl3;
                    l4 = (u64)((u64)l4 + 0x10);
                }
                m55 = a1->mUnk10;
            }
            self->mUnk10 = m55;
        } else {
            u64 v37 = self->mUnk18;
            if (self->mUnk08 != v37) {
                if (v37 != 0) {
                    HeapFree((void*)v37);
                }
            } else {
                At<void*>(self, 0x8) = self;
            }
            u64 v45 = self->mUnk00;
            u64 v46 = a1->mUnk00;
            if (v45 != v46) {
                self->mUnk00 = v46;
                self->mUnk08 = 0;
                u64 t29 = (u64)((a1->mUnk08 == 0) ? 0 : (u64)self);
                self->mUnk08 = t29;
            }
            At<u64>(self, 0x10) = 0;
            self->mUnk18 = 0;
        }
        m81 = self;
    }
    return m81;
}
