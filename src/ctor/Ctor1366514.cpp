// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1366514 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
};

struct Ret1366514 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret1366514 Init1366514(Obj1366514* self, u64 a1, u64 a2, u8* a3);

// 0x7101366514
Ret1366514 Init1366514(Obj1366514* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 frame[0x50];
    Ret1366514 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(frame + 0x10);
        u64 l1 = (u64)(u8*)a3 + 0x8;
        u64 l2 = v0;
        for (;;) {
            u32 v1 = At<u32>((void*)l1, 0);
            u32 v2 = At<u32>((void*)l1, 0x4);
            u64 t0 = (u64)(l2 - 1);
            At<u32>((void*)l0, 0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l2 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;
            l1 = (u64)(u8*)l1 + 0x8;
            l2 = t0;
        }
    }
    void* m10;
    if ((s32)(u32)a2 > (s32)0xDB2CB1Bu) {
        void* m6;
        if ((u32)a2 != 0xDB2CB1Cu) {
            void* m5;
            if ((u32)a2 != 0x360F42B9u) {
                void* m4;
                if ((u32)a2 == 0x6DD3F5FAu) {
                    u32 v3 = At<u32>(frame, 0x20);
                    u32 v4 = self->mUnk40;
                    u32 t1 = (u32)((v3 == 0) ? v4 : v3);
                    u64 t2 = (u64)((u64)t1 | 0x400000000ull);
                    At<u64>(frame, 0x20) = t2;
                    m4 = self;
                } else {
                    m4 = self;
                }
                m5 = m4;
            } else {
                u32 v5 = At<u32>(frame, 0x18);
                u32 v6 = self->mUnk40;
                u32 t3 = (u32)((v5 == 0) ? v6 : v5);
                u64 t4 = (u64)((u64)t3 | 0x400000000ull);
                At<u64>(frame, 0x18) = t4;
                m5 = self;
            }
            m6 = m5;
        } else {
            u32 v7 = At<u32>(frame, 0x20);
            u32 v8 = self->mUnk40;
            u32 t5 = (u32)((v7 == 0) ? v8 : v7);
            u64 t6 = (u64)((u64)t5 | 0x400000000ull);
            At<u64>(frame, 0x20) = t6;
            m6 = self;
        }
        m10 = m6;
    } else {
        void* m9;
        if ((u32)a2 != 0xCA5D3B6Eu) {
            void* m8;
            if ((u32)a2 == 0x8E54EFC0u) {
                u32 v9 = At<u32>(frame, 0x20);
                u32 v10 = self->mUnk40;
                u32 t7 = (u32)((v9 == 0) ? v10 : v9);
                u64 t8 = (u64)((u64)t7 | 0x400000000ull);
                At<u64>(frame, 0x20) = t8;
                m8 = self;
            } else {
                void* m7;
                if ((u32)a2 == 0xB35AD70Eu) {
                    u32 v11 = At<u32>(frame, 0x20);
                    u32 v12 = self->mUnk40;
                    u32 t9 = (u32)((v11 == 0) ? v12 : v11);
                    u64 t10 = (u64)((u64)t9 | 0x400000000ull);
                    At<u64>(frame, 0x20) = t10;
                    m7 = self;
                } else {
                    m7 = self;
                }
                m8 = m7;
            }
            m9 = m8;
        } else {
            u32 v13 = At<u32>(frame, 0x28);
            u32 v14 = self->mUnk40;
            u32 t11 = (u32)((v13 == 0) ? v14 : v13);
            u64 t12 = (u64)((u64)t11 | 0x400000000ull);
            At<u64>(frame, 0x28) = t12;
            m9 = self;
        }
        m10 = m9;
    }
    u64 v15 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v15;
    if (!((u32)v15 == 0)) {
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = (u64)(u8*)&ret + 0x8;
        u64 l5 = v15;
        for (;;) {
            u32 v16 = At<u32>((void*)l3, 0);
            u32 v17 = At<u32>((void*)l3, 0x4);
            u64 t13 = (u64)(l5 - 1);
            At<u32>((void*)l4, 0) = v16;
            At<u32>((void*)l4, 0x4) = v17;
            if (l5 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = (u64)(u8*)l4 + 0x8;
            l5 = t13;
        }
    }
    return ret;
}
