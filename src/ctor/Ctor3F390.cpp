// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
extern u8 gEventVtA_CF[] __asm__("g_71017DF7C8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern u8 gEventVtB_CF[] __asm__("g_71017E14B8");
extern u8 gEventVtC_CF[] __asm__("g_71017E1550");
void Fn_710003DBDC(void*, void*, u64, u64) __asm__("Fn_710003DBDC");
void Fn_710003EA10(void*, void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_710003EA10");
void Fn_710003F644(u64, void*) __asm__("Fn_710003F644");
void Fn_710003F86C(u64) __asm__("Fn_710003F86C");
u64 DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
Floats4f PostHudMessage(void*, void*) __asm__("Fn_7100241AD0");
void Fn_710069DFEC(u64, void*) __asm__("Fn_710069DFEC");
void QueueUpdate(void*, u64, u64) __asm__("Fn_71006BAB18");
void Fn_7100703148(u64, void*) __asm__("Fn_7100703148");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj3F390 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x60];
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
    u8 mPad75[0x3];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x5];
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
    if (self->mUnk190 != 0) {
        u64 t0 = (u64)(loc8 + 0x8) | 4;
        At<u8>(loc8, 0x3C) = 1;
        RawMemcpy(t0, kIdentity, 0x30);
        At<u64>(loc8, 0xAA) = 0;
        At<u64>(loc8, 0xA4) = 0;
        At<void*>(loc8, 0x40) = gEventVtA_CF;
        At<void*>(loc8, 0x48) = kEmptyText;
        u64 v1 = At<u64>(kNoRef, 0);
        u64 v2 = At<u64>(kNoRef, 0x8);
        u64 v3 = At<u64>(kNoRef, 0);
        At<u64>(loc8, 0x50) = 0;
        At<u64>(loc8, 0x58) = 0;
        At<u32>(loc8, 0xE0) = 0;
        At<u32>(loc8, 0x110) = 0;
        At<u64>(loc8, 0xF8) = 0;
        At<u32>(loc8, 0x100) = 0;
        At<u64>(loc8, 0x90) = v1;
        At<u64>(loc8, 0x98) = v2;
        At<u32>(loc8, 0xA0) = At<u32>(kNoRef, 0x10);
        At<u64>(loc8, 0x60) = 0;
        At<u64>(loc8, 0x68) = 0;
        At<u64>(loc8, 0x70) = 0;
        At<u64>(loc8, 0x78) = 0;
        At<void*>(loc8, 0xB8) = gEventVtB_CF;
        At<u64>(loc8, 0xC0) = v3;
        u32 v6 = At<u32>(kNoRef, 0x10);
        At<u64>(loc8, 0xC8) = At<u64>(kNoRef, 0x8);
        At<u32>(loc8, 0xD0) = v6;
        At<void*>(loc8, 0x108) = gEventVtE_CF;
        At<void*>(loc8, 0xD8) = gEventVtC_CF;
        At<u32>(loc8, 0x8) = 0x11;
        At<u64>(loc8, 0x80) = 0;
        At<u64>(loc8, 0x88) = 0;
        At<void*>(loc8, 0xE8) = gEventVtD_CF;
        At<u64>(loc8, 0xF0) = 0x19DCA810;
        Floats4f r1 = PostHudMessage(a1, loc8 + 0x8);
        u32 v7 = self->mUnk08;
        self->mUnk6C = 0xFFFFFFFF;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
        if (!ent0) {
            m3 = 0;
        } else {
            u64 m1 = (u64)ent0;
            m3 = m1;
        }
        m6 = m3;
        if ((u32)a2 != 1) {
            Fn_710069DFEC(m6, a1);
        } else {
            u32 v11 = self->mUnk70;
            if ((u32)(v11 + 1) != 0) {
                Fn_710069DFEC(m6, a1);
            } else {
                if (self->mUnk74 != 0) {
                    Fn_710069DFEC(m6, a1);
                } else {
                    u64 v13 = self->mUnk190;
                    At<u8>(loc8, 0x4) = 0;
                    Fn_710003EA10(self, a1, v13, m6, loc8, r1.f0, r1.f1, r1.f2, r1.f3);
                }
            }
        }
        u64 v14 = self->mUnk190;
        u64 v15 = self->mUnk78;
        self->mUnk80 = 0;
        At<u64>(self, 0x85) = 0;
        self->mUnk70 = 0xFFFFFFFF;
        At<u16>(self, 0x74) = 0x100;
        self->mUnk8D = 0;
        if (v15 != 0) {
            self->mUnk78 = 0;  // cold
            ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
        }
        self->mUnk134 = 0;
        self->mUnk190 = 0;
        Fn_710003F86C(At<u64>(a1, 0x6F0268));
        Fn_710003F644(At<u64>(a1, 0x6F0260), a1);
        Fn_710003DBDC(self, a1, (u64)At<u32>(v14, 0x1C0), (u64)At<u32>(m6, 0x1C0));
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(v14, 0x1C0), 0x4FE57689u);
        if (!ent1) {
            QueueUpdate((u8*)a1 + 0x38, v14, 0);
        } else {
            Fn_7100703148((u64)ent1, a1);
        }
        DestroyEventCF(loc8 + 0x40);
    }
}
