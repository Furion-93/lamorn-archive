// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 gRetryArg[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 gRetryKind[] __asm__("g_71019C7180") __attribute__((aligned(8)));
u64 Fn_710003DD2C(u64, void*, u64) __asm__("Fn_710003DD2C");
u64 PostRetry(void*, void*) __asm__("Fn_71000C4740");

struct Obj687060 {
    u8 mPad00[0x188];
    u64 mUnk188;  // 0x188
};

u64 Init687060(Obj687060* self, u8* a1);

// 0x7100687060
u64 Init687060(Obj687060* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u8* v0 = (u8*)self->mUnk188;
    u64 m63;
    if (v0 == 0) {
        m63 = (u64)self;  // warm 1
    } else {
        u32 v1 = At<u32>(v0, 0x6B0);
        u64 m28;
        if ((u32)(v1 + 1) == 0) {
            m28 = (u64)self;
        } else {
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull)));
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u64 v2 = At<u64>(t2, 0);
            u64 m22;
            if (v2 == 0) {
                m22 = (u64)self;
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u64 m16;
                if (v3 != v1) {
                    m16 = (u64)self;
                } else {
                    u32 t3 = At<u8>(v2, 0x1C) & 6;
                    u64 m10;
                    if (t3 != 2) {
                        m10 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
                        u64 m4;
                        if ((u32)r0 != 0x4FE57689u) {
                            m4 = r0;
                        } else {
                            u64 r1 = Fn_710003DD2C(v2, a1, 4);
                            m4 = r1;
                        }
                        m10 = m4;
                    }
                    m16 = m10;
                }
                m22 = m16;
            }
            m28 = m22;
        }
        u64 v7 = self->mUnk188;
        u64 m56;
        if (v7 == 0) {
            m56 = m28;
        } else {
            u64 r2 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
            void* m31;
            if ((u32)r2 == 0x749749F1u) {
                m31 = (u8*)v7 + 0x18;  // cold
            } else {
                u8* v10 = At<u8*>(v7, 0x20);
                void* m30 = v10 != 0 ? v10 + 0x18 : kNoParam;
                m31 = m30;
            }
            u32 v11 = At<u32>(m31, 0);
            u32 v12 = At<u32>(gRetryKind, 0);
            u64 v13 = At<u64>(gNullOwner, 0);
            ADD_REF_COUNT(v13);
            At<u8>(loc8, 0x3C) = 0;
            u32 v14 = At<u32>(gRetryArg, 0);
            At<u32>(loc8, 0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x4) = v11;
            At<u32>(loc8, 0x8) = 0xFFFFFFFF;
            At<u32>(loc8, 0x40) = v12;
            At<u32>(loc8, 0x44) = v14;
            At<u64>(loc8, 0x48) = 0;
            At<u64>(loc8, 0x50) = v13;
            ADD_REF_COUNT(v13);
            if ((s32)DROP_REF_COUNT(v13) <= 0) {
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // warm 1
            }
            u64 r4 = PostRetry((u8*)a1 + 0x6F0180, loc8);
            u32 m45 = DROP_REF_COUNT(At<u64>(loc8, 0x50));
            u64 m50;
            if ((s32)m45 <= 0) {
                u64 v18 = At<u64>(loc8, 0x50);  // warm 1
                u64 r5 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 1
                m50 = r5;  // warm 1
            } else {
                m50 = r4;
            }
            self->mUnk188 = 0;
            m56 = m50;
        }
        m63 = m56;
    }
    return m63;
}
