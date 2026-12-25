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

extern u8 G_710069CD78[] __asm__("g_710069CD78");
extern u8 G_7100814860[] __asm__("g_7100814860");
extern u8 G_71017BE790[] __asm__("g_71017BE790");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
Result Fn_7100748AD8(u64) __asm__("Fn_7100748AD8");
void Fn_7100748AFC(void*, void*) __asm__("Fn_7100748AFC");
u64 Fn_7100748B64(void*, u64) __asm__("Fn_7100748B64");
void Fn_7100748C34(void*, u64) __asm__("Fn_7100748C34");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj748994 {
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
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x44];
    u32 mUnkFC;  // 0xFC
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

u64 Fn_7100748994(Obj748994* self, u64 a1) __asm__("Fn_7100748994");

// 0x7100748994
u64 Fn_7100748994(Obj748994* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    Fn_7100283BC0(self, a1);
    self->mUnkA0 = 0x0;
    self->mUnk00 = G_71017BE790;
    self->mUnk70 = G_7100814860;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_710069CD78;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x44);
    self->mUnkFC = 0xFFFFFFFF;
    Fn_710043E9AC((u8*)self + 0x100);
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    Fn_7100748C34((u8*)self + 0xE8, 0x1);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x248);
    u64 r4 = Fn_7100748B64((u8*)self + 0xD8, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x248);
    u64 m30;
    if ((u32)v3 != 0) {
        u64 v4 = At<u64>((void*)v2, 0x250);
        u64 t0 = (u64)(v3 << 4);
        u64 m23;
        u64 l0 = v4;
        u64 l1 = t0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm
            new ((frame + 0x0)) Result(Fn_7100748AD8(l0));  // warm
            u32 v5 = (u32)At<u8>(frame, 0x0);  // warm
            u64 m0;  // warm
            if (v5 == 0) {  // warm
                m0 = 0x0;  // warm
            } else {
                u64 v6 = At<u64>(frame, 0x8);  // warm
                At<u8>(frame, 0x0) = 0x0;  // warm
                m0 = v6;  // warm
            }
            At<u64>(frame, 0x28) = m0;  // warm
            Fn_7100748AFC((u8*)self + 0xD8, (frame + 0x28));  // warm
            u64 v7 = At<u64>(frame, 0x28);  // warm
            u64 m5;  // warm
            if (v7 != 0) {  // warm
                u64 v8 = At<u64>((void*)v7, 0x0);  // warm
                u64 v9 = At<u64>((void*)v8, 0x8);  // warm
                u64 r7 = ((u64 (*)(u64))v9)(v7);  // warm
                m5 = r7;  // warm
            } else {
                m5 = v7;  // warm
            }
            u32 v10 = (u32)At<u8>(frame, 0x0);  // warm
            u64 m17;  // warm
            if (v10 != 0) {  // warm
                u64 v11 = At<u64>(frame, 0x8);  // warm
                u64 m11;  // warm
                if (v11 == 0) {  // warm
                    m11 = v11;  // warm
                } else {
                    u64 v12 = At<u64>((void*)v11, 0x0);  // warm
                    u64 v13 = At<u64>((void*)v12, 0x8);  // warm
                    u64 r8 = ((u64 (*)(u64))v13)(v11);  // warm
                    m11 = r8;  // warm
                }
                m17 = m11;  // warm
            } else {
                m17 = m5;  // warm
            }
            u64 t1 = (u64)(l1 - 0x10ull);  // warm
            again = !(l1 == 0x10ull);  // warm
            m23 = m17;  // warm
            u64 nl1 = t1;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m30 = m23;
    } else {
        m30 = r4;
    }
    return m30;
}
