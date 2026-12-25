// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_71017BE9D0[] __asm__("g_71017BE9D0");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern u8 G_71017BEB80[] __asm__("g_71017BEB80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101827644[] __asm__("g_7101827644") __attribute__((aligned(4)));
void Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
u64 Fn_71004980D4(u64, void*, void*) __asm__("Fn_71004980D4");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj67A8E0 {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x58];
    u32 mUnkE4;  // 0xE4
};

void Fn_710067A8E0(Obj67A8E0* self, u8* a1) __asm__("Fn_710067A8E0");

// 0x710067A8E0
void Fn_710067A8E0(Obj67A8E0* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = self->mUnk88;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 v6 = At<u64>(a1, 0x6F02B8);
    u32 m41;
    if (v6 == 0) {
        u32 v7 = At<u32>(G_71013CB294, 0);  // cold
        At<u32>(loc8, 0x10) = v7;  // cold
        At<u32>(loc8, 0x14) = v7;  // cold
        At<u32>(loc8, 0x18) = v7;  // cold
        At<u32>(loc8, 0x1C) = 0x0;  // cold
        m41 = 0x0;  // cold
    } else {
        u32 v8 = At<u32>((void*)m31, 0x140);
        u32 m39;
        u32 m37;
        u32* rec0 = FindRecord((RecordTable*)v6, v8);
        if (!rec0) {
            u32 v11 = At<u32>(G_71013CB294, 0);  // cold
            At<u32>(loc8, 0x10) = v11;  // cold
            At<u32>(loc8, 0x14) = v11;  // cold
            At<u32>(loc8, 0x18) = v11;  // cold
            At<u32>(loc8, 0x1C) = 0x0;  // cold
            m37 = 0x0;  // cold
        } else {
            u32 m34;
            u64 v10 = (u64)rec0;
            u64 v14 = At<u64>((void*)v10, 0x150);
            u64 v15 = At<u64>((void*)v10, 0x158);
            At<u64>(loc8, 0x10) = v14;
            At<u64>(loc8, 0x18) = v15;
            u32 v16 = At<u32>((void*)v10, 0x160);
            At<u32>(loc8, 0x20) = v16;
            m34 = v16;
            m37 = m34;
        }
        m39 = m37;
        m41 = m39;
    }
    u32 v17 = At<u32>(G_7101827644, 0);
    u32 t6 = (u32)(m41 & ~ v17);
    At<u32>(loc8, 0x20) = t6;
    Fn_71003B4478(m31, a1, (loc8 + 0x10));
    u64 v18 = At<u64>(a1, 0x6F02B8);
    u64 v19 = (u64)Got_7101822E08;
    void* m56;
    u64 m54;
    u64 m55;
    if (v18 == 0) {
        m56 = (u8*)v19 + 0x8;  // cold
        m54 = v19;  // cold
        m55 = 0x0;  // cold
    } else {
        u32 v20 = At<u32>((void*)m31, 0x140);
        void* m52;
        u64 m50;
        u64 m51;
        void* m48;
        u64 m46;
        u64 m47;
        u32* rec1 = FindRecord((RecordTable*)v18, v20);
        if (!rec1) {
            m48 = (u8*)v19 + 0x8;  // cold
            m46 = v19;  // cold
            m47 = 0x0;  // cold
        } else {
            void* m45;
            u64 m43;
            u64 m44;
            u64 v21 = (u64)rec1;
            u64 v23 = At<u64>((void*)v21, 0x198);  // cold
            u64 v24 = At<u64>((void*)v21, 0x1A0);  // cold
            m45 = (u8*)v24 + 0x8;  // cold
            m43 = v24;  // cold
            m44 = v23;  // cold
            m48 = m45;
            m46 = m43;
            m47 = m44;
        }
        m52 = m48;
        m50 = m46;
        m51 = m47;
        m56 = m52;
        m54 = m50;
        m55 = m51;
    }
    __atomic_add_fetch((u32*)((u8*)m56), 0x1u, __ATOMIC_ACQ_REL);
    u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r2, 0x18) = 0x0;
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x0) = G_71017BEB80;
    At<void*>((void*)r2, 0x10) = G_71017B8A78;
    u32 v25 = self->mUnkE4;
    At<u32>((void*)r2, 0x1C) = v25;
    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefWarm1((void*)v19);
    u64 r4 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r4, 0x8) = 0x1;
    At<void*>((void*)r4, 0x0) = G_71017BE9D0;
    At<void*>((void*)r4, 0x10) = G_71017BEA40;
    At<u64>((void*)r4, 0x18) = m55;
    At<u64>((void*)r4, 0x20) = m54;
    __atomic_add_fetch((u32*)((u8*)m54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r4, 0x28) = (u8*)r2 + 0x10;
    At<u64>((void*)r4, 0x30) = r2;
    __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(loc8, 0x0) = (u8*)r4 + 0x10;
    At<u64>(loc8, 0x8) = r4;
    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefWarm1((void*)v19);
    Fn_71004980D4(m31, a1, (loc8 + 0x0));
    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
    ReleaseRefWarm1((void*)r2);
    ReleaseRefWarm1((void*)m54);
}
