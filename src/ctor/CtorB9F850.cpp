// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_AssetRef_C1EOS_(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_ReserveAppResUnk90s83BE68(void*, u64) __asm__("_Z25ReserveAppResUnk90s83BE68P16AppResUnk90Arraym");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB9F850 {
    u8 mData[1];
};

u32 InitB9F850(ObjB9F850* self, u8* a1);

// 0x7100B9F850
u32 InitB9F850(ObjB9F850* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    u64 m20;
    u64 m19;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        m20 = v0;
        m19 = (u64)(u32)v1;
    } else {
        u64 t0 = (u64)((u64)(u64)((u8*)v0 + 0x1) << 4);
        u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 m11;
        u64 m12;
        if ((u32)v2 != 0) {
            At<void*>(frame, 0x8) = (u8*)v0 + 0x1;
            u64 t1 = (u64)(v2 << 4);
            u64 l0 = r0;
            u64 l1 = v3;
            u64 l2 = t1;
            for (;;) {
                Fn_AssetRef_C1EOS_(l0, l1);
                u64 t2 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    u64 nl2 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = At<u64>(a1, 0x8);
            u64 v5 = (u64)(s32)At<u32>(a1, 0x0);
            u64 m7;
            if ((u32)v5 != 0) {
                u64 t3 = (u64)(v5 << 4);
                u64 l4 = v4;
                u64 l5 = t3;
                for (;;) {
                    Fn_7100019F00(l4);
                    u64 t4 = (u64)(l5 - 0x10ull);
                    if (l5 != 0x10ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                        u64 nl5 = t4;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = At<u64>(a1, 0x8);
                m7 = v6;
            } else {
                m7 = v4;
            }
            u64 v7 = At<u64>(frame, 0x8);
            m11 = m7;
            m12 = v7;
        } else {
            m11 = v3;
            m12 = (u64)(u64)(u8*)v0 + 0x1;
        }
        if (m11 != 0) {
            HeapFreeSel((void*)m11);  // inline HeapFreeSel
        }
        u32 v14 = At<u32>(a1, 0x0);
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = (u32)m12;
        m20 = (u64)v14;
        m19 = m12;
    }
    u64 m23;
    if ((s32)(u32)m20 >= (s32)(u32)m19) {
        u32 t10 = (u32)((u32)m19 << 1);
        u32 t11 = (u32)(((u32)m19 == 0x0u) ? 0x4u : t10);
        u64 t12 = (u64)(s32)t11;
        Fn_ReserveAppResUnk90s83BE68(a1, t12);
        u32 v15 = At<u32>(a1, 0x0);
        m23 = (u64)v15;
    } else {
        m23 = m20;
    }
    u64 v16 = At<u64>(a1, 0x8);
    u32 t13 = (u32)((u32)m23 + 0x1u);
    At<u32>(a1, 0x0) = t13;
    u64 t14 = (u64)(v16 + ((u64)(s32)(u32)m23 << 4));
    Fn_AssetRef_C1ERKS_(t14, (u8*)self + 0x18);
    return 0x1;
}
