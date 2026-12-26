// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Free(u64, u64) __asm__("_Z4FreePv");
void Queue28_329F38_Reserve(void*, u64) __asm__("_ZN14Queue28_329F387ReserveEm");
void Ring8A1BB4_Reset(void*) __asm__("_ZN10Ring8A1BB45ResetEv");

struct Obj329128 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct Arg1_329128 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void* Fn_7100329128(Obj329128* self, Arg1_329128* a1) __asm__("Fn_7100329128");

// 0x7100329128
void* Fn_7100329128(Obj329128* self, Arg1_329128* a1) {
    void* m23;
    if ((u8*)self == (u8*)a1) {
        m23 = self;
    } else {
        Ring8A1BB4_Reset(self);
        u64 v0 = (u64)(s32)a1->mUnk00;
        void* m16;
        if ((u32)v0 != 0) {
            Queue28_329F38_Reserve(self, v0);
            u32 v1 = a1->mUnk00;
            void* m8;
            u32 m9;
            if (v1 == 0) {
                m8 = self;
                m9 = v1;
            } else {
                u64 v2 = a1->mUnk18;
                void* m5;
                u32 m6;
                if (v2 == 0) {
                    m5 = self;
                    m6 = v1;
                } else {
                    u64 l0 = self->mUnk10;
                    u64 l1 = v2;
                    for (;;) {  // warm
                        u64 v4 = At<u64>((void*)l1, 0);  // warm 10
                        u64 v5 = At<u64>((void*)l1, 0x8);  // warm 10
                        u64 v6 = At<u64>((void*)l1, 0x10);  // warm 10
                        At<u32>((void*)l0, 0x18) = At<u32>((void*)l1, 0x18);  // warm 10
                        At<u64>((void*)l0, 0x8) = v5;  // warm 10
                        At<u64>((void*)l0, 0x10) = v6;  // warm 10
                        At<u64>((void*)l0, 0) = v4;  // warm 10
                        u64 v8 = a1->mUnk08;  // warm 10
                        u64 v9 = a1->mUnk10;  // warm 10
                        u8* t0 = (u8*)(v9 + v8 * 0x1Cull);  // warm 10
                        u64 t1 = (u64)(((u8*)((u8*)l1 + 0x1C) == t0) ? v9 : (u64)((u8*)l1 + 0x1C));  // warm 10
                        if (((u8*)t1 != ((u8*)a1->mUnk20)) ? t1 != 0 : 0) {  // warm 10
                            l0 = (u64)(u8*)l0 + 0x1C;  // warm 10
                            l1 = t1;  // warm 10
                            continue;  // warm 10
                        } else {
                            break;  // warm 10
                        }
                    }
                    u32 v11 = a1->mUnk00;
                    m5 = self;
                    m6 = v11;
                }
                m8 = m5;
                m9 = m6;
            }
            u64 v12 = At<u64>((void*)m8, 0x8);
            u64 v13 = At<u64>((void*)m8, 0x10);
            At<u32>((void*)m8, 0) = m9;
            u64 t2 = (u64)(s32)m9;
            u64 t5 = v13 + (t2 - (v12 == 0 ? 0 : t2 / v12) * v12) * 0x1Cull;
            At<u64>((void*)m8, 0x18) = v13;
            At<u64>((void*)m8, 0x20) = t5;
            m16 = m8;
        } else {
            Free(self->mUnk10, v0);
            self->mUnk00 = 0;
            self->mUnk08 = 0;
            self->mUnk10 = 0;
            self->mUnk18 = 0;
            self->mUnk20 = 0;
            m16 = self;
        }
        m23 = m16;
    }
    return m23;
}
