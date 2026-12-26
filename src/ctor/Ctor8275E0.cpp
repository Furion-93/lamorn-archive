// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_71002C28A0(void*, u64) __asm__("Fn_71002C28A0");
void Fn_71008277C8(void*, void*) __asm__("Fn_71008277C8");
void Fn_7100827804(void*) __asm__("Fn_7100827804");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj8275E0 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x80];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
};

void Init8275E0(Obj8275E0* self);

// 0x71008275E0
void Init8275E0(Obj8275E0* self) {
    alignas(16) u8 frame[0x24];
    LockMutex((u8*)self + 0x1B8);
    u64 v0 = self->mUnkA8;
    u64 v1 = self->mUnkB0;
    u64 v2 = self->mUnkB8;
    self->mUnkB8 = self->mUnk98;
    self->mUnk98 = v2;
    u32 v4 = self->mUnkC0;
    u32 v5 = self->mUnkC4;
    u32 v6 = self->mUnkA0;
    u32 v7 = self->mUnkA4;
    self->mUnkC0 = v6;
    self->mUnkC4 = v7;
    self->mUnkA0 = v4;
    self->mUnkA4 = v5;
    u64 v8 = self->mUnk88;
    u64 v9 = self->mUnk90;
    self->mUnk88 = v0;
    self->mUnk90 = v1;
    self->mUnkA8 = v8;
    self->mUnkB0 = v9;
    Floats4f r1 = UnlockMutex((u8*)self + 0x1B8);
    u32 v10 = self->mUnkC0;
    u32 v11 = self->mUnkC4;
    u32 m31;
    if (v11 != 0) {
        u32 m23;
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = (u64)v10;
        for (;;) {
            u64 v12 = self->mUnkA8;
            u64 v13 = self->mUnkB0;
            u64 t0 = (u64)(s32)(u32)l4;
            u64 t1 = (u64)((v13 < (u64)(s32)(u32)l4) ? 0 : t0);
            u64 t2 = v13 - t1;
            u64 t3 = v12 + t2 * 0x60ull;
            u32 v14 = At<u32>((void*)t3, 0);
            u64 m10;
            if (v14 > 3) {
                m10 = t3;
            } else {
                u64 m5;
                switch (v14) {
                case 0:
                    {
                        Pair2 p2 = ((Pair2 (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x70))(self, t3);
                        u64 r2 = p2.x;
                        m5 = p2.y;
                    }
                    break;
                case 2:
                    {
                        u64 t4 = v12 + t2 * 0x60ull;
                        u64 t5 = t4 + 8;
                        u64 v17 = At<u64>((void*)t4, 0x50);
                        u64 v19 = At<u64>((u8*)self->mUnk00, 0x60);
                        Pair2 p3 = ((Pair2 (*)(void*, u64, u64, u64))v19)(self, t5, v17, 0);
                        u64 r3 = p3.x;
                        m5 = p3.y;
                    }
                    break;
                case 1:
                    {
                        Pair2 p4 = ((Pair2 (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x78))(self, t3);
                        u64 r4 = p4.x;
                        m5 = p4.y;
                    }
                    break;
                case 3:
                    {
                        u64 t6 = v12 + t2 * 0x60ull;
                        u64 t7 = t6 + 8;
                        u64 v22 = At<u64>((void*)t6, 0x50);
                        u64 v24 = At<u64>((u8*)self->mUnk00, 0x60);
                        Pair2 p5 = ((Pair2 (*)(void*, u64, u64, u64))v24)(self, t7, v22, 1);
                        u64 r5 = p5.x;
                        m5 = p5.y;
                    }
                    break;
                }
                m10 = m5;
            }
            u64 v25 = self->mUnkA8;
            u64 v26 = self->mUnkB0;
            u64 v27 = (u64)(s32)self->mUnkC0;
            u64 t8 = (u64)((v26 < v27) ? 0 : v27);
            u8* t10 = (u8*)(v25 + (v26 - t8) * 0x60ull);
            u8* v28 = At<u8*>(t10, 0x48);
            u32 m11;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)(v28 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 1);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(v28 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 == 0) {
                    m11 = t12;
                    break;
                }
            }
            if ((s32)m11 <= 0) {
                u64 v29 = At<u64>(t10, 0x48);
                ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v29, 0), 0x8)))(v29, m10);
            }
            u32 v32 = self->mUnkC4;
            u32 t15 = (u32)(v32 - 1);
            if (v32 == 1) {
                m23 = t15;
                break;
            }
            u8* v33 = (u8*)self->mUnkB0;
            self->mUnkC4 = t15;
            u64 v34 = (u64)(s32)self->mUnkC0;
            u64 t16 = (u64)(((u64)(v33 + 0x1) < v34) ? 0 : v34);
            u64 t17 = (u64)((u64)(v33 + 0x1) - t16);
            self->mUnkB0 = t17;
            l4 = (u64)(u32)v34;
        }
        u8* v35 = (u8*)self->mUnkB8;
        self->mUnkC4 = m23;
        u64 v36 = (u64)(s32)self->mUnkC0;
        u64 t19 = (u64)((u64)(v35 - 1));
        if ((((u64)((u64)(v35 - 1) + v36) < (u64)(v35 - 1))))  // cold
            t19 = (u64)((u64)((u64)((u64)(v35 - 1) + v36)));  // cold
        self->mUnkB8 = t19;
        m31 = (u32)v36;
    } else {
        m31 = v10;
    }
    if (m31 >= 0x401u) {
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = 0;
        Fn_71008277C8((u8*)self + 0xA8, (frame + 0));
        Fn_7100827804((frame + 0));
        Fn_71002C28A0((u8*)self + 0xA8, 0x400);
    }
}
