// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_7101775078[] __asm__("g_7101775078");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocGameMemory(u64, u64, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructRecordB63290(void*, u64, s32) __asm__("_ZN12RecordB63290C1EPKm");
void AcquireReadLock(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
NOCAPTURE void ReleaseReadLock(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjB63080 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
};

struct RetB63080 {
    u8 mPad0[0x18];
};

RetB63080 InitB63080(ObjB63080* self, u32 a1);

// 0x7100B63080
[[gnu::cold]] RetB63080 InitB63080(ObjB63080* self, u32 a1) {  // hot 100000
    u64 m49;
    RetB63080 ret;
    AcquireReadLock((u8*)self + 0x8);
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
    u8* m11;
    auto lhs = (s32)(u32)v1;
    auto rhs = (s32)1;
    if (rhs > lhs) {
        m11 = (u8*)(v0);
    } else {
        u64 m5;
        u64 l0 = Opaque(v1 & 0xFFFFFFFFFFFFFFFull);
        u64 l1 = 0;
        u64 l2 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t2 = l0 >> 1;  // warm
            u64 t5 = (u64)&((Stride<16>*)(l2))[t2];  // warm
            u32 v2 = At<u32>((void*)t5, 0xC);  // warm
            u64 t6 = t5 + 0x10ull;  // warm
            u64 t7 = (u64)((v2 < (u32)a1) ? (u64)(l0 + ((u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1)))) : t2);  // warm
            again = (s64)(u64)((u64)((v2 < (u32)a1) ? (u64)(l0 + ((u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1)))) : t2)) > (s64)0;  // warm
            u64 t8 = (u64)((v2 < (u32)a1) ? t6 : l2);  // warm
            m5 = t8;  // warm
            l0 = t7;  // warm
            l1 = t2;  // warm
            l2 = t8;  // warm
        } while (again);  // warm
        m11 = (u8*)(m5);
    }
    if ((u64)m11 == t0) {
        goto tail0;
    } else {
        if (At<u32>(m11, 0xC) <= (u32)a1) {
            u64 r1 = AllocGameMemory(0x50, 1, 0x23, 0);  // cold
            At<u32>((void*)r1, 0x8) = 1;  // cold
            At<void*>((void*)r1, 0) = Vtable_7101775078;  // cold
            ConstructRecordB63290((u8*)r1 + 0x10, (u64)m11, (u64)At<u32>(m11, 0xC));  // cold
            At<void*>(&ret, 0x0) = (u8*)r1 + 0x10;  // cold
            At<u64>(&ret, 0x8) = r1;  // cold
            ADD_REF_COUNT(kEmptyOwner);  // cold
            if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {  // cold
                ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
            }
            goto tail1;  // cold
        } else {
            goto tail0;
        }
        tail1:;
        {
            ReleaseReadLock((u8*)self + 0x8);
            return ret;
        }
    }
    tail0:;
    {
        ReleaseReadLock((u8*)self + 0x8);
        AcquireReadLock((u8*)self + 0x48);
        u64 v7 = self->mUnk80;
        u64 v8 = (u64)(s32)self->mUnk78;
        u64 t17 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x28u);
        if ((s32)(u32)v8 <= (s32)0) {
            m49 = v7;
        } else {
            u64 t20 = (u64)(((unsigned __int128)(u64)(((u64)&((f32*)(v8))[v8]) << 3) * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m42;
            u64 l3 = t20 >> 5;
            u64 l4 = 0;
            u64 l5 = v7;
            for (;;) {
                u64 t22 = l3 >> 1;
                u64 t25 = l5 + t22 * 0x28ull;
                u32 v9 = At<u32>((void*)t25, 0);
                u64 t26 = (u64)((v9 < (u32)a1) ? (l3 + ((u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1)))) : t22);
                u64 t27 = (u64)((v9 < (u32)a1) ? (u64)((u64)t25 + 0x28) : l5);
                if ((s64)t26 > (s64)0) {
                    l3 = t26;
                    l4 = t22;
                    l5 = t27;
                    continue;
                }
                m42 = t27;
                break;
            }
            m49 = m42;
        }
        if (m49 == t17) {
            goto tail4;
        } else {
            if (At<u32>((void*)m49, 0) <= (u32)a1) {
                u64 v11 = At<u64>((void*)m49, 0x8);  // cold
                u64 v12 = At<u64>((void*)m49, 0x10);  // cold
                u64 v13 = At<u64>((void*)m49, 0x18);  // cold
                u64 t28 = (u64)(v11 + (u64)((s64)v13 >> 1));  // cold
                u64 m51;  // cold
                if ((((u32)v13 >> 0) & 1) == 0) {  // cold
                    m51 = v12;  // cold
                } else {
                    u64 t29 = (u64)((u8*)At<u64>((void*)t28, 0)) + v12;  // cold
                    m51 = At<u64>((void*)t29, 0);  // cold
                }
                new (&ret) Result(((Result (*)(u64))m51)(t28));  // cold
                ReleaseReadLock((u8*)self + 0x48);  // cold
                return ret;  // cold
            }
            goto tail4;
        }
        tail4:;
        {
            ReleaseReadLock(0x48 + (u8*)self);
            At<u64>(&ret, 0x0) = 0;
            At<void*>(&ret, 0x8) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            return ret;
        }
    }
}
