// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71001B6F30(u64, u64, f32) __asm__("Fn_71001B6F30");
void Fn_71003B48DC(u64, u64, u64) __asm__("Fn_71003B48DC");
void Fn_71003B6318(u64, u64, void*) __asm__("Fn_71003B6318");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3B45F4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u8 mUnk58;  // 0x58
};

void Fn_71003B45F4(Obj3B45F4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71003B45F4");

// 0x71003B45F4
void Fn_71003B45F4(Obj3B45F4* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x48];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u8* l0 = (u8*)(v1);
        u8* e1 = (u8*)((u64)(l0 + (v2 << 2)));
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x97EE0FEAu) {
                if ((u64)l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + ((u64)l0 - v1);  // cold
                break;  // cold
            }
            u8* nl0 = l0 + 0x4;
            if (nl0 == e1) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x97EE0FEAu);
    if (ent0) {
        Fn_71003B48DC((u64)ent0, a1, a2);
    }
    u8* v12 = (u8*)self->mUnk20;
    u64 v13 = At<u64>(v12, 0xF0);
    u64 v14 = (u64)(s32)At<u32>(v12, 0xE8);
    u64 m56;
    if ((u32)v14 == 0) {
        u64 m45 = v13 == (v13 + (v14 << 2)) ? (u64)kNoParam : At<u64>(v12, 0xB0) + (v13 - v13);
        m56 = m45;
    } else {
        u64 m49;
        u8* l2 = (u8*)(v13);
        u8* e3 = (u8*)((u64)(l2 + (v14 << 2)));
        for (;;) {
            u32 v16 = At<u32>(l2, 0);
            if (v16 == 0x7DB10F4Cu) {
                if ((u64)l2 == (v13 + (v14 << 2))) {
                    m49 = (u64)kNoParam;  // cold
                    break;
                }
                m49 = At<u64>(v12, 0xB0) + ((u64)l2 - v13);
                break;
            }
            u8* nl2 = l2 + 0x4;
            if (nl2 == e3) {
                m49 = (u64)kNoParam;
                break;
            }
            l2 = nl2;
        }
        m56 = m49;
    }
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m56, 0), 0x7DB10F4Cu);
    if (ent1) {
        At<u8>(loc8, 0) = (u8)(u32)a3;
        Fn_71003B6318((u64)ent1, a1, loc8);
    }
    if ((((u32)a3 >> 0) & 1) != 0) {
        u64 v24 = self->mUnk20;  // cold
        u64 r4 = FindEntity4EA1F0(v24, a1);  // cold
        if (r4 != 0) {  // cold
            Fn_71001B6F30(r4, a1, 0.0f);  // cold
        }
    }
    if (self->mUnk58 == 0) {
        u8* v26 = (u8*)self->mUnk20;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v28 = At<u64>(v26, 0x38);
        At<u8>(loc8, 0x34) = 1;
        Floats4f r6 = RawMemcpy(loc8 + 0x4, v28, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v29 = (u8*)self->mUnk10;
        u64 v30 = (u64)(s32)At<u32>(v29, 0x30);
        if ((u32)v30 != 0) {
            f32 l4 = r6.f0;
            f32 l5 = r6.f1;
            f32 l6 = r6.f2;
            f32 l7 = r6.f3;
            u64 l8 = 0;
            u64 l9 = At<u64>(v29, 0x38);
            u64 l10 = v30 << 6;
            for (;;) {
                u32 v32 = At<u32>(l9, 0);
                u64 m101;
                if (v32 == 0x3EED3070u) {
                    Pair2 p7 = FireConnection(self, a1, l9, loc8 + 0x38, loc8);
                    u64 r7 = p7.x;
                    m101 = p7.y;
                } else {
                    m101 = l8;
                }
                u64 t29 = l10 - 0x40ull;
                if (l10 == 0x40ull) {
                    break;
                }
                l8 = m101;
                l9 = (u64)l9 + 0x40;
                l10 = t29;
            }
        }
        ReleaseRefAtCold((u8*)loc8 + 0x40);
    }
}
