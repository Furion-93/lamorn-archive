// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC43898 {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

void InitC43898(ObjC43898* self, u8* a1, u8* a2);

// 0x7100C43898
void InitC43898(ObjC43898* self, u8* a1, u8* a2) {
    At<u32>(a2, 0x0) = 0x0;
    u32 v0 = At<u32>(a2, 0x4);
    u32 v1 = self->mUnk60;
    u32 m42;
    u64 m37;
    if (v0 >= v1) {
        m42 = v1;
        m37 = (u64)(u64)a1;
    } else {
        u64 t0 = (u64)(s32)v1;
        u64 t1 = (u64)(t0 << 4);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v2 = At<u64>(a2, 0x8);
        u64 v3 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m3;
        if ((u32)v3 != 0) {
            u64 t2 = (u64)(v3 << 4);  // cold
            u8* l0 = (u8*)(v2);  // cold
            u64 l2 = r0;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t2)));  // cold
            for (;;) {  // cold
                u64 v4 = At<u64>(l0, 0x0);  // cold
                u64 v5 = At<u64>(l0, 0x8);  // cold
                At<u64>((void*)l2, 0x0) = v4;  // cold
                At<u64>((void*)l2, 0x8) = v5;  // cold
                u8* nl0 = l0 + 0x10;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = At<u64>(a2, 0x8);  // cold
            m3 = v6;  // cold
        } else {
            m3 = v2;
        }
        u64 m23;
        if (m3 != 0) {
            u64 t8 = (u64)HeapOwner((void*)m3);  // warm 1
            u64 m13;  // warm 1
            if (t8 == 0) {  // warm 1
                m13 = m3;  // warm 1
            } else {
                u64 v11 = At<u64>((void*)t8, 0x0);  // warm 1
                u64 v12 = At<u64>((void*)v11, 0x30);  // warm 1
                Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t8, m3);  // warm 1
                u64 y1 = p1.y;  // warm 1
                m13 = y1;  // warm 1
            }
            m23 = m13;  // warm 1
        } else {
            m23 = m3;
        }
        At<u64>(a2, 0x8) = r0;
        At<u32>(a2, 0x4) = v1;
        u32 v13 = self->mUnk60;
        m42 = v13;
        m37 = m23;
    }
    if (!(m42 == 0)) {
        u64 v14 = self->mUnk68;
        u64 t9 = (u64)(s32)m42;
        u64 t10 = (u64)(t9 << 2);
        u64 l4 = m37;
        u64 l5 = v14;
        u64 l6 = t10;
        for (;;) {
            u64 nl5 = (u64)((u64)l5 + 0x4);
            u32 v15 = At<u32>((void*)l5, 0x0);
            u64 m107;
            if ((u32)(v15 + 0x1u) == 0) {
                m107 = l4;
            } else {
                u64 t11 = (u64)((u64)v15 & 0x1FFFFull);
                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                u64 v16 = At<u64>((void*)t13, 0x0);
                u64 m96;
                if (v16 == 0) {
                    m96 = l4;
                } else {
                    u32 v17 = At<u32>((void*)v16, 0x18);
                    u64 m85;
                    if (v17 != v15) {
                        m85 = l4;
                    } else {
                        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                        u32 t14 = (u32)(v18 & 0x6u);
                        u64 m74;
                        if (t14 != 0x2u) {
                            m74 = l4;
                        } else {
                            u64 v19 = At<u64>((void*)v16, 0x0);  // cold
                            u64 v20 = At<u64>((void*)v19, 0x10);  // cold
                            Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(v16, l4);  // cold
                            u64 r2 = p2.x;  // cold
                            u64 y2 = p2.y;  // cold
                            u64 m63;  // cold
                            if ((u32)r2 != 0x83CC17AAu) {  // cold
                                m63 = y2;
                            } else {  // cold
                                u32 v21 = At<u32>(a2, 0x0);
                                u32 v22 = At<u32>(a2, 0x4);
                                u64 v23 = At<u64>((void*)v16, 0x30);
                                u32 m56;
                                u64 m55;
                                if ((s32)v21 >= (s32)v22) {
                                    u32 t15 = (u32)(v22 << 1);  // warm 1
                                    u32 t16 = (u32)((v22 == 0x0u) ? 0x4u : t15);  // warm 1
                                    u64 t17 = (u64)(s32)t16;  // warm 1
                                    Pair2 p3 = Fn_ReservePacked16HeapArrayNew(a2, t17);  // warm 1
                                    u64 y3 = p3.y;  // warm 1
                                    u32 v24 = At<u32>(a2, 0x0);  // warm 1
                                    m56 = v24;  // warm 1
                                    m55 = y3;  // warm 1
                                } else {
                                    m56 = v21;
                                    m55 = y2;
                                }
                                u64 v25 = At<u64>(a2, 0x8);
                                u32 t18 = (u32)(m56 + 0x1u);
                                At<u32>(a2, 0x0) = t18;
                                u64 t19 = (u64)(v25 + ((u64)(s32)m56 << 4));
                                u64 v26 = At<u64>((void*)v23, 0x8);
                                u64 v27 = At<u64>((void*)v23, 0x10);
                                At<u64>((void*)t19, 0x0) = v26;
                                At<u64>((void*)t19, 0x8) = v27;
                                m63 = m55;
                            }
                            m74 = m63;  // cold
                        }
                        m85 = m74;
                    }
                    m96 = m85;
                }
                m107 = m96;
            }
            u64 t20 = (u64)(l6 - 0x4ull);
            if (l6 != 0x4ull) {
                u64 nl4 = m107;
                u64 nl6 = t20;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
}
