// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710063F83C(void*, void*) __asm__("Fn_710063F83C");
u64 Fn_7100641120(void*, u64) __asm__("Fn_7100641120");
u64 Fn_7100FBE374(u64, void*, u64) __asm__("Fn_7100FBE374");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjE9057C {
    u8 mPad00[0x1C0];
    u32 mUnk1C0;  // 0x1C0
};

u64 InitE9057C(ObjE9057C* self, u8* a1, u8* a2);

// 0x7100E9057C
u64 InitE9057C(ObjE9057C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0298ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x8);
    At<u32>(a2, 0) = 0;
    u64 v2 = (u64)(s32)At<u32>(v1, 0x10);
    u64 r0 = Fn_7100641120(a2, v2);
    u32 v3 = self->mUnk1C0;
    u64 m13;
    u64 m15;
    if ((u32)(v3 + 1) == 0) {
        m13 = r0;
        m15 = 0;
    } else {
        u8* t2 = (u8*)((u64)((u64)a1 + (((u64)v3 & 0x1FFFFull) << 4)));
        u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
        u64 v4 = At<u64>(t3, 0);
        u64 m9;
        u64 m11;
        if (v4 == 0) {
            m9 = r0;
            m11 = 0;
        } else {
            u32 v5 = At<u32>(v4, 0x18);
            u64 m5;
            u64 m7;
            if (v5 != v3) {
                m5 = r0;
                m7 = 0;
            } else {
                u32 t4 = At<u8>(v4, 0x1C) & 6;
                u64 m1;
                u64 m3;
                if (t4 != 2) {
                    m1 = r0;
                    m3 = 0;
                } else {
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v4, 0x10))(v4);
                    u64 m0;
                    if ((u32)r1 != 0x4FE57689u) {
                        m0 = 0;
                    } else {
                        m0 = v4;
                    }
                    m1 = r1;
                    m3 = m0;
                }
                m5 = m1;
                m7 = m3;
            }
            m9 = m5;
            m11 = m7;
        }
        m13 = m9;
        m15 = m11;
    }
    u32 v9 = At<u32>(v1, 0x10);
    u64 m30;
    if (v9 == 0) {
        m30 = m13;
    } else {
        u64 v10 = At<u64>(v1, 0x18);
        u64 m26;
        u64 l0 = m13;
        u64 l1 = v10;
        for (;;) {
            u64 r2 = FindKind7AA90231(a1, (u64)At<u32>(l1, 0));
            At<u64>(loc8, 0) = r2;
            u64 m24;
            if (r2 == 0) {
                m24 = r2;
            } else {
                u64 r3 = ((u64 (*)(u64, void*))VtableEntry(r2, 0xC0))(r2, a1);
                u64 m22;
                if ((u32)r3 >= 2) {
                    u64 m20;
                    if (m15 == 0) {
                        m20 = r3;
                    } else {
                        u8* v15 = At<u8*>(At<u8*>(loc8, 0), 0x20);
                        void* m17;
                        if (v15 != 0) {
                            m17 = v15 + 0x18;
                        } else {
                            m17 = kNoParam;
                        }
                        u64 r4 = Fn_7100FBE374(m15, a1, (u64)At<u32>(m17, 0));
                        u64 m18;
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            u64 r5 = Fn_710063F83C(a2, loc8);
                            m18 = r5;
                        } else {
                            m18 = r4;
                        }
                        m20 = m18;
                    }
                    m22 = m20;
                } else {
                    u64 r6 = Fn_710063F83C(a2, loc8);
                    m22 = r6;
                }
                m24 = m22;
            }
            u64 v17 = At<u64>(v1, 0x18);
            u64 v18 = (u64)(s32)At<u32>(v1, 0x10);
            if ((u64)((u8*)l1 + 0x4) != (v17 + (v18 << 2))) {
                l0 = m24;
                l1 = (u64)l1 + 0x4;
                continue;
            } else {
                m26 = m24;
                break;
            }
        }
        m30 = m26;
    }
    return m30;
}
