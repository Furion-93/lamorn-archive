// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_AssetRef_C1EOS_(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB9FAEC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u32 InitB9FAEC(ObjB9FAEC* self, u8* a1);

// 0x7100B9FAEC
u32 InitB9FAEC(ObjB9FAEC* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xC8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
    u64 v3 = (u64)(s32)At<u32>(a1, 0x4);
    u64 t0 = (u64)(v2 + (u64)(s32)(u32)r0);
    if (!(t0 <= v3)) {
        u64 t1 = (u64)(t0 << 4);
        u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
        u64 v5 = At<u64>(a1, 0x8);
        u64 m23;
        u64 m24;
        u64 t2 = (u64)(v4 << 4);
        u8* e2 = (u8*)((u64)((u8*)v5 + (t2)));
        if ((u8*)v5 != e2) {
            At<u64>(frame, 0x8) = t0;  // cold
            u64 l0 = r1;  // cold
            u8* l1 = (u8*)(v5);  // cold
            for (;;) {  // cold
                u8* nl1 = l1 + 0x10;
                u64 nl0 = (u64)((u64)l0 + 0x10);
                Fn_AssetRef_C1EOS_(l0, (u64)l1);  // cold
                if (nl1 != e2) {  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = At<u64>(a1, 0x8);  // warm 1
            u64 v7 = (u64)(s32)At<u32>(a1, 0x0);  // warm 1
            u64 m19;  // warm 1
            if ((u32)v7 != 0) {  // warm 1
                u64 t4 = (u64)(v7 << 4);  // warm 1
                u64 l4 = v6;  // warm 1
                u64 l5 = t4;  // warm 1
                for (;;) {  // warm 1
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    Fn_7100019F00(l4);  // warm 1
                    u64 t5 = (u64)(l5 - 0x10ull);  // warm 1
                    if (l5 != 0x10ull) {  // warm 1
                        u64 nl5 = t5;  // warm 1
                        l4 = nl4;  // warm 1
                        l5 = nl5;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = At<u64>(a1, 0x8);  // warm 1
                m19 = v8;  // warm 1
            } else {
                m19 = v6;  // warm 1
            }
            u64 v9 = At<u64>(frame, 0x8);  // warm 1
            m23 = m19;  // warm 1
            m24 = v9;  // warm 1
        } else {
            m23 = v5;
            m24 = t0;
        }
        if (m23 != 0) {
            HeapFree((void*)m23);  // warm 1
        }
        At<u64>(a1, 0x8) = r1;
        At<u32>(a1, 0x4) = (u32)m24;
    }
    u64 v16 = (u64)(s32)self->mUnk20;
    bool m39;
    if ((u32)v16 == 0) {
        m39 = 0x1;
    } else {
        u64 v17 = self->mUnk28;
        u64 t11 = (u64)(v16 << 3);
        u64 t12 = (u64)(t11 - 0x8ull);
        bool m36;
        u64 l7 = v17;
        u64 l8 = t12;
        for (;;) {
            u64 nl7 = (u64)((u64)l7 + 0x8);
            u64 v18 = At<u64>((void*)l7, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0xC0);
            bool r5 = ((bool (*)(u64, void*))v20)(v18, a1);
            if (!r5) {
                m36 = r5;
                break;
            } else {
                if (l8 != 0) {
                    u64 nl8 = (u64)((u64)l8 - 0x8);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m36 = r5;
                    break;
                }
            }
        }
        m39 = m36;
    }
    u32 t13 = m39;
    return t13;
}
