// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833000[] __asm__("g_7101833000");
extern u8 G_7101833080[] __asm__("g_7101833080");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u8 G_7101850DDD[] __asm__("g_7101850DDD");
void Fn_7100000980(u64, void*) __asm__("Fn_7100000980");
u64 Fn_7100147254(void*, void*) __asm__("Fn_7100147254");
void Fn_710014757C(void*, void*, f32) __asm__("Fn_710014757C");
void Fn_710014812C(u64, void*, f32) __asm__("Fn_710014812C");
void Fn_Init1473D8(void*, void*, f32) __asm__("_Z10Init1473D8P9Obj1473D8mmmmmmmffffffff");
void Fn_Init147764(void*, void*, f32) __asm__("_Z10Init147764P9Obj147764Phf");
u64 Fn_Init1493E4(u64, void*) __asm__("_Z10Init1493E4P9Obj1493E4m");

struct Obj146FF8 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x168];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x18];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
};

u64 Fn_7100146FF8(Obj146FF8* self, u8* a1, f32 f0) __asm__("Fn_7100146FF8");

// 0x7100146FF8
u64 Fn_7100146FF8(Obj146FF8* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk198;
    Fn_7100000980(v0, a1);
    u32 v1 = self->mUnk10;
    void* m8;
    if (v1 != 0) {
        u64 v2 = self->mUnk18;  // warm 10
        u64 l0 = v2;  // warm 10
        for (;;) {  // warm 10
            u32 v3 = At<u32>((void*)l0, 0x0);
            EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v3, 0x7AA90231u);
            if (ent0) {
                u64 v4 = (u64)ent0;
                u64 v9 = At<u64>((void*)v4, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x70);
                ((void (*)(u64, void*, f32))v10)(v4, a1, f0);
            }
            u64 v11 = self->mUnk18;
            u64 v12 = (u64)(s32)self->mUnk10;
            u64 t4 = (u64)(v11 + (v12 << 2));
            if ((u64)((u64)l0 + 0x4) == t4) {
                break;
            } else {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            }
        }
        m8 = a1;  // warm 10
    } else {
        m8 = a1;
    }
    Fn_Init147764(self, m8, f0);
    Fn_710014757C(self, m8, f0);
    u64 v13 = self->mUnk188;
    u64 m10;
    if (v13 != 0) {
        m10 = (u64)((u64)v13 + 0x18);
    } else {
        u64 v14 = self->mUnk190;
        u64 t5 = (u64)((v14 == 0x0ull) ? (u64)((u64)self + 0x8) : (u64)((u64)v14 + 0x18));
        m10 = t5;
    }
    u32 v15 = At<u32>((void*)m8, 0x8);
    if (v15 == 0x1u) {
        u32 v16 = At<u32>((void*)m10, 0x0);
        f32 v17 = At<f32>(G_7101833080, 0);
        u64 t6 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t7 = (u64)((u64)(u64)m8 + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v18 = At<u64>((void*)t8, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x38);
        f32 v20 = At<f32>((void*)v19, 0x3C);
        u32 m22;
        if (v17 == v20) {
            f32 v21 = At<f32>((void*)v19, 0x40);
            f32 v22 = At<f32>(G_7101833080, 0x4);
            u32 m17;
            if (!(v22 == v21)) {
                u64 v23 = At<u64>((void*)v19, 0x3C);
                u32 v24 = At<u32>((void*)v19, 0x44);
                At<u32>(G_7101833080, 0x8) = v24;
                At<u64>(G_7101833080, 0) = v23;
                m17 = 0x1;
            } else {
                f32 v25 = At<f32>((void*)v19, 0x44);
                f32 v26 = At<f32>(G_7101833080, 0x8);
                u32 m12;
                if (!(v26 == v25)) {
                    u64 v27 = At<u64>((void*)v19, 0x3C);
                    u32 v28 = At<u32>((void*)v19, 0x44);
                    At<u32>(G_7101833080, 0x8) = v28;
                    At<u64>(G_7101833080, 0) = v27;
                    m12 = 0x1;
                } else {
                    m12 = 0x0;
                }
                m17 = m12;
            }
            m22 = m17;
        } else {
            u64 v29 = At<u64>((void*)v19, 0x3C);
            u32 v30 = At<u32>((void*)v19, 0x44);
            At<u32>(G_7101833080, 0x8) = v30;
            At<u64>(G_7101833080, 0) = v29;
            m22 = 0x1;
        }
        At<u8>(G_7101850DDD, 0) = (u8)m22;
    }
    u64 v31 = self->mUnk1A0;
    Fn_710014812C(v31, m8, f0);
    u64 v32 = self->mUnk1C8;
    u64 v33 = At<u64>((void*)v32, 0x0);
    u64 v34 = At<u64>((void*)v33, 0x10);
    ((void (*)(u64, void*, f32))v34)(v32, m8, f0);
    Fn_Init1473D8(self, m8, f0);
    u64 r8 = Fn_7100147254(self, m8);
    u64 v35 = self->mUnk188;
    void* m29;
    if (v35 != 0) {
        m29 = (u8*)v35 + 0x18;
    } else {
        u64 v36 = self->mUnk190;
        void* m28;
        if (v36 != 0) {
            m28 = (u8*)v36 + 0x18;
        } else {
            m28 = (u8*)self + 0x8;
        }
        m29 = m28;
    }
    u32 v37 = At<u32>((void*)m29, 0x0);
    u32 v38 = self->mUnk1C0;
    if (v37 != v38) {
        self->mUnk1C0 = v37;
        u64 t9 = (u64)((u8*)m8) + 0x6F0260ull;
        u64 v39 = At<u64>((void*)t9, 0x0);
        return Fn_Init1493E4(v39, m8);
    } else {
        return r8;
    }
}
