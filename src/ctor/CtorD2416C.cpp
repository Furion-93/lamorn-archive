// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101AB2744 __asm__("g_7101AB2744");
extern u32 G_7101AB2748 __asm__("g_7101AB2748");
extern u32 G_7101AB274C __asm__("g_7101AB274C");
extern u32 G_7101AB2754 __asm__("g_7101AB2754");
extern u32 G_7101AB2758 __asm__("g_7101AB2758");
extern u32 G_7101AB275C __asm__("g_7101AB275C");
extern u32 G_7101AB2760 __asm__("g_7101AB2760");
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_71006A9858(void*, u64, void*) __asm__("Fn_71006A9858");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjD2416C {
    u8 mPad0[0xC0];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x1C];
    u64 mUnkF0;  // 0xF0
};

void InitD2416C(ObjD2416C* self, u8* a1);

// 0x7100D2416C
void InitD2416C(ObjD2416C* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u32 v0 = G_7101AB2744;
    u64 r1 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v0, 0x47F1169B);
    self->mUnkC0 = (u32)r1;
    u32 v1 = G_7101AB2748;
    u64 r2 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v1, 0x47F1169B);
    self->mUnkC4 = (u32)r2;
    u32 v2 = G_7101AB274C;
    u64 r3 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v2, 0x47F1169B);
    self->mUnkC8 = (u32)r3;
    u32 v3 = G_7101AB2754;
    u64 r4 = Fn_7100321464(self, (u8*)a1 + 0x38, (u64)v3, 0x25D40AC3);
    self->mUnkCC = (u32)r4;
    u32 v4 = G_7101AB2760;
    u64 r5 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v4);
    self->mUnkD0 = (u32)r5;
    u32 v5 = G_7101AB2758;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, (u64)v5, 0xFDD83489, (u8*)self + 0xD8);
    u32 v6 = G_7101AB275C;
    new ((frame + 0x220)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, (u64)v6, 0xDF31EC16, 0x0));
    new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));
    new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));
    u64 v7 = At<u64>(frame, 0x110);
    u64 v8 = At<u64>(frame, 0x118);
    u64 m3;
    u32 m4;
    if (v7 == v8) {
        m3 = 0x0;  // cold
        m4 = 0x0;  // cold
    } else {
        u64 m0;
        u32 m1;
        u64 l0 = 0x0;
        for (;;) {
            u64 v9 = At<u64>(frame, 0x1F8);
            if (v9 == 0) {
                m0 = l0;  // warm 1
                m1 = 0x1;  // warm 1
                break;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x8);
                if (((v10 >> 31) & 1) != 0) {
                    m0 = l0;  // warm 1
                    m1 = 0x1;  // warm 1
                    break;
                } else {
                    u32 t0 = (u32)(v10 + 0x1u);  // warm 1
                    u32 t1 = (u32)(((s32)t0 <= (s32)(u32)l0) ? (u32)l0 : v10 + 1);  // warm 1
                    Fn_71002439E0((frame + 0x110));  // warm 1
                    u64 v11 = At<u64>(frame, 0x110);  // warm 1
                    u64 v12 = At<u64>(frame, 0x118);  // warm 1
                    if (v11 != v12) {  // warm 1
                        l0 = (u64)t1;
                        continue;
                    } else {  // warm 1
                        m0 = (u64)t1;
                        m1 = 0x0;
                        break;
                    }
                }
            }
        }
        m3 = m0;
        m4 = m1;
    }
    u32 v13 = (u32)At<u8>(frame, 0x100);
    if (!(v13 == 0)) {
        ReleaseRefAtWarm1((u8*)frame + 0xF0);
    }
    u32 v18 = (u32)At<u8>(frame, 0x210);
    if (!(v18 == 0)) {
        ReleaseRefAtWarm1((u8*)frame + 0x200);
    }
    u32 t10 = (u32)(((u32)m3 != 0x0u) ? m4 : 0x0u + 1);
    if (((t10 >> 0) & 1) == 0) {
        Fn_71006A9858((u8*)self + 0xE8, (u64)(u32)m3, G_71013CE3C0);  // warm 1
        new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));  // warm 1
        new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));  // warm 1
        for (;;) {  // warm 1
            u64 v23 = At<u64>(frame, 0x110);  // warm 1
            u64 v24 = At<u64>(frame, 0x118);  // warm 1
            if (v23 == v24) {  // warm 1
                break;
            } else {
                u64 v25 = At<u64>(frame, 0x1F8);  // warm 1
                u64 v26 = self->mUnkF0;  // warm 1
                u32 v27 = At<u32>(frame, 0x218);  // warm 1
                u64 v28 = (u64)(s32)At<u32>((void*)v25, 0x8);  // warm 1
                u64 t11 = (u64)((u8*)v26) + (v28 << 2);  // warm 1
                At<u32>((void*)t11, 0x0) = v27;  // warm 1
                Fn_71002439E0((frame + 0x110));  // warm 1
                continue;
            }
        }
        u32 v29 = (u32)At<u8>(frame, 0x100);  // warm 1
        if (!(v29 == 0)) {  // warm 1
            u64 v30 = At<u64>(frame, 0xF0);  // warm 1
            u32 m13;  // warm 1
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m13 = t13;  // warm 1
            if ((s32)m13 <= (s32)0x0u) {  // warm 1
                u64 v31 = At<u64>(frame, 0xF0);  // warm 1
                u64 v32 = At<u64>((void*)v31, 0x0);  // warm 1
                u64 v33 = At<u64>((void*)v32, 0x8);  // warm 1
                ((void (*)(u64))v33)(v31);  // warm 1
            }
        }
        u32 v34 = (u32)At<u8>(frame, 0x210);  // warm 1
        if (!(v34 == 0)) {  // warm 1
            u64 v35 = At<u64>(frame, 0x200);  // warm 1
            u32 m15;  // warm 1
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m15 = t17;  // warm 1
            if ((s32)m15 <= (s32)0x0u) {  // warm 1
                u64 v36 = At<u64>(frame, 0x200);  // warm 1
                u64 v37 = At<u64>((void*)v36, 0x0);  // warm 1
                u64 v38 = At<u64>((void*)v37, 0x8);  // warm 1
                ((void (*)(u64))v38)(v36);  // warm 1
            }
        }
    }
}
