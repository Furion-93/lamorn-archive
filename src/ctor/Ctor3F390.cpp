// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_710003DBDC(void*, void*, u64, u64) __asm__("Fn_710003DBDC");
void Fn_710003EA10(void*, void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_710003EA10");
void Fn_710003F644(u64, void*) __asm__("Fn_710003F644");
void Fn_710003F86C(u64) __asm__("Fn_710003F86C");
u64 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
Floats4f Fn_7100241AD0(void*, void*) __asm__("Fn_7100241AD0");
void Fn_710069DFEC(u64, void*) __asm__("Fn_710069DFEC");
void Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
void Fn_7100703148(u64, void*) __asm__("Fn_7100703148");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj3F390 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x60];
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0xD];
    u8 mUnk8D;  // 0x8D
    u8 mPad8E[0xA6];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x5B];
    u64 mUnk190;  // 0x190
};

void Fn_710003F390(Obj3F390* self, u8* a1, u64 a2) __asm__("Fn_710003F390");

// 0x710003F390
void Fn_710003F390(Obj3F390* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x118];
    u64 v0 = self->mUnk190;
    if (!(v0 == 0)) {
        u64 t0 = (u64)((u64)(u64)((loc8 + 0x8)) | 0x4ull);
        At<u8>(loc8, 0x3C) = 0x1;
        Fn_memcpy(t0, G_71013C0168, 0x30);
        At<u64>(loc8, 0xAA) = 0x0;
        At<u64>(loc8, 0xA4) = 0x0;
        At<void*>(loc8, 0x40) = G_71017DF7C8;
        At<void*>(loc8, 0x48) = G_71013A57F2;
        u64 v1 = At<u64>(G_71013CB294, 0);
        u64 v2 = At<u64>(G_71013CB294, 0x8);
        u64 v3 = At<u64>(G_71013CB294, 0);
        At<u64>(loc8, 0x50) = 0x0;
        At<u64>(loc8, 0x58) = 0x0;
        At<u32>(loc8, 0xE0) = 0x0;
        At<u32>(loc8, 0x110) = 0x0;
        At<u64>(loc8, 0xF8) = 0x0;
        At<u32>(loc8, 0x100) = 0x0;
        At<u64>(loc8, 0x90) = v1;
        At<u64>(loc8, 0x98) = v2;
        u32 v4 = At<u32>(G_71013CB294, 0x10);
        At<u32>(loc8, 0xA0) = v4;
        At<u64>(loc8, 0x60) = 0x0;
        At<u64>(loc8, 0x68) = 0x0;
        At<u64>(loc8, 0x70) = 0x0;
        At<u64>(loc8, 0x78) = 0x0;
        At<void*>(loc8, 0xB8) = G_71017E14B8;
        At<u64>(loc8, 0xC0) = v3;
        u64 v5 = At<u64>(G_71013CB294, 0x8);
        u32 v6 = At<u32>(G_71013CB294, 0x10);
        At<u64>(loc8, 0xC8) = v5;
        At<u32>(loc8, 0xD0) = v6;
        At<void*>(loc8, 0x108) = G_71017E05A8;
        At<void*>(loc8, 0xD8) = G_71017E1550;
        At<u32>(loc8, 0x8) = 0x11;
        At<u64>(loc8, 0x80) = 0x0;
        At<u64>(loc8, 0x88) = 0x0;
        At<void*>(loc8, 0xE8) = G_71017DEED8;
        At<u64>(loc8, 0xF0) = 0x19DCA810;
        Floats4f r1 = Fn_7100241AD0(a1, (loc8 + 0x8));
        u32 v7 = self->mUnk08;
        self->mUnk6C = 0xFFFFFFFF;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
        if (!ent0) {
            m3 = 0x0;
        } else {
            u64 m1;
            u64 m0;
            u64 v8 = (u64)ent0;
            m0 = v8;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        if ((u32)a2 != 0x1u) {
            Fn_710069DFEC(m6, a1);
        } else {
            u32 v11 = self->mUnk70;
            if ((u32)(v11 + 0x1u) != 0) {
                Fn_710069DFEC(m6, a1);
            } else {
                u32 v12 = (u32)At<u8>(self, 0x74);
                if (v12 != 0) {
                    Fn_710069DFEC(m6, a1);
                } else {
                    u64 v13 = self->mUnk190;
                    At<u8>(loc8, 0x4) = 0x0;
                    Fn_710003EA10(self, a1, v13, m6, (loc8 + 0x0), r1.f0, r1.f1, r1.f2, r1.f3);
                }
            }
        }
        u64 v14 = self->mUnk190;
        u64 v15 = self->mUnk78;
        At<u64>(self, 0x80) = 0x0;
        At<u64>(self, 0x85) = 0x0;
        self->mUnk70 = 0xFFFFFFFF;
        At<u16>(self, 0x74) = 0x100;
        self->mUnk8D = 0x0;
        if (v15 != 0) {
            self->mUnk78 = 0x0;  // cold
            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
            ((void (*)(u64))v17)(v15);  // cold
        }
        self->mUnk134 = 0x0;
        self->mUnk190 = 0x0;
        u64 v18 = At<u64>(a1, 0x6F0268);
        Fn_710003F86C(v18);
        u64 v19 = At<u64>(a1, 0x6F0260);
        Fn_710003F644(v19, a1);
        u32 v20 = At<u32>((void*)v14, 0x1C0);
        u32 v21 = At<u32>((void*)m6, 0x1C0);
        Fn_710003DBDC(self, a1, (u64)v20, (u64)v21);
        u32 v22 = At<u32>((void*)v14, 0x1C0);
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v22, 0x4FE57689u);
        if (!ent1) {
            Fn_71006BAB18((u8*)a1 + 0x38, v14, 0x0);
        } else {
            u64 v23 = (u64)ent1;
            Fn_7100703148(v23, a1);
        }
        Fn_71000C4DC4((loc8 + 0x40));
    }
}
