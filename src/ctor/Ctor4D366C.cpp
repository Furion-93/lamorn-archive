// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj4D366C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x260];
    u32 mUnk298;  // 0x298
};

u64 Init4D366C(Obj4D366C* self, u8* a1);

// 0x71004D366C
u64 Init4D366C(Obj4D366C* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk298;
    u32 v2 = At<u32>((void*)v0, 0x60);
    u64 m7;
    void* m9;
    if ((u32)(v1 + 0x1u) != 0) {
        u32 t0 = (u32)(0x1u << (v2 & 31));  // cold
        u32 t1 = (u32)(v2 & 0xFFFFFFFEu);  // cold
        u32 t2 = (u32)(t0 & 0x46u);  // cold
        u64 m0;  // cold
        void* m2;  // cold
        if (((v2 <= 0x6u) ? t2 == 0x0u : 1) ? t1 != 0x4u : 1) {  // cold
            u64 r0 = Fn_ResolveParamObject062890((u64)v1, a1);  // cold
            m0 = r0;  // cold
            m2 = a1;  // cold
        } else {
            u64 t3 = (u64)(a1) + 0x6F0268ull;  // warm 1
            u64 v3 = At<u64>((void*)t3, 0x0);  // warm 1
            u64 v4 = At<u64>((void*)v3, 0x20);  // warm 1
            m0 = v4;  // warm 1
            m2 = a1;  // warm 1
        }
        m7 = m0;  // warm 1
        m9 = m2;  // warm 1
    } else {
        u32 t4 = (u32)(v2 & 0xFFFFFFFEu);
        u64 m5;
        if (t4 == 0x4u) {
            u64 t5 = (u64)(a1) + 0x6F0268ull;  // warm 1
            u64 v5 = At<u64>((void*)t5, 0x0);  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x20);  // warm 1
            m5 = v6;  // warm 1
        } else {
            At<void*>(loc8, 0x0) = G_71017BDB50;
            u64 r1 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc8 + 0x0));
            u64 m3;
            if ((u32)((u32)r1 + 0x1u) != 0) {
                m3 = r1;
            } else {
                u64 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
                m3 = r2;
            }
            u64 r3 = Fn_ResolveParamObject062890((u64)(u32)m3, a1);
            m5 = r3;
        }
        m7 = m5;
        m9 = a1;
    }
    u64 m36;
    if (m7 == 0) {
        m36 = m7;
    } else {
        u64 v7 = At<u64>((void*)m7, 0xD0);
        u64 v8 = (u64)(s32)At<u32>((void*)m7, 0xC8);
        u64 m19;
        if ((u32)v8 == 0) {
            u64 t6 = (u64)(v7 + (v8 << 2));  // warm 1
            u64 m10;  // warm 1
            if (v7 != t6) {  // warm 1
                u64 v9 = At<u64>((void*)m7, 0xB0);  // warm 1
                u64 t7 = (u64)(v7 - v7);  // warm 1
                u64 t8 = (u64)(v9 + t7);  // warm 1
                m10 = t8;  // warm 1
            } else {
                m10 = (u64)(u64)G_71013CE3C0;  // warm 1
            }
            m19 = m10;  // warm 1
        } else {
            u64 t9 = (u64)(v8 << 2);
            u64 m13;
            u64 l0 = v7;
            u64 l1 = t9;
            for (;;) {
                u64 t13 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v10 = At<u32>((void*)l0, 0x0);
                if (v10 == 0xFBBDACDu) {
                    u64 t10 = (u64)&((f32*)(v7))[v8];  // warm 10
                    if (l0 != t10) {  // warm 10
                        u64 v11 = At<u64>((void*)m7, 0xB0);  // warm 1
                        u64 t11 = (u64)(l0 - v7);  // warm 1
                        u64 t12 = (u64)(v11 + t11);  // warm 1
                        m13 = t12;  // warm 1
                        break;
                    } else {  // warm 10
                        m13 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
                        u64 nl1 = t13;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m13 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m19 = m13;
        }
        u32 v12 = At<u32>((void*)m19, 0x0);
        u32 m33;
        u32 m30;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)m9, v12, 0x21C57D2Bu);
        if (!ent0) {
            m30 = 0x0;  // warm 1
        } else {
            u32 m27;
            u32 m24;
            u32 m23;
            u64 v13 = (u64)ent0;
            m23 = 0x1;
            m24 = m23;
            m27 = m24;
            m30 = m27;
        }
        m33 = m30;
        m36 = (u64)m33;
    }
    return m36;
}
