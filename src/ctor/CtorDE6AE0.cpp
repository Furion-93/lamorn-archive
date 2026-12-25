// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
Floats2f Fn_7100DDD350(void*, void*, u64, u64, void*) __asm__("Fn_7100DDD350");
void Fn_7100DDD3FC(void*) __asm__("Fn_7100DDD3FC");
u64 Fn_7100DE61B4(u64, void*, u64) __asm__("Fn_7100DE61B4");
u64 Fn_7100DE6A60(void*, void*) __asm__("Fn_7100DE6A60");
void Fn_7100DEAD2C() __asm__("Fn_7100DEAD2C");
void Fn_Progress79C954_Update(void*, u64, f32) __asm__("_ZN14Progress79C9546UpdateEif");

struct ObjDE6AE0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x24];
    u32 mUnk2C;  // 0x2C
    f64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x18];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x60];
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0xC8];
    u64 mUnk1A0;  // 0x1A0
};

u32 InitDE6AE0(ObjDE6AE0* self, f64 f0, u64 a1);

// 0x7100DE6AE0
u32 InitDE6AE0(ObjDE6AE0* self, f64 f0, u64 a1) {
    alignas(16) u8 frame[0xC0];
    Fn_7100DEAD2C();
    u64 v0 = self->mUnk38;
    u64 v1 = self->mUnk48;
    Floats2f r1 = Fn_7100DDD350((frame + 0x0), self, v0, v1, (u8*)self + 0x28);
    u32 v2 = self->mUnkCC;
    u64 m4;
    if (((v2 >> 12) & 1) == 0) {
        m4 = 0x0;
    } else {
        f32 v3 = At<f32>(frame, 0x58);
        u32 t0 = (u32)(v2 & 0xFFFFEFFFu);
        u32 v4 = self->mUnk2C;
        self->mUnkCC = t0;
        At<u64>(frame, 0x68) = 0x4B80000001000000;
        At<u32>(frame, 0x64) = v4;
        Fn_Progress79C954_Update((frame + 0x64), (u64)v4, v3);
        u64 v5 = self->mUnk1A0;
        u64 v6 = self->mUnk38;
        u64 v7 = At<u64>((void*)v5, 0x10);
        u64 r3 = Fn_7100DE61B4(v7, (frame + 0x0), v6);
        m4 = r3;
    }
    f64 t1 = f0 * 15360.0;
    f64 t2 = t1 + 0.5;
    f64 t3 = __builtin_floor(t2);
    f64 t4 = t3 * 0.00390625;
    if (!(t4 <= 0.0)) {
        u32 v8 = self->mUnk2C;
        u64 t5 = (u64)((u64)a1 & 0xFFull);
        f64 v9 = self->mUnk30;
        f64 t6 = (f64)(s32)v8;
        f64 v10 = At<f64>(G_71013BF338, 0);
        f64 m11;
        f64 l0 = v9;
        f64 l1 = t4;
        f64 l2 = t6;
        u64 l3 = m4;
        bool again;
#pragma nounroll
        do {  // warm
            f64 t7 = l0 - l2;  // warm
            f64 t8 = (l1 > 1.0) ? 1.0 : l1;  // warm
            f64 t9 = t7 + t8;  // warm
            f64 m6;  // warm
            f64 m7;  // warm
            u64 m8;  // warm
            if (!(t9 >= 1.0)) {  // warm
                m6 = t8;  // warm
                m7 = l2;  // warm
                m8 = l3;  // warm
            } else {
                f64 t10 = 1.0 - t7;  // warm
                u64 r4 = Fn_7100DE6A60(self, (frame + 0x0));  // warm
                u32 v11 = self->mUnk2C;  // warm
                f64 t11 = l2 + 1.0;  // warm
                u32 t12 = (u32)(v11 + 0x1u);  // warm
                self->mUnk2C = t12;  // warm
                u32 v12 = At<u32>(frame, 0x64);  // warm
                u32 t13 = (u32)(v12 + 0x1u);  // warm
                At<u32>(frame, 0x64) = t13;  // warm
                m6 = t10;  // warm
                m7 = t11;  // warm
                m8 = r4;  // warm
            }
            u32 v13 = self->mUnk68;  // warm
            u64 m9;  // warm
            if (v13 == 0) {  // warm
                m9 = m8;  // warm
            } else {
                u64 v14 = self->mUnk00;  // warm
                f64 t14 = m6 * v10;  // warm
                u64 v15 = At<u64>((void*)v14, 0x198);  // warm
                u64 r5 = ((u64 (*)(void*, u64, void*, f64))v15)(self, t5, (frame + 0x0), t14);  // warm
                u32 v16 = self->mUnkCC;  // warm
                u32 t15 = (u32)(v16 | 0x200u);  // warm
                self->mUnkCC = t15;  // warm
                m9 = r5;  // warm
            }
            f64 v17 = self->mUnk30;  // warm
            f64 t16 = l1 - m6;  // warm
            f64 t17 = m6 + v17;  // warm
            self->mUnk30 = t17;  // warm
            again = !(t16 == 0.0);  // warm
            m11 = t17;  // warm
            f64 nl0 = t17;  // warm
            f64 nl1 = t16;  // warm
            f64 nl2 = m7;  // warm
            u64 nl3 = m9;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
        } while (again);  // warm
        u64 v18 = self->mUnkD0;
        u64 v19 = At<u64>((void*)v18, 0x8);
        u64 v20 = At<u64>((void*)v18, 0x10);
        u64 t18 = (u64)(v18 + (u64)((s64)v20 >> 1));
        u64 m17;
        if ((((u32)v20 >> 0) & 1) == 0) {
            m17 = v19;
        } else {
            u64 v21 = At<u64>((void*)t18, 0x0);
            u64 t19 = (u64)((u8*)v21) + v19;
            u64 v22 = At<u64>((void*)t19, 0x0);
            m17 = v22;
        }
        ((void (*)(u64, void*, f64))m17)(t18, (frame + 0x0), m11);
        u32 v23 = self->mUnk68;
        u32 m25;
        if (v23 == 0) {
            u32 v24 = self->mUnkCC;  // cold
            u32 t20 = (u32)(v24 | 0x6u);  // cold
            m25 = t20;  // cold
        } else {
            u64 v25 = self->mUnk00;
            u64 v26 = At<u64>((void*)v25, 0xD8);
            u64 r7 = ((u64 (*)(void*))v26)(self);
            u32 v27 = self->mUnkCC;
            u32 t21 = (u32)(((u32)((u32)r7 & 0x1u) != 0) ? 0x4u : 0x0u);
            u32 t22 = (u32)(v27 & 0xFFFFFFFBu);
            u32 t23 = (u32)(t22 | t21);
            m25 = t23;
        }
        self->mUnkCC = m25;
    }
    Fn_7100DDD3FC((frame + 0x0));
    return 0x1;
}
