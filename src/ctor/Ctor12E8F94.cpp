// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D04AC4[] __asm__("g_7100D04AC4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
bool Fn_Init12E8E54(void*, void*) __asm__("_Z11Init12E8E54P10Obj12E8E54m");

struct Obj12E8F94 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u32 Fn_71012E8F94(Obj12E8F94* self, u8* a1, u64 a2) __asm__("Fn_71012E8F94");

// 0x71012E8F94
u32 Fn_71012E8F94(Obj12E8F94* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    self->mUnk18 = (u32)a2;
    bool r0 = Fn_Init12E8E54(self, a1);
    if (!(!r0)) {
        u32 v0 = self->mUnk18;
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64))v3)(v1);
        u64 v4 = At<u64>((void*)v1, 0x20);
        u64 v5 = At<u64>((void*)v4, 0xF0);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
        u64 m11;
        if ((u32)v6 == 0) {
            u64 t3 = (u64)(v5 + (v6 << 2));  // cold
            u64 m0;  // cold
            if (v5 == t3) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // cold
                u64 v7 = At<u64>((void*)v4, 0xB0);
                u64 t4 = (u64)(v5 - v5);
                u64 t5 = (u64)(v7 + t4);
                m0 = t5;
            }
            m11 = m0;  // cold
        } else {
            u64 t6 = (u64)(v6 << 2);
            u64 m4;
            u64 l0 = v5;
            u64 l1 = t6;
            for (;;) {
                u32 v8 = At<u32>((void*)l0, 0x0);
                if (v8 == 0x8F6C4769u) {
                    u64 t7 = (u64)&((f32*)(v5))[v6];
                    if (l0 == t7) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v9 = At<u64>((void*)v4, 0xB0);
                        u64 t8 = (u64)(l0 - v5);
                        u64 t9 = (u64)(v9 + t8);
                        m4 = t9;
                        break;
                    }
                } else {
                    u64 t10 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v10 = At<u32>((void*)m11, 0x0);
        if (!((u32)(v10 + 0x1u) == 0)) {
            u64 t11 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
            u64 v11 = At<u64>((void*)t13, 0x0);
            if (!(v11 == 0)) {
                u32 v12 = At<u32>((void*)v11, 0x18);
                if (!(v12 != v10)) {
                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                    u32 t14 = (u32)(v13 & 0x6u);
                    if (!(t14 != 0x2u)) {
                        u64 v14 = At<u64>((void*)v11, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x10);
                        u32 r2 = ((u32 (*)(u64))v15)(v11);
                        if (!((u32)r2 != 0x8F6C4769u)) {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_7100D04AC4;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            Fn_IdCallbackOwner40DB38_Add(v11, (frame + 0x0), 0x1);
                        }
                    }
                }
            }
        }
        u32 v16 = self->mUnk18;
        u64 t15 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
        u64 v17 = At<u64>((void*)t17, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        ((void (*)(u64))v19)(v17);
        At<u8>((void*)v17, 0x20C) = 0x1;
        At<u32>((void*)v17, 0x208) = 0x40000000;
    }
    u32 t18 = r0;
    return t18;
}
