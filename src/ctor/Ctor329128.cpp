// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_Queue28_329F38_Reserve(void*, u64) __asm__("_ZN14Queue28_329F387ReserveEm");
void Fn_Ring8A1BB4_Reset(void*) __asm__("_ZN10Ring8A1BB45ResetEv");

struct Obj329128 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void* Fn_7100329128(Obj329128* self, u8* a1) __asm__("Fn_7100329128");

// 0x7100329128
void* Fn_7100329128(Obj329128* self, u8* a1) {
    void* m23;
    if ((u8*)self == (u8*)a1) {
        m23 = self;
    } else {
        Fn_Ring8A1BB4_Reset(self);
        u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
        void* m16;
        if ((u32)v0 != 0) {
            Fn_Queue28_329F38_Reserve(self, v0);
            u32 v1 = At<u32>(a1, 0x0);
            void* m8;
            u32 m9;
            if (v1 == 0) {
                m8 = self;
                m9 = v1;
            } else {
                u64 v2 = At<u64>(a1, 0x18);
                void* m5;
                u32 m6;
                if (v2 == 0) {
                    m5 = self;
                    m6 = v1;
                } else {
                    u64 v3 = self->mUnk10;
                    u64 l0 = v3;
                    u64 l1 = v2;
                    for (;;) {  // warm
                        u64 v4 = At<u64>((void*)l1, 0x0);  // warm 10
                        u64 v5 = At<u64>((void*)l1, 0x8);  // warm 10
                        u64 v6 = At<u64>((void*)l1, 0x10);  // warm 10
                        u32 v7 = At<u32>((void*)l1, 0x18);  // warm 10
                        At<u32>((void*)l0, 0x18) = v7;  // warm 10
                        At<u64>((void*)l0, 0x8) = v5;  // warm 10
                        At<u64>((void*)l0, 0x10) = v6;  // warm 10
                        At<u64>((void*)l0, 0x0) = v4;  // warm 10
                        u64 v8 = At<u64>(a1, 0x8);  // warm 10
                        u64 v9 = At<u64>(a1, 0x10);  // warm 10
                        u64 t0 = (u64)(v9 + v8 * 0x1Cull);  // warm 10
                        u64 t1 = (u64)(((u8*)((u8*)l1 + 0x1C) == (u8*)t0) ? v9 : (u64)(u64)((u8*)l1 + 0x1C));  // warm 10
                        u64 v10 = At<u64>(a1, 0x20);  // warm 10
                        if (((u8*)t1 != (u8*)v10) ? t1 != 0x0ull : 0) {  // warm 10
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1C;  // warm 10
                            u64 nl1 = t1;  // warm 10
                            l0 = nl0;  // warm 10
                            l1 = nl1;  // warm 10
                            continue;  // warm 10
                        } else {
                            break;  // warm 10
                        }
                    }
                    u32 v11 = At<u32>(a1, 0x0);
                    m5 = self;
                    m6 = v11;
                }
                m8 = m5;
                m9 = m6;
            }
            u64 v12 = At<u64>((void*)m8, 0x8);
            u64 v13 = At<u64>((void*)m8, 0x10);
            At<u32>((void*)m8, 0x0) = m9;
            u64 t2 = (u64)(s32)m9;
            u64 t3 = (u64)(v12 == 0 ? 0 : t2 / v12);
            u64 t4 = (u64)(t2 - t3 * v12);
            u64 t5 = (u64)(v13 + t4 * 0x1Cull);
            At<u64>((void*)m8, 0x18) = v13;
            At<u64>((void*)m8, 0x20) = t5;
            m16 = m8;
        } else {
            u64 v14 = self->mUnk10;
            Fn_Free(v14, v0);
            self->mUnk00 = 0x0;
            self->mUnk08 = 0x0;
            self->mUnk10 = 0x0;
            self->mUnk18 = 0x0;
            self->mUnk20 = 0x0;
            m16 = self;
        }
        m23 = m16;
    }
    return m23;
}
