// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
u64 FindLinkedEntity(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj4D366C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x260];
    u32 mUnk298;  // 0x298
};

u64 Init4D366C(Obj4D366C* self, u8* a1);

// 0x71004D366C
u64 Init4D366C(Obj4D366C* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = self->mUnk298;
    u32 v2 = At<u32>(v0, 0x60);
    u64 m7;
    void* m9;
    if ((u32)(v1 + 1) != 0) {
        u32 t0 = 1 << (v2 & 31);  // cold
        u32 t1 = v2 & 0xFFFFFFFEu;  // cold
        u64 m0;  // cold
        void* m2;  // cold
        if (((v2 <= 6) ? (t0 & 0x46u) == 0 : 1) ? t1 != 4 : 1) {  // cold
            u64 r0 = ResolveParamObject062890((u64)v1, a1);  // cold
            m0 = r0;  // cold
            m2 = a1;  // cold
        } else {
            u8* t3 = (u8*)((u64)(a1) + 0x6F0268ull);  // warm 1
            m0 = (u64)VtableEntry(t3, 0x20);  // warm 1
            m2 = a1;  // warm 1
        }
        m7 = m0;  // warm 1
        m9 = m2;  // warm 1
    } else {
        u32 t4 = v2 & 0xFFFFFFFEu;
        u64 m5;
        if (t4 == 4) {
            u8* t5 = (u8*)((u64)(a1) + 0x6F0268ull);  // warm 1
            m5 = (u64)VtableEntry(t5, 0x20);  // warm 1
        } else {
            At<void*>(loc8, 0) = Vtable_71017BDB50;
            u64 r1 = FindLinkedEntity(self, (u8*)a1 + 0x38, 0x42AB73F3, loc8);
            u64 m3;
            if ((u32)((u32)r1 + 1) != 0) {
                m3 = r1;
            } else {
                u64 r2 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
                m3 = r2;
            }
            u64 r3 = ResolveParamObject062890((u64)(u32)m3, a1);
            m5 = r3;
        }
        m7 = m5;
        m9 = a1;
    }
    u64 m36;
    if (m7 == 0) {
        m36 = m7;
    } else {
        u64 v7 = At<u64>(m7, 0xD0);
        u64 v8 = (u64)(s32)At<u32>(m7, 0xC8);
        u64 m19;
        if ((u32)v8 == 0) {
            u64 m10;  // warm 1
            if (v7 != (v7 + (v8 << 2))) {  // warm 1
                m10 = At<u64>(m7, 0xB0) + (v7 - v7);  // warm 1
            } else {
                m10 = (u64)kNoParam;  // warm 1
            }
            m19 = m10;  // warm 1
        } else {
            u64 t9 = v8 << 2;
            u64 m13;
            u64 l0 = v7;
            u64 l1 = t9;
            for (;;) {
                u64 t13 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0xFBBDACDu) {
                    u64 t10 = (u64)&((f32*)(v7))[v8];  // warm 10
                    if (l0 != t10) {  // warm 10
                        m13 = At<u64>(m7, 0xB0) + (l0 - v7);  // warm 1
                        break;
                    } else {  // warm 10
                        m13 = (u64)kNoParam;  // warm 1
                        break;
                    }
                } else {
                    if (l1 == 4) {
                        m13 = (u64)kNoParam;
                        break;
                    }
                    u64 nl1 = t13;
                    l0 = nl0;
                    l1 = nl1;
                }
            }
            m19 = m13;
        }
        u32 v12 = At<u32>(m19, 0);
        u32 m33;
        u32 m30;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)m9, v12, 0x21C57D2Bu);
        if (!ent0) {
            m30 = 0;  // warm 1
        } else {
            u32 m27;
            u32 m24;
            u64 v13 = (u64)ent0;
            m24 = 1;
            m27 = m24;
            m30 = m27;
        }
        m33 = m30;
        m36 = (u64)m33;
    }
    return m36;
}
