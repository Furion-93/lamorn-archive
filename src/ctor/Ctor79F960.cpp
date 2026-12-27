// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");  // reads no floats
u64 FireConnection(void*, void*, u64, void*,
                   void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj79F960 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

struct Arg2_79F960 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x30];
    u8 mUnk34;  // 0x34
};

void Fn_710079F960(Obj79F960* self, u8* a1, Arg2_79F960* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                   f32 f6, f32 f7) __asm__("Fn_710079F960");

// 0x710079F960
void Fn_710079F960(Obj79F960* self, u8* a1, Arg2_79F960* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                   f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk10;
    At<u32>(loc8, 0x88) = 0x3EEAA5E1;
    At<u32>(loc8, 0x98) = 0x79E2181;
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v0 + 0x40;
    At<u64>(loc8, 0x90) = 0;
    At<u64>(loc8, 0xA0) = 0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u8>(loc8, 0x30) = 0;
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x40) = 0;
    At<u64>(loc8, 0x48) = 0;
    At<u64>(loc8, 0x50) = 0;
    At<u64>(loc8, 0x58) = 0;
    At<u64>(loc8, 0) = v1;
    At<u64>(loc8, 0x8) = t0;
    u64 m135;
    if ((u32)v2 == 0) {
        m135 = (u64)self;
    } else {
        u64 r0 = Advance((loc8 + 0x68), (loc8 + 0), t0, (loc8 + 0x18));
        u64 v3 = At<u64>(loc8, 0);
        u64 v4 = At<u64>(loc8, 0x8);
        u64 m116;
        if (v3 == v4) {
            m116 = r0;
        } else {
            u32 v5 = At<u32>(loc8, 0x60);
            u64 m102;
            if ((u32)(v5 + 1) == 0) {
                m102 = r0;
            } else {
                u32 v6 = self->mUnk18;
                u64 v7 = (u64)Got_7101822E08;
                ADD_REF_COUNT(v7);
                At<u32>(loc8, 0) = v6;
                At<u32>(loc8, 0x4) = v5;
                At<u32>(loc8, 0x8) = a2->mUnk00;
                u32 v9 = (u32)a2->mUnk34;
                At<u8>(loc8, 0x3C) = (u8)v9;
                if (v9 != 0) {
                    RawMemcpy((loc8 + 0xC), (u64)((u64)a2 + 0x4), 0x30);
                }
                At<u32>(loc8, 0x40) = (u32)a3;
                At<u32>(loc8, 0x44) = 0;
                At<u64>(loc8, 0x48) = 0;
                At<u64>(loc8, 0x50) = v7;
                ADD_REF_COUNT(v7);
                u64 v11 = At<u64>((void*)self->mUnk20, 0x90);
                u64 v12 = At<u64>((void*)v11, 0x3FF0);
                u64 v13 = At<u64>((void*)v11, 0x3FF8);
                u64 v14 = At<u64>((void*)v11, 0x4000);
                u64 t9 = (u64)(v12 + (u64)((s64)v14 >> 1));
                u64 m14;
                if ((((u32)v14 >> 0) & 1) == 0) {
                    m14 = v13;
                } else {
                    u64 t10 = (u64)((u8*)At<u64>((void*)t9, 0)) + v13;
                    m14 = At<u64>((void*)t10, 0);
                }
                ((void (*)(u64, void*))m14)(t9, (loc8 + 0));
                ReleaseRefAtWarm1((u8*)loc8 + 0x50);
                ReleaseRefWarm1((void*)v7);
                u64 v23 = self->mUnk20;
                At<u32>(loc8, 0) = self->mUnk18;
                u64 v25 = At<u64>((void*)v23, 0x38);
                At<u8>(loc8, 0x34) = 1;
                u64 r5 = RawMemcpy((loc8 + 0x4), v25, 0x30);
                At<u64>(loc8, 0x68) = 0;
                At<u64>(loc8, 0x70) = v7;
                ADD_REF_COUNT(v7);
                u64 v26 = self->mUnk10;
                u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x30);
                u64 m59;
                if ((u32)v27 == 0) {
                    m59 = r5;
                } else {
                    u64 v28 = At<u64>((void*)v26, 0x38);
                    u64 m51;
                    u64 l0 = v28;
                    u64 l1 = v27 << 6;
                    for (;;) {
                        u32 v29 = At<u32>((void*)l0, 0);
                        u64 m44;
                        if (v29 == 0xBF22DA77u) {
                            u64 r6 = FireConnection(self, a1, l0, (loc8 + 0x68), (loc8 + 0));  // warm 10
                            m44 = r6;  // warm 10
                        } else {
                            m44 = 0;
                        }
                        u64 t24 = l1 - 0x40ull;
                        if (l1 == 0x40ull) {
                            m51 = m44;
                            break;
                        }
                        l0 = (u64)((u64)l0 + 0x40);
                        l1 = t24;
                    }
                    m59 = m51;
                }
                u32 m68 = DROP_REF_COUNT(At<u64>(loc8, 0x70));
                u64 m73;
                if ((s32)m68 <= 0) {
                    u64 v31 = At<u64>(loc8, 0x70);  // cold
                    u64 r7 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v31, 0), 0x8)))(v31);  // cold
                    m73 = r7;  // cold
                } else {
                    m73 = m59;
                }
                self->mUnk8C = v5;
                u32 v34 = a2->mUnk00;
                u64 m95;
                u64 m82;
                u64 m92;
                if ((u32)(v34 + 1) == 0) {
                    m82 = m73;  // cold
                    goto tail0;  // cold
                }
                {
                    EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v34, 0xC9EEBC83u);
                    if (!ent0) {
                        m82 = m73;  // cold
                        goto tail0;  // cold
                    } else {
                        m95 = (u64)ent0;
                        m92 = 0xC9EEBC83u;
                        goto tail2;
                    }
                }
                tail0:;
                {
                    m95 = 0;
                    m92 = m82;
                }
                tail2:;
                u64 t33 = (u64)((m95 == 0) ? (u64)kNoParam : (u64)((u64)m95 + 0x18));
                self->mUnk88 = At<u32>((void*)t33, 0);
                m102 = m92;
            }
            m116 = m102;
        }
        m135 = m116;
    }
    (void)m135;
}
