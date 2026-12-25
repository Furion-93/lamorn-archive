// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFAF2[] __asm__("g_71013CFAF2");
extern u8 G_71013CFAF6[] __asm__("g_71013CFAF6");
Floats4f Fn_Init1EE804(u64, u64, u64) __asm__("_Z10Init1EE804P9Obj1EE804Phm");
Pair2 Fn_Init4D0678(void*, u64, u64, void*, u32, u32, u32, void*) __asm__("_Z10Init4D0678P9Obj4D0678mPhS1_jjjS1_ffff");

struct Obj4D0478 {
    u8 mData[1];
};

u32 Fn_71004D0478(Obj4D0478* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71004D0478");

// 0x71004D0478
u32 Fn_71004D0478(Obj4D0478* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a2, 0x0);
    u32 t0 = (u32)(((u32)a3 == 0x2u) ? 1 : 0);
    void* m1;
    if ((u32)a3 > 0x3u) {
        goto tail0;
    }
    {
        void* m0;
        switch ((u32)a3) {
        case 1:
            {
                m0 = (u8*)a2 + 0x5C;
            }
            break;
        case 0:
            {
                m0 = (u8*)a2 + 0x8;
            }
            break;
        case 3:
            {
                m0 = (u8*)a2 + 0x104;
            }
            break;
        case 2:
            {
                goto tail0;
            }
        }
        m1 = m0;
        goto tail1;
    }
    tail0:;
    {
        m1 = (u8*)a2 + 0xB0;
    }
    tail1:;
    Pair2 p0 = Fn_Init4D0678(self, a1, v0, m1, (u64)t0, (u64)(u32)a3, 0x0, (u8*)v0 + 0x654);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u32 v1 = (u32)At<u8>(a2, 0x2AC);
        if (v1 != 0) {
            u64 m9;  // cold
            u64 m10;  // cold
            u64 m11;  // cold
            void* m12;  // cold
            if ((u32)a3 > 0x3u) {  // cold
                goto tail2;  // cold
            }
            {
                u64 m3;  // warm 1
                u64 m4;  // warm 1
                u64 m5;  // warm 1
                void* m6;  // warm 1
                switch ((u32)a3) {  // warm 1
                case 1:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 11:
                case 12:
                case 13:
                case 15:
                case 16:
                case 17:
                case 19:
                case 20:
                case 21:
                case 23:
                case 24:
                case 25:
                    {
                        u64 v2 = At<u64>(a2, 0x0);  // warm 1
                        m3 = v2;  // warm 1
                        m4 = (u64)((u64)a2 + 0x1B0);  // warm 1
                        m5 = (u64)t0;  // warm 1
                        m6 = (u8*)a2 + 0x1B0;  // warm 1
                    }
                    break;
                case 0:
                case 10:
                    {
                        u64 v3 = At<u64>(a2, 0x0);  // warm 1
                        m3 = v3;  // warm 1
                        m4 = (u64)((u64)a2 + 0x15C);  // warm 1
                        m5 = (u64)t0;  // warm 1
                        m6 = (u8*)a2 + 0x15C;  // warm 1
                    }
                    break;
                case 14:
                    {
                        m3 = r0;  // warm 1
                        m4 = (u64)((u64)a2 + 0x15C);  // warm 1
                        m5 = (u64)t0;  // warm 1
                        m6 = (u8*)a2 + 0x15C;  // warm 1
                    }
                    break;
                case 18:
                    {
                        m3 = r0;  // warm 1
                        m4 = y0;  // warm 1
                        m5 = (u64)t0;  // warm 1
                        m6 = (u8*)a2 + 0x15C;  // warm 1
                    }
                    break;
                case 22:
                    {
                        m3 = r0;  // warm 1
                        m4 = y0;  // warm 1
                        m5 = 0x0;  // warm 1
                        m6 = (u8*)a2 + 0x15C;  // warm 1
                    }
                    break;
                case 3:
                    {
                        u64 v4 = At<u64>(a2, 0x0);  // warm 1
                        m3 = v4;  // warm 1
                        m4 = (u64)((u64)a2 + 0x258);  // warm 1
                        m5 = (u64)t0;  // warm 1
                        m6 = (u8*)a2 + 0x258;  // warm 1
                    }
                    break;
                case 2:
                    {
                        goto tail2;  // warm 1
                    }
                }
                m9 = m3;  // warm 1
                m10 = m4;  // warm 1
                m11 = m5;  // warm 1
                m12 = m6;  // warm 1
                goto tail3;  // warm 1
            }
            tail2:;
            {
                u64 v5 = At<u64>(a2, 0x0);  // warm 1
                m9 = v5;  // warm 1
                m10 = (u64)((u64)a2 + 0x204);  // warm 1
                m11 = (u64)t0;  // warm 1
                m12 = (u8*)a2 + 0x204;  // warm 1
            }
            tail3:;
            Floats4f r1 = Fn_Init1EE804(m9, m10, m11);  // warm 1
            u32 v6 = At<u32>(a2, 0x2B0);  // warm 1
            if (!(v6 == 0)) {  // warm 1
                u64 v7 = At<u64>(a2, 0x2B8);  // warm 1
                f32 l0 = r1.f0;  // warm 1
                f32 l1 = r1.f1;  // warm 1
                f32 l2 = r1.f2;  // warm 1
                f32 l3 = r1.f3;  // warm 1
                u64 l4 = v7;  // warm 1
                for (;;) {  // warm 1
                    u64 v8 = At<u64>(a2, 0x0);  // warm 1
                    u64 v9 = At<u64>((void*)l4, 0x0);  // warm 1
                    Fn_Init4D0678(self, a1, v9, m12, (u64)t0, (u64)(u32)a3, 0x1, (u8*)v8 + 0x654);  // warm 1
                    u64 v10 = At<u64>(a2, 0x2B8);  // warm 1
                    u64 v11 = (u64)(s32)At<u32>(a2, 0x2B0);  // warm 1
                    u64 t1 = (u64)(v10 + (v11 << 3));  // warm 1
                    if ((u64)((u64)l4 + 0x8) != t1) {  // warm 1
                        l4 = (u64)((u64)l4 + 0x8);  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 t2 = (u32)((u32)r0 & 0x1u);
    return t2;
}
