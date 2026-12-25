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

extern u8 G_710014D930[] __asm__("g_710014D930");
extern u8 G_71017D3F98[] __asm__("g_71017D3F98");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007E2B44(u64) __asm__("Fn_71007E2B44");
u64 Fn_71007E2B68(void*, u64) __asm__("Fn_71007E2B68");
u64 Fn_71007E2C50(void*, void*) __asm__("Fn_71007E2C50");
void Fn_FillBools638F18(void*, u64, u32) __asm__("_Z15FillBools638F18P9HeapArrayIhEmb");
void Fn_ReserveU8HeapArray638F9C(void*, u64) __asm__("_Z24ReserveU8HeapArray638F9CP9HeapArrayIhEm");

struct Obj7E2A34 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
};

u64 Fn_71007E2A34(Obj7E2A34* self, u64 a1) __asm__("Fn_71007E2A34");

// 0x71007E2A34
u64 Fn_71007E2A34(Obj7E2A34* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_7100283BC0(self, a1);
    self->mUnk88 = 0x0;
    self->mUnk00 = G_71017D3F98;
    self->mUnk70 = G_710014D930;
    self->mUnk78 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk80 = 0x0;
    __builtin_memset((u8*)self + 0x90, 0, 0x11);
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk68 = self;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    Fn_ReserveU8HeapArray638F9C((u8*)self + 0x90, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
    Fn_FillBools638F18((u8*)self + 0x90, v3, 0x0);
    u64 v4 = self->mUnk30;
    u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x18);
    u64 r3 = Fn_71007E2B68((u8*)self + 0x80, v5);
    u64 v6 = self->mUnk30;
    u32 v7 = At<u32>((void*)v6, 0x18);
    u64 m8;
    if ((s32)v7 >= (s32)0x1u) {
        u64 m4;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = v6;
        for (;;) {
            u64 v8 = At<u64>((void*)l2, 0x20);
            u64 t0 = (u64)(v8 + l0);
            new ((frame + 0x0)) Result(Fn_71007E2B44(t0));
            u64 r5 = Fn_71007E2C50((u8*)self + 0x80, (frame + 0x0));
            u32 v9 = (u32)At<u8>(frame, 0x0);
            u64 m2;
            if (v9 == 0) {
                m2 = r5;
            } else {
                u64 v10 = At<u64>(frame, 0x8);
                u64 m0;
                if (v10 == 0) {
                    m0 = v10;
                } else {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    u64 r6 = ((u64 (*)(u64))v12)(v10);
                    m0 = r6;
                }
                m2 = m0;
            }
            u64 v13 = self->mUnk30;
            u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x18);
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) >= (s64)v14) {
                m4 = m2;
                break;
            } else {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                u64 nl2 = v13;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m8 = m4;
    } else {
        m8 = r3;
    }
    return m8;
}
