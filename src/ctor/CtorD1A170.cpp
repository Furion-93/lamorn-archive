// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD1A170 {
    u8 mPad0[0x4F8];
    u8 mUnk4F8;  // 0x4F8
};

void InitD1A170(ObjD1A170* self, u8* a1, u64 a2);

// 0x7100D1A170
void InitD1A170(ObjD1A170* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xA8];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    void* m74;
    if (v1 == 0) {
        m74 = self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        u64 t4 = (u64)(v3 << 2);
        u8* e1 = (u8*)((u64)((u8*)v2 + (t4)));
        if ((u8*)v2 == e1) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if ((u8*)v2 == (u8*)t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u8* l0 = (u8*)(v2);
            for (;;) {
                u32 v5 = At<u32>(l0, 0x0);
                if (v5 == 0x9007569Fu) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if ((u8*)l0 == (u8*)t5) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)((u64)l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u8* nl0 = l0 + 0x4;
                    if ((u8*)nl0 != (u8*)e1) {
                        l0 = nl0;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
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
            u64 v8 = (u64)ent0;
            u32 v15 = At<u32>((void*)v8, 0xF50);
            u32 v16 = (u32)self->mUnk4F8;
            u32 t13 = (u32)((v15 == 0x2u) ? 1 : 0);
            if (v16 != t13) {
                u64 t14 = (u64)((v15 == 0x2u) ? 0x9B01FF3Bull : 0xE69CF7C3ull);  // cold
                Fn_CEntityComponent_SendState(self, t14, a1);  // cold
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
    u64 v17 = At<u64>((void*)m74, 0x10);
    u64 v18 = At<u64>((void*)v17, 0x38);
    u64 v19 = (u64)(s32)At<u32>((void*)v17, 0x30);
    u64 m79;
    u64 m78;
    u64 t16 = (u64)(v19 << 6);
    u8* e2 = (u8*)((u64)((u8*)v18 + (t16)));
    if ((u8*)v18 == e2) {
        m79 = 0x0;
        m78 = v18;
    } else {
        u64 t15 = (u64)(v18 + (v19 << 6));
        u64 m77;
        u8* l3 = (u8*)(v18);
        for (;;) {
            u32 v20 = At<u32>(l3, 0x0);
            if (v20 == 0xAD9BC8B7u) {
                m77 = (u64)l3;
                break;
            } else {
                u8* nl3 = l3 + 0x40;
                if ((u8*)nl3 != (u8*)e2) {
                    l3 = nl3;
                    continue;
                } else {
                    m77 = t15;
                    break;
                }
            }
        }
        m79 = v19;
        m78 = m77;
    }
    u64 t18 = (u64)(v18 + (m79 << 6));
    if (!((u8*)m78 == (u8*)t18)) {
        u64 v21 = (u64)Got_7101822E08;
        u64 l5 = m78;
        for (;;) {
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = v21;
            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v22 = At<u64>((void*)m74, 0x20);
            u32 v23 = At<u32>((void*)m74, 0x18);
            At<u8>(loc8, 0x34) = 0x1;
            At<u32>(loc8, 0x0) = v23;
            u64 v24 = At<u64>((void*)v22, 0x38);
            Fn_memcpy((loc8 + 0x4), v24, 0x30);
            u64 v25 = At<u64>((void*)l5, 0x20);
            u32 v26 = At<u32>((void*)v25, 0x8);
            if (v26 == (u32)a2) {
                Fn_FireConnection(m74, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
            }
            ReleaseRefAtWarm100((u8*)loc8 + 0x40);
            u64 v31 = At<u64>((void*)v17, 0x38);
            u64 v32 = (u64)(s32)At<u32>((void*)v17, 0x30);
            u64 t27 = (u64)(v31 + (v32 << 6));
            u64 m98;
            if ((u8*)((u64)l5 + 0x40) == (u8*)t27) {
                m98 = (u64)((u64)l5 + 0x40);
            } else {
                u64 m96;
                u64 l6 = (u64)((u64)l5 + 0x40);
                for (;;) {
                    u32 v33 = At<u32>((void*)l6, 0x0);
                    if (v33 == 0xAD9BC8B7u) {
                        m96 = l6;
                        break;
                    } else {
                        if ((u8*)((u64)l6 + 0x40) != (u8*)t27) {
                            l6 = (u64)((u64)l6 + 0x40);
                            continue;
                        } else {
                            m96 = t27;
                            break;
                        }
                    }
                }
                m98 = m96;
            }
            if ((u8*)m98 != (u8*)t18) {
                u64 nl5 = m98;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
