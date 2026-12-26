// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FireConnection(void*, void*, u64, void*,
                   void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD1A170 {
    u8 mPad00[0x4F8];
    u8 mUnk4F8;  // 0x4F8
};

void InitD1A170(ObjD1A170* self, u8* a1, u64 a2);

// 0x7100D1A170
void InitD1A170(ObjD1A170* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xA8];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u8* v1 = At<u8*>(v0, 0x20);
    void* m74;
    if (v1 == 0) {
        m74 = self;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        u8* e1 = (u8*)((u64)((u8*)v2 + (v3 << 2)));
        if ((u8*)v2 == e1) {
            u8* t1 = (u8*)((u64)(v2 + (v3 << 2)));  // cold
            u64 m0;  // cold
            if ((u8*)v2 == t1) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                u64 v4 = At<u64>(v1, 0xB0);
                m0 = v4 + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u8* l0 = (u8*)(v2);
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x9007569Fu) {
                    u8* t5 = (u8*)((u64)(v2 + (v3 << 2)));
                    if ((u8*)l0 == t5) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    }
                    m4 = At<u64>(v1, 0xB0) + ((u64)l0 - v2);
                    break;
                }
                u8* nl0 = l0 + 0x4;
                if ((u8*)nl0 != (u8*)e1) {
                    l0 = nl0;
                    continue;
                }
                m4 = (u64)kNoParam;
                break;
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        void* m67;
        void* m59;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x9007569Fu);
        if (!ent0) {
            m59 = self;
        } else {
            void* m51;
            void* m43;
            void* m35;
            void* m27;
            u32 v15 = At<u32>((u8*)((u64)ent0), 0xF50);
            u32 v16 = self->mUnk4F8;
            u32 t13 = v15 == 2;
            if (v16 != t13) {
                CEntityComponent_SendState(self, (v15 == 2) ? 0x9B01FF3Bull : 0xE69CF7C3ull, a1);  // cold
                self->mUnk4F8 = (u8)t13;  // cold
            }
            m27 = self;
            m35 = m27;
            m43 = m35;
            m51 = m43;
            m59 = m51;
        }
        m67 = m59;
        m74 = m67;
    }
    u8* v17 = At<u8*>(m74, 0x10);
    u64 v18 = At<u64>(v17, 0x38);
    u64 v19 = (u64)(s32)At<u32>(v17, 0x30);
    u64 m79;
    u64 m78;
    u8* e2 = (u8*)((u64)((u8*)v18 + (v19 << 6)));
    if ((u8*)v18 == e2) {
        m79 = 0;
        m78 = v18;
    } else {
        u64 t15 = v18 + (v19 << 6);
        u64 m77;
        u8* l3 = (u8*)(v18);
        for (;;) {
            u32 v20 = At<u32>(l3, 0);
            if (v20 == 0xAD9BC8B7u) {
                m77 = (u64)l3;
                break;
            }
            u8* nl3 = l3 + 0x40;
            if ((u8*)nl3 != (u8*)e2) {
                l3 = nl3;
                continue;
            }
            m77 = t15;
            break;
        }
        m79 = v19;
        m78 = m77;
    }
    u8* t18 = (u8*)((u64)(v18 + (m79 << 6)));
    if (!((u8*)m78 == t18)) {
        u64 v21 = (u64)Got_7101822E08;
        u64 l5 = m78;
        for (;;) {
            At<u64>(loc8, 0x38) = 0;
            At<u64>(loc8, 0x40) = v21;
            ADD_REF_COUNT(v21);
            u8* v22 = At<u8*>(m74, 0x20);
            u32 v23 = At<u32>(m74, 0x18);
            At<u8>(loc8, 0x34) = 1;
            At<u32>(loc8, 0) = v23;
            u64 v24 = At<u64>(v22, 0x38);
            RawMemcpy(loc8 + 0x4, v24, 0x30);
            u8* v25 = At<u8*>(l5, 0x20);
            if (At<u32>(v25, 0x8) == (u32)a2) {
                FireConnection(m74, a1, l5, loc8 + 0x38, loc8);
            }
            ReleaseRefAtWarm100((u8*)loc8 + 0x40);
            u64 v31 = At<u64>(v17, 0x38);
            u64 v32 = (u64)(s32)At<u32>(v17, 0x30);
            u64 t27 = v31 + (v32 << 6);
            u64 m98;
            if ((u8*)((u64)l5 + 0x40) == (u8*)t27) {
                m98 = (u64)((u64)l5 + 0x40);
            } else {
                u64 m96;
                u64 l6 = (u64)l5 + 0x40;
                for (;;) {
                    u32 v33 = At<u32>(l6, 0);
                    if (v33 == 0xAD9BC8B7u) {
                        m96 = l6;
                        break;
                    }
                    if ((u8*)((u64)l6 + 0x40) != (u8*)t27) {
                        l6 = (u64)((u64)l6 + 0x40);
                        continue;
                    }
                    m96 = t27;
                    break;
                }
                m98 = m96;
            }
            if ((u8*)m98 != t18) {
                l5 = m98;
                continue;
            }
            break;
        }
    }
}
