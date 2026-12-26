// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 AllocTagged(u64, s32, s32, u32, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
u32 GetE584(void*, u32, u64, u32) __asm__("_Z7GetE584P7ObjE584mPhm");
void Init22B6C(void*, u64) __asm__("_Z9Init22B6CP8Obj22B6Cm");
void AcquireReadLock(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void ReleaseReadLock(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void AcquireWriteLock(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void ReleaseWriteLock(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj10F924 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_710010F924(Obj10F924* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710010F924");

// 0x710010F924
u32 Fn_710010F924(Obj10F924* self, u64 a1, u64 a2, u64 a3) {
    alignas(2) u8 loc1E[0x32];
    AcquireReadLock((u8*)self + 0x70);
    u64 t0 = (u64)a1 & 0xFFFFFFFFull;
    u32 r1 = GetE584(self, (u32)t0, a2, (u64)(u32)a3);
    ReleaseReadLock((u8*)self + 0x70);
    u32 m58;
    if ((u32)(r1 + 1) == 0) {
        AcquireWriteLock((u8*)self + 0x70);
        u32 r4 = GetE584(self, (u32)t0, a2, (u64)(u32)a3);
        u32 m47;
        if ((u32)(r4 + 1) != 0) {
            m47 = r4;
        } else {
            u32 v0 = self->mUnk10;
            u32 v1 = self->mUnk14;
            u32 m6;
            u32 m7;
            if ((v0 + 1) > v1) {
                u64 t2 = (u64)(s32)v1;
                Init22B6C((u8*)self + 0x10, t2 + 0x10ull);
                u32 v3 = self->mUnk14;
                m6 = self->mUnk10;
                m7 = v3;
            } else {
                m6 = v0;
                m7 = v1;
            }
            u32 m14;
            if ((s32)m6 >= (s32)m7) {
                u64 t6 = (u64)(s32)((m7 == 0) ? 4 : (m7 << 1));
                Init22B6C((u8*)self + 0x10, t6);
                m14 = self->mUnk10;
            } else {
                m14 = m6;
            }
            u64 v5 = self->mUnk18;
            self->mUnk10 = m14 + 1;
            u8* t8 = (u8*)((u64)(v5 + (u64)(s64)(s32)m14 * (u64)(s64)(s32)0x18u));
            At<u32>(t8, 0) = 0;
            At<u64>(t8, 0x8) = 0;
            At<u32>(t8, 0x10) = 0;
            u8* v6 = (u8*)((u64)(s32)self->mUnk10);
            u64 v7 = self->mUnk18;
            u8* t9 = (u8*)((u64)(v7 + (u64)(v6 - 1) * 0x18ull));
            At<u32>(t9, 0) = (u32)a1;
            At<u32>(t9, 0x10) = (u32)a3;
            if ((u32)a3 != 0) {
                ConstructAllocFlagsScope(loc1E, 0x100);
                u64 t10 = (u64)(u32)a3 * (u64)(u32)0x1Cu;
                u64 r8 = AllocTagged(t10, 0, 1, 8, kAllocTag, 0);
                CopyMemory(r8, a2, t10);
                u8* t11 = (u8*)((u64)(v7 + (u64)(v6 - 1) * 0x18ull));
                u64 v8 = At<u64>(t11, 0x8);
                u64 m32;
                if (v8 != r8) {
                    At<u64>(t11, 0x8) = r8;
                    u64 m26;
                    if (v8 == 0) {
                        m26 = v8;
                    } else {
                        u8* v9 = At<u8*>(G_710182C348, 0x10);
                        u64 t14 = ((v8 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull;
                        u8* t15 = (u8*)((u64)(v9) + t14);
                        u64 v11 = At<u64>(t15, 0);
                        u64 t16 = (v11 == 0) ? G_710182C368 : v11;
                        u64 m20;
                        if (t16 == 0) {
                            m20 = v8;
                        } else {
                            Pair2 p10 = ((Pair2 (*)(u64, u64))VtableEntry(t16, 0x30))(t16, v8);
                            u64 r10 = p10.x;
                            m20 = p10.y;
                        }
                        m26 = m20;
                    }
                    m32 = m26;
                } else {
                    m32 = v8;
                }
                DestroyAllocFlagsScope(loc1E, m32);
            }
            u32 v15 = self->mUnk10;
            m47 = v15 - 1;
        }
        ReleaseWriteLock((u8*)self + 0x70);
        m58 = m47;
    } else {
        m58 = r1;
    }
    return m58;
}
