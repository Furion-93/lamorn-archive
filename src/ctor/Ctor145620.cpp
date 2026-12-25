// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj145620 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

struct Ret145620 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret145620 Init145620(Obj145620* self, u64 a1, u64 a2);

// 0x7100145620
Ret145620 Init145620(Obj145620* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    Ret145620 ret;
    u32 v0 = (u32)self->mUnk29;
    At<u32>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x10), 0x4, 0x0);  // warm 1
        u32 v1 = At<u32>(frame, 0x10);  // warm 1
        m6 = v1;  // warm 1
        m4 = r0;  // warm 1
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m24;
    if (t2 == 0) {
        ret.mUnk00 = 0x0;  // warm 1
        At<void*>(&ret, 0x8) = G_7101825338;  // warm 1
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m24 = m4;  // warm 1
    } else {
        new ((frame + 0x10)) Result(Fn_71002EDCB0(self, (u64)t2, a2));
        u64 v7 = At<u64>(frame, 0x10);
        u64 v8 = At<u64>(frame, 0x18);
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRefAtWarm1((u8*)frame + 0x18);
        u32 v13 = (u32)self->mUnk29;
        At<u32>(frame, 0x10) = 0x0;
        u32 m13;
        if (v13 == 0) {
            Fn_CInputStream_Read(self, (frame + 0x10), 0x4, 0x0);  // cold
            u32 v14 = At<u32>(frame, 0x10);  // cold
            m13 = v14;  // cold
        } else {
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>(self, 0x8);
            u64 t15 = (u64)((u8*)v15) + v16;
            u32 v17 = At<u32>((void*)t15, 0x0);
            At<void*>(self, 0x8) = (u8*)v16 + 0x4;
            u64 v18 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v18 + 0x4;
            m13 = v17;
        }
        u32 v19 = self->mUnk38;
        u32 t16 = (u32)__builtin_bswap32(m13);
        u64 v20 = At<u64>(self, 0x8);
        u32 t17 = (u32)((v19 != 0x0u) ? m13 : t16);
        u64 t18 = (u64)(s32)t17;
        if (t17 == 0) {
            At<u64>(self, 0x8) = v20;
            u64 v21 = At<u64>(self, 0x30);
            u64 t19 = (u64)(v21 + t18);
            At<u64>(self, 0x30) = t19;
        } else {
            u64 v22 = self->mUnk10;
            u64 l0 = t18;
            u64 l1 = v20;
            for (;;) {
                u64 t20 = (u64)(v22 - l1);
                u64 t21 = (u64)((l0 < t20) ? l0 : t20);
                if (t21 == 0) {
                    u64 v23 = self->mUnk00;  // cold
                    u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                    At<u64>(frame, 0x0) = l1;  // cold
                    At<u64>(frame, 0x8) = t18;  // cold
                    u64 r4 = ((u64 (*)(void*, u64))v24)(self, l0);  // cold
                    u64 v25 = At<u64>(frame, 0x0);  // cold
                    u64 v26 = At<u64>(frame, 0x8);  // cold
                    if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                        At<u64>(self, 0x8) = v25;  // cold
                        u64 v27 = At<u64>(self, 0x30);  // cold
                        u64 t22 = (u64)(v27 + v26);  // cold
                        At<u64>(self, 0x30) = t22;  // cold
                        break;
                    } else {
                        break;
                    }
                } else {
                    u64 t23 = (u64)(t21 + l1);
                    u64 t24 = (u64)(l0 - t21);
                    if ((u8*)l0 != (u8*)t21) {
                        u64 nl0 = t24;
                        u64 nl1 = t23;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        At<u64>(self, 0x8) = t23;
                        u64 v28 = At<u64>(self, 0x30);
                        u64 t25 = (u64)(v28 + t18);
                        At<u64>(self, 0x30) = t25;
                        break;
                    }
                }
            }
        }
        ret.mUnk00 = v7;
        At<u64>(&ret, 0x8) = v8;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m22;
        u32 t31 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t31;
        u64 m23;
        if ((s32)m22 > (s32)0x0u) {
            m23 = (u64)(u64)G_7101825338;
        } else {
            u64 v29 = At<u64>(G_7101825338, 0);
            u64 v30 = At<u64>((void*)v29, 0x8);
            u64 r5 = ((u64 (*)(void*, u64))v30)(G_7101825338, 0x0);
            m23 = r5;
        }
        m24 = m23;
    }
    return ret;
}
