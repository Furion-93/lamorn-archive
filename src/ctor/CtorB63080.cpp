// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101775078[] __asm__("g_7101775078");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_RecordB63290_C1EPKm(void*, u64, u64) __asm__("_ZN12RecordB63290C1EPKm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjB63080 {
    u8 mPad0[0x38];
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
RetB63080 InitB63080(ObjB63080* self, u32 a1) {  // hot 100000
    RetB63080 ret;
    Fn_nn_os((u8*)self + 0x8);
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
    u8* m11;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m11 = (u8*)(v0);
    } else {
        u64 t1 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u64 m5;
        u64 l0 = t1;
        u64 l1 = 0x0;
        u64 l2 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t2 = (u64)(l0 >> 1);  // warm
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));  // warm
            u64 t4 = (u64)(l0 + t3);  // warm
            u64 t5 = (u64)&((Stride<16>*)(l2))[t2];  // warm
            u32 v2 = At<u32>((void*)t5, 0xC);  // warm
            u64 t6 = (u64)(t5 + 0x10ull);  // warm
            u64 t7 = (u64)((v2 < (u32)a1) ? t4 : t2);  // warm
            u64 t8 = (u64)((v2 < (u32)a1) ? t6 : l2);  // warm
            again = (s64)t7 > (s64)0x0ull;  // warm
            m5 = t8;  // warm
            u64 nl0 = t7;  // warm
            u64 nl1 = t2;  // warm
            u64 nl2 = t8;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
        m11 = (u8*)(m5);
    }
    if ((u64)m11 == t0) {
        goto tail0;
    } else {
        u32 v3 = At<u32>(m11, 0xC);
        if (v3 <= (u32)a1) {
            u64 r1 = Fn_AllocGameMemory(0x50, 0x1, 0x23, 0x0);  // cold
            At<u32>((void*)r1, 0x8) = 0x1;  // cold
            At<void*>((void*)r1, 0x0) = G_7101775078;  // cold
            u32 v4 = At<u32>(m11, 0xC);  // cold
            Fn_RecordB63290_C1EPKm((u8*)r1 + 0x10, (u64)m11, (u64)v4);  // cold
            At<void*>(&ret, 0x0) = (u8*)r1 + 0x10;  // cold
            At<u64>(&ret, 0x8) = r1;  // cold
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u32 m15;  // cold
            u32 t14 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m15 = t14;  // cold
            if ((s32)m15 <= (s32)0x0u) {  // cold
                u64 v5 = At<u64>(G_7101825338, 0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                ((void (*)(void*))v6)(G_7101825338);  // cold
            }
            goto tail1;  // cold
        } else {
            goto tail0;
        }
        tail1:;
        {
            Fn_nn_os_3((u8*)self + 0x8);
            return ret;
        }
    }
    tail0:;
    {
        Fn_nn_os_3((u8*)self + 0x8);
        Fn_nn_os((u8*)self + 0x48);
        u64 v7 = self->mUnk80;
        u64 v8 = (u64)(s32)self->mUnk78;
        u64 t17 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x28u);
        u64 m49;
        if ((s32)(u32)v8 < (s32)0x1u) {
            m49 = v7;
        } else {
            u64 t18 = (u64)&((f32*)(v8))[v8];
            u64 t19 = (u64)(t18 << 3);
            u64 t20 = (u64)(((unsigned __int128)(u64)t19 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t21 = (u64)(t20 >> 5);
            u64 m42;
            u64 l3 = t21;
            u64 l4 = 0x0;
            u64 l5 = v7;
            for (;;) {
                u64 t22 = (u64)(l3 >> 1);
                u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t24 = (u64)(l3 + t23);
                u64 t25 = (u64)(l5 + t22 * 0x28ull);
                u32 v9 = At<u32>((void*)t25, 0x0);
                u64 t26 = (u64)((v9 < (u32)a1) ? t24 : t22);
                u64 t27 = (u64)((v9 < (u32)a1) ? (u64)((u64)t25 + 0x28) : l5);
                if ((s64)t26 > (s64)0x0ull) {
                    u64 nl3 = t26;
                    u64 nl4 = t22;
                    u64 nl5 = t27;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m42 = t27;
                    break;
                }
            }
            m49 = m42;
        }
        if (m49 == t17) {
            goto tail4;
        } else {
            u32 v10 = At<u32>((void*)m49, 0x0);
            if (v10 <= (u32)a1) {
                u64 v11 = At<u64>((void*)m49, 0x8);  // cold
                u64 v12 = At<u64>((void*)m49, 0x10);  // cold
                u64 v13 = At<u64>((void*)m49, 0x18);  // cold
                u64 t28 = (u64)(v11 + (u64)((s64)v13 >> 1));  // cold
                u64 m51;  // cold
                if ((((u32)v13 >> 0) & 1) == 0) {  // cold
                    m51 = v12;  // cold
                } else {
                    u64 v14 = At<u64>((void*)t28, 0x0);  // cold
                    u64 t29 = (u64)((u8*)v14) + v12;  // cold
                    u64 v15 = At<u64>((void*)t29, 0x0);  // cold
                    m51 = v15;  // cold
                }
                new (&ret) Result(((Result (*)(u64))m51)(t28));  // cold
                Fn_nn_os_3((u8*)self + 0x48);  // cold
                return ret;  // cold
            } else {
                goto tail4;
            }
        }
        tail4:;
        {
            Fn_nn_os_3((u8*)self + 0x48);
            At<u64>(&ret, 0x0) = 0x0;
            At<void*>(&ret, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            return ret;
        }
    }
}
