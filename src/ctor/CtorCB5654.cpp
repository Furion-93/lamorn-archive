// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71003BF084[] __asm__("g_71003BF084");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71001ECBA0(u64, u64, u32, f32) __asm__("Fn_71001ECBA0");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
void FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCB5654 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CB5654(ObjCB5654* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_7100CB5654");

// 0x7100CB5654
void Fn_7100CB5654(ObjCB5654* self, u64 a1, u32 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m119;
    if ((u32)a2 == 2) {
        u8* v0 = (u8*)self->mUnk20;
        u64 v1 = At<u64>(v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u8* t0 = (u8*)((u64)(v1 + (v2 << 2)));  // count 400
            u64 m0;  // count 400
            if ((u8*)v1 == t0) {  // count 400
                m0 = (u64)kNoParam;
            } else {  // count 400
                u64 v3 = At<u64>(v0, 0xB0);
                m0 = v3 + (v1 - v1);
            }
            m11 = m0;  // count 400
        } else {
            u64 m4;
            u64 l0 = v1;
            u64 l1 = v2 << 2;
            for (;;) {
                u32 v4 = At<u32>(l0, 0);
                if (v4 == 0x97EE0FEAu) {
                    if (l0 == (v1 + (v2 << 2))) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
            m11 = m4;
        }
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x97EE0FEAu);
        if (ent0) {
            u64 v7 = (u64)ent0;
            u32 v12 = At<u32>(v7, 0x38);
            At<u32>(v7, 0x38) = v12 - 1;
            u8* t13 = (u8*)((u64)((At<u8>(v7, 0x3C) == 0) ? (v7 + 0x40) : (u64)((u8*)v7 + 0x188)));
            At<u32>(t13, 0) = At<u32>(t13, 0) - 1;
        }
        m119 = self;
    } else {
        void* m112;
        if ((u32)a2 == 0) {
            u8* v15 = (u8*)self->mUnk20;
            u64 v16 = At<u64>(v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>(v15, 0xE8);
            u64 m50;
            if ((u32)v17 == 0) {
                u64 m39 = v16 == (v16 + (v17 << 2)) ? (u64)kNoParam : At<u64>(v15, 0xB0) + (v16 - v16);
                m50 = m39;
            } else {
                u64 m43;
                u64 l2 = v16;
                u64 l3 = v17 << 2;
                for (;;) {
                    u32 v19 = At<u32>(l2, 0);
                    if (v19 == 0x97EE0FEAu) {
                        if (l2 == (v16 + (v17 << 2))) {
                            m43 = (u64)kNoParam;
                            break;
                        }
                        u64 v20 = At<u64>(v15, 0xB0);
                        m43 = v20 + (l2 - v16);
                        break;
                    }
                    u64 t22 = l3 - 4;
                    if (l3 == 4) {
                        m43 = (u64)kNoParam;
                        break;
                    }
                    l2 = (u64)l2 + 0x4;
                    l3 = t22;
                }
                m50 = m43;
            }
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m50, 0), 0x97EE0FEAu);
            if (ent1) {
                u8* v22 = (u8*)((u64)ent1);
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_71003BF084;
                u32 v27 = At<u8>(v22, 0x3C);
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                if (v27 != 0) {
                    Fn_71004EAE50(v22 + 0x188, 1);
                    u64 v28 = At<u64>(v22, 0x190);
                    At<u64>(v22, 0x198) = v28;
                } else {
                    if (At<u32>(v22, 0x38) == 0xAu) {
                        Fn_71004EAFFC(v22 + 0x38, 0x14);
                    }
                }
                FunctorSmallVecPush4EA358(v22 + 0x38, frame);
            }
            m112 = self;
        } else {
            m112 = self;
        }
        m119 = m112;
    }
    Fn_71001ECBA0(a1, At<u64>(m119, 0x20), (u64)(u32)a2, f0);
}
