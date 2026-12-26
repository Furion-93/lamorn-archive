// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u8 gRetryKind[] __asm__("g_71019C7180");
u64 PostRetry(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
void SetPhase(void*, void*, u64) __asm__("Fn_710066A5A8");
Pair2 Fn_FireConnection(void*, void*, u64, void*,
                        void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjF17778 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C0];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0x104];
    u32 mUnk30C;  // 0x30C
};

u64 InitF17778(ObjF17778* self, u8* a1);

// 0x7100F17778
u64 InitF17778(ObjF17778* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u8* v0 = (u8*)self->mUnk30;
    if (At<u8>(v0, 0x1D6) == 0) {
        return (u64)self;
    } else {
        u32 t0 = self->mUnk1C & 0xF8u;
        u32 v3 = self->mUnk30C;
        if (t0 != 0xD8u || v3 == 4) {
            return (u64)self;
        } else {
            u32 v4 = self->mUnk18;
            u8* v5 = (u8*)self->mUnk20;
            At<u32>(loc8, 0x10) = v4;
            u64 v6 = At<u64>(v5, 0x38);
            At<u8>(loc8, 0x44) = 1;
            Floats4f r0 = Fn_memcpy(loc8 + 0x14, v6, 0x30);
            At<u64>(loc8, 0) = 0;
            At<void*>(loc8, 0x8) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            u8* v7 = (u8*)self->mUnk10;
            u64 v8 = (u64)(s32)At<u32>(v7, 0x30);
            if ((u32)v8 != 0) {
                f32 l0 = r0.f0;
                f32 l1 = r0.f1;
                f32 l2 = r0.f2;
                f32 l3 = r0.f3;
                u64 l4 = 0;
                u64 l5 = At<u64>(v7, 0x38);
                u64 l6 = v8 << 6;
                for (;;) {
                    u32 v10 = At<u32>(l5, 0);
                    u64 m6;
                    if (v10 != 0x403F0F53u) {
                        m6 = l4;
                    } else {
                        Pair2 p1 = Fn_FireConnection(self, a1, l5, loc8, loc8 + 0x10);
                        u64 r1 = p1.x;
                        m6 = p1.y;
                    }
                    u64 t6 = l6 - 0x40ull;
                    if (l6 == 0x40ull) {
                        break;
                    }
                    l4 = m6;
                    l5 = (u64)l5 + 0x40;
                    l6 = t6;
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            u8* v15 = (u8*)self->mUnk20;
            u32 v16 = self->mUnk18;
            At<u32>(loc8, 0x10) = v16;
            u64 v17 = At<u64>(v15, 0x38);
            At<u8>(loc8, 0x44) = 1;
            Floats4f r3 = Fn_memcpy(loc8 + 0x14, v17, 0x30);
            At<u64>(loc8, 0) = 0;
            At<void*>(loc8, 0x8) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            u8* v18 = (u8*)self->mUnk10;
            u64 v19 = (u64)(s32)At<u32>(v18, 0x30);
            if ((u32)v19 != 0) {
                u64 v20 = At<u64>(v18, 0x38);
                u64 t15 = v19 << 6;
                f32 l7 = r3.f0;
                f32 l8 = r3.f1;
                f32 l9 = r3.f2;
                f32 l10 = r3.f3;
                u64 l11 = 0;
                u64 l12 = v20;
                u64 l13 = t15;
                for (;;) {
                    u32 v21 = At<u32>(l12, 0);
                    u64 m31;
                    if (v21 != 0x14B087ACu) {
                        m31 = l11;
                    } else {
                        Pair2 p4 = Fn_FireConnection(self, a1, l12, loc8, loc8 + 0x10);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m31 = y4;
                    }
                    u64 t16 = l13 - 0x40ull;
                    if (l13 == 0x40ull) {
                        break;
                    }
                    l11 = m31;
                    l12 = (u64)l12 + 0x40;
                    l13 = t16;
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            u32 v27 = At<u8>((u8*)self->mUnk30, 0x1D5);
            if (v27 == 0) {
                SetPhase(self, a1, 4);  // warm 2
                u64 v28 = self->mUnk1F8;  // warm 2
                if (v28 != 0) {  // warm 2
                    ((void (*)(u64, u64))VtableEntry(v28, 0x30))(v28, 2);  // warm 2
                }
                u64 v31 = self->mUnk200;  // warm 3
                if (v31 == 0) {  // warm 3
                    return v31;  // warm 3
                } else {
                    u8* v32 = At<u8*>(v31, 0);  // warm 4
                    u64 v33 = At<u64>(v32, 0x30);  // warm 4
                    return ((u64 (*)(u64, u64, u64))v33)(v31, 2, v33);  // warm 4
                }
            } else {
                u64 v35 = At<u64>((u8*)self->mUnk00, 0x10);
                u64 r9 = ((u64 (*)(void*))v35)(self);
                u64 m56;
                if ((u32)r9 == 0x749749F1u) {
                    m56 = (u64)((u64)self + 0x18);
                } else {
                    u64 v36 = self->mUnk20;
                    u64 t21 = (u64)((v36 == 0) ? (u64)kNoParam : (u64)((u64)v36 + 0x18));
                    m56 = t21;
                }
                u32 v37 = At<u32>(m56, 0);
                u32 v38 = At<u32>(gRetryKind, 0);
                ADD_REF_COUNT(kEmptyOwner);
                At<u8>(loc8, 0x4C) = 0;
                u32 v39 = G_71019C7168;
                At<u32>(loc8, 0x10) = 0xFFFFFFFF;
                At<u32>(loc8, 0x14) = v37;
                At<u32>(loc8, 0x18) = 0xFFFFFFFF;
                At<u32>(loc8, 0x50) = v38;
                At<u32>(loc8, 0x54) = v39;
                At<u64>(loc8, 0x58) = 0;
                At<void*>(loc8, 0x60) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                ReleaseRefWarm1(kEmptyOwner);
                u64 r11 = PostRetry((u8*)a1 + 0x6F0180, loc8 + 0x10);
                u32 m71 = DROP_REF_COUNT(At<u64>(loc8, 0x60));
                u64 m76;
                if ((s32)m71 <= 0) {
                    u64 v43 = At<u64>(loc8, 0x60);  // warm 6
                    u8* v44 = At<u8*>(v43, 0);  // warm 6
                    u64 r12 = ((u64 (*)(u64))At<u64>(v44, 0x8))(v43);  // warm 6
                    m76 = r12;  // warm 6
                } else {
                    m76 = r11;
                }
                return m76;
            }
        }
    }
}
