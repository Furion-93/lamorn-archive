// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000BC110(void*, u64) __asm__("Fn_71000BC110");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_PushOwnedBlock(void*,
                       void*) __asm__("_Z14PushOwnedBlockP12PolicyVectorI12OwnedHeapPtr12TaggedPolicyEOS0_") NOCAPTURE;
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBBFA4 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

struct RetBBFA4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetBBFA4 InitBBFA4(ObjBBFA4* self);

// 0x71000BBFA4
RetBBFA4 InitBBFA4(ObjBBFA4* self) {
    alignas(8) u8 loc18[0x18];
    RetBBFA4 ret;
    LockMutex(self);
    u32 v0 = self->mUnk20;
    u32 m18;
    if (v0 == 0) {
        u64 r1 = AllocTagged(self->mUnk30, 2, 1, 8, kAllocTag, G_710139F555);
        At<u64>(loc18, 0) = r1;
        Fn_71000BC110((u8*)self + 0x20, 1);
        Fn_PushOwnedBlock((u8*)self + 0x20, loc18);
        u64 v2 = At<u64>(loc18, 0);
        if (v2 != 0) {
            At<u64>(loc18, 0) = 0;
            u8* v3 = At<u8*>(G_710182C348, 0x10);
            u8* t3 = (u8*)((u64)(v3) + (((v2 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v5 = At<u64>(t3, 0);
            u64 v6 = At<u64>(G_710182C368, 0);
            u64 t4 = (v5 == 0) ? v6 : v5;
            if (t4 != 0) {
                ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v2);
            }
        }
        m18 = self->mUnk20;
    } else {
        m18 = v0;
    }
    u8* v10 = (u8*)self->mUnk28;
    u32 t5 = m18 - 1;
    u8* t6 = (u8*)((u64)(v10) + ((u64)(s32)t5 << 3));
    ret.mUnk00 = At<u64>(t6, 0);
    u8* t7 = (u8*)((u64)(v10) + ((u64)(s32)t5 << 3));
    At<u64>(t7, 0) = 0;
    u64 v12 = self->mUnk28;
    u64 v13 = (u64)(s32)self->mUnk20;
    u8* t8 = (u8*)((u64)(v12 + (v13 << 3)));
    u64 v14 = At<u64>(t8, -8);
    u64 m31;
    u64 m30;
    if (v14 != 0) {
        At<u64>(t8, -8) = 0;
        u8* v15 = At<u8*>(G_710182C348, 0x10);
        u8* t12 = (u8*)((u64)(v15) + (((v14 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v17 = At<u64>(t12, 0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t13 = (v17 == 0) ? v18 : v17;
        u64 m24;
        if (t13 == 0) {
            m24 = v14;
        } else {
            Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(t13, 0x30))(t13, v14);
            u64 r5 = p5.x;
            m24 = p5.y;
        }
        m31 = (u64)self->mUnk20;
        m30 = m24;
    } else {
        m31 = v13;
        m30 = v14;
    }
    self->mUnk20 = (u32)m31 - 1;
    u8* v22 = (u8*)self->mUnk38;
    At<void*>(self, 0x38) = v22 + 0x1;
    UnlockMutex(self, m30);
    return ret;
}
