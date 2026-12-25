// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 80 % / 88 %, 0 different, no notes.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101851368[] __asm__("g_7101851368");
extern u8 G_7101851374[] __asm__("g_7101851374") __attribute__((aligned(4)));
void Fn_7100DCD9A8(u64, f32, f32, f32, f32) __asm__("Fn_7100DCD9A8");
u64 Fn_nn_audio(u64) __asm__("_ZN2nn5audio17GetSampleByteSizeENS0_12SampleFormatE");
u64 Fn_nn_audio_7(u64, u64, u64) __asm__("_ZN2nn5audio22ReadCircularBufferSinkEPNS0_22CircularBufferSinkTypeEPvm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os15WaitSystemEventEPNS0_15SystemEventTypeE");
void Fn_nn_os_10(void*, u64) __asm__("_ZN2nn2os20TimedWaitSystemEventEPNS0_15SystemEventTypeENS_8TimeSpanE");
Floats4f Fn_nn_os_2(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_4(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_6(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_8(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_9(void*) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct ObjDCA640 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x1EC];
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x18];
    u64 mUnk218;  // 0x218
    u8 mPad220[0x60];
    u64 mUnk280;  // 0x280
    u8 mPad288[0xB0];
    u64 mUnk338;  // 0x338
};

u32 InitDCA640(ObjDCA640* self);

// 0x7100DCA640
u32 InitDCA640(ObjDCA640* self) {
    alignas(16) u8 frame[0x10];
    Fn_nn_os(G_7101851368);
    Fn_nn_os_1((u8*)self + 0x120);
    u32 t0 = __atomic_load_n((u32*)(G_7101851374), __ATOMIC_ACQUIRE);
    if (!(t0 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x1F0;
        for (;;) {
            Floats4f r2 = Fn_nn_os_2((u8*)self + 0x250);
            u64 v0 = self->mUnk280;
            f32 m9;
            f32 m10;
            f32 m11;
            f32 m12;
            if (v0 == 0) {
                m9 = r2.f0;
                m10 = r2.f1;
                m11 = r2.f2;
                m12 = r2.f3;
            } else {
                f32 m2;
                f32 m3;
                f32 m4;
                f32 m5;
                u64 l0 = v0;
                for (;;) {
                    u64 v1 = At<u64>((void*)l0, 0x18);
                    u64 v2 = At<u64>((void*)l0, 0x20);
                    u64 v3 = At<u64>((void*)l0, 0x28);
                    u64 t1 = (u64)(v1 + (u64)((s64)v3 >> 1));
                    u64 m0;
                    if ((((u32)v3 >> 0) & 1) == 0) {
                        m0 = v2;
                    } else {
                        u64 v4 = At<u64>((void*)t1, 0x0);
                        u64 t2 = (u64)((u8*)v4) + v2;
                        u64 v5 = At<u64>((void*)t2, 0x0);
                        m0 = v5;
                    }
                    u64 v6 = At<u64>((void*)l0, 0x10);
                    Floats4f r3 = ((Floats4f (*)(u64))m0)(t1);
                    if (v6 != 0) {
                        l0 = v6;
                        continue;
                    } else {
                        m2 = r3.f0;
                        m3 = r3.f1;
                        m4 = r3.f2;
                        m5 = r3.f3;
                        break;
                    }
                }
                m9 = m2;
                m10 = m3;
                m11 = m4;
                m12 = m5;
            }
            u64 v7 = self->mUnk338;
            if (!(v7 == 0)) {
                Fn_7100DCD9A8(v7, m9, m10, m11, m12);
            }
            Fn_nn_os_4((u8*)self + 0x250);
            u32 t3 = __atomic_load_n((u32*)((u8*)self + 0x48), __ATOMIC_ACQUIRE);
            if (!(t3 == 0)) {
                u64 r6 = Fn_nn_audio(0x2);
                u32 v8 = self->mUnk08;
                Fn_nn_os_6((u8*)self + 0x28);
                u64 v9 = self->mUnk218;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x30);
                u64 r8 = ((u64 (*)(u64))v11)(v9);
                u32 t4 = __atomic_load_n((u32*)((u8*)self + 0x48), __ATOMIC_ACQUIRE);
                if (!(t4 == 0)) {
                    u64 t5 = (u64)((u64)(u64)(u32)v8 * (u64)(u64)(u32)0x51EB851Fu);
                    u64 t6 = (u64)(t5 >> 38);
                    u32 t7 = (u32)((u32)t6 + ((u32)t6 << 1));
                    u32 t8 = (u32)(t7 << 1);
                    u64 t9 = (u64)(r6 * (u64)t8);
                    Fn_nn_os_6((u8*)self + 0x298);
                    u64 v12 = self->mUnk1F8;
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 r10 = Fn_nn_audio_7(v13, r8, v12);
                    Fn_nn_os_8((u8*)self + 0x298);
                    u64 t10 = (u64)(r10 + t9);
                    u64 l1 = t10;
                    for (;;) {
                        u64 t11 = (u64)(l1 - t9);
                        if (l1 != t9) {
                            l1 = t11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_nn_os_8((u8*)self + 0x28);
            }
            Fn_nn_os_9((u8*)self + 0x180);
            Fn_nn_os_10((u8*)self + 0x120, 0xEE6B280);
            u32 t12 = __atomic_load_n((u32*)(G_7101851374), __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    Fn_nn_os_9((u8*)self + 0x180);
    return 0x0;
}
