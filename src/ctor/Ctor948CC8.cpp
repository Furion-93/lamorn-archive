// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71005211DC[] __asm__("g_71005211DC");
extern u8 G_7100611864[] __asm__("g_7100611864");
extern u8 G_7100AD7148[] __asm__("g_7100AD7148");
extern u8 G_7100CD221C[] __asm__("g_7100CD221C");
extern u8 G_7101251390[] __asm__("g_7101251390");
extern u8 G_71012513D0[] __asm__("g_71012513D0");
extern u8 G_7101251444[] __asm__("g_7101251444");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71005F58B4(u64, void*, u64) __asm__("Fn_71005F58B4");
void Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50");
void Fn_71008C6890(void*, u64) __asm__("Fn_71008C6890");
void Fn_71008C6980(void*, u64) __asm__("Fn_71008C6980");
void Fn_7100CD286C(void*, void*) __asm__("Fn_7100CD286C");
void Fn_7100CD28FC(void*, void*) __asm__("Fn_7100CD28FC");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj948CC8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x14];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0xC];
    u32 mUnk4C;  // 0x4C
};

void Fn_7100948CC8(Obj948CC8* self, u64 a1) __asm__("Fn_7100948CC8");

// 0x7100948CC8
void Fn_7100948CC8(Obj948CC8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x8F6C4769u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x8F6C4769u);
    if (ent0) {
        u64 v7 = (u64)ent0;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CD221C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v7, (frame + 0x0), 0x1);
    }
    u32 v12 = self->mUnk3C;
    u64 m74;
    u64 m66;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0x229CEAEu);
    if (!ent1) {
        m66 = 0x0;
    } else {
        u64 m58;
        u64 m50;
        u64 m43;
        u64 v13 = (u64)ent1;
        m43 = v13;
        m50 = m43;
        m58 = m50;
        m66 = m58;
    }
    m74 = m66;
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7101251390;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71008C6890((u8*)m74 + 0x98, 0x1);
    Fn_7100CD286C((u8*)m74 + 0x98, (frame + 0x0));
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100611864;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71008C6980((u8*)m74 + 0xA8, 0x1);
    Fn_7100CD28FC((u8*)m74 + 0xA8, (frame + 0x0));
    u64 v18 = At<u64>((void*)v0, 0xF0);
    u64 v19 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m85;
    if ((u32)v19 == 0) {
        u64 t16 = (u64)(v18 + (v19 << 2));
        u64 m76;
        if (v18 == t16) {
            m76 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v20 = At<u64>((void*)v0, 0xB0);
            u64 t17 = (u64)(v18 - v18);
            u64 t18 = (u64)(v20 + t17);
            m76 = t18;
        }
        m85 = m76;
    } else {
        u64 t19 = (u64)(v19 << 2);
        u64 m79;
        u64 l2 = v18;
        u64 l3 = t19;
        for (;;) {
            u32 v21 = At<u32>((void*)l2, 0x0);
            if (v21 == 0xDB0310B9u) {
                u64 t20 = (u64)&((f32*)(v18))[v19];
                if (l2 == t20) {
                    m79 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v22 = At<u64>((void*)v0, 0xB0);
                    u64 t21 = (u64)(l2 - v18);
                    u64 t22 = (u64)(v22 + t21);
                    m79 = t22;
                    break;
                }
            } else {
                u64 t23 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t23;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m79 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m85 = m79;
    }
    u32 v23 = At<u32>((void*)m85, 0x0);
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v23, 0xDB0310B9u);
    if (ent2) {
        u64 v24 = (u64)ent2;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = (G_7101251390 + 0x1C);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71005F58B4(v24, (frame + 0x0), 0x1);
    }
    u32 v29 = self->mUnk4C;
    u64 m151;
    u64 m143;
    EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)a1, v29, 0x986AD9EAu);
    if (!ent3) {
        m143 = 0x0;  // cold
    } else {
        u64 m135;
        u64 m127;
        u64 m120;
        u64 v30 = (u64)ent3;
        m120 = v30;
        m127 = m120;
        m135 = m127;
        m143 = m135;
    }
    m151 = m143;
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100AD7148;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100618B50((u8*)m151 + 0x280, 0xC41DD9C0, (frame + 0x0));
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_71012513D0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100618B50((u8*)m151 + 0x280, 0xF8F8B9A6, (frame + 0x0));
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_71005211DC;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100618B50((u8*)m151 + 0x280, 0xDE2D9029, (frame + 0x0));
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7101251444;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100618B50((u8*)m151 + 0x280, 0x428FA2C7, (frame + 0x0));
}
