// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71005211DC[] __asm__("g_71005211DC");
extern u8 G_7100611864[] __asm__("g_7100611864");
extern u8 G_7100AD7148[] __asm__("g_7100AD7148");
extern u8 G_7100CD221C[] __asm__("g_7100CD221C");
extern u8 G_7101251390[] __asm__("g_7101251390");
extern u8 G_71012513D0[] __asm__("g_71012513D0");
extern u8 G_7101251444[] __asm__("g_7101251444");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71005F58B4(u64, void*, u64) __asm__("Fn_71005F58B4");
void AddNamed(void*, u64, void*) __asm__("Fn_7100618B50");
void Fn_71008C6890(void*, u64) __asm__("Fn_71008C6890");
void Fn_71008C6980(void*, u64) __asm__("Fn_71008C6980");
void Fn_7100CD286C(void*, void*) __asm__("Fn_7100CD286C");
void Fn_7100CD28FC(void*, void*) __asm__("Fn_7100CD28FC");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj948CC8 {
    u8 mPad00[0x20];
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
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m9 = m0;  // cold
    } else {
        u64 m3;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x8F6C4769u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>(v0, 0xB0);
                    m3 = v5 + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m9, 0), 0x8F6C4769u);
    if (ent0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CD221C;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        IdCallbackOwner40DB38_Add((u64)ent0, frame, 1);
    }
    u32 v12 = self->mUnk3C;
    u64 m74;
    u64 m66;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0x229CEAEu);
    if (!ent1) {
        m66 = 0;
    } else {
        u64 m58;
        u64 m50;
        m50 = (u64)ent1;
        m58 = m50;
        m66 = m58;
    }
    m74 = m66;
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7101251390;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_71008C6890((u8*)m74 + 0x98, 1);
    Fn_7100CD286C((u8*)m74 + 0x98, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100611864;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_71008C6980((u8*)m74 + 0xA8, 1);
    Fn_7100CD28FC((u8*)m74 + 0xA8, frame);
    u64 v18 = At<u64>(v0, 0xF0);
    u64 v19 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m85;
    if ((u32)v19 == 0) {
        u64 m76;
        if (v18 == (v18 + (v19 << 2))) {
            m76 = (u64)kNoParam;  // cold
        } else {
            u64 v20 = At<u64>(v0, 0xB0);
            m76 = v20 + (v18 - v18);
        }
        m85 = m76;
    } else {
        u64 m79;
        u64 l2 = v18;
        u64 l3 = v19 << 2;
        for (;;) {
            u32 v21 = At<u32>(l2, 0);
            if (v21 == 0xDB0310B9u) {
                u64 t20 = (u64)&((f32*)(v18))[v19];
                if (l2 == t20) {
                    m79 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m79 = At<u64>(v0, 0xB0) + (l2 - v18);
                    break;
                }
            } else {
                u64 t23 = l3 - 4;
                if (l3 == 4) {
                    m79 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t23;
            }
        }
        m85 = m79;
    }
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m85, 0), 0xDB0310B9u);
    if (ent2) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = (G_7101251390 + 0x1C);
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_71005F58B4((u64)ent2, frame, 1);
    }
    u32 v29 = self->mUnk4C;
    u64 m151;
    u64 m143;
    EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)a1, v29, 0x986AD9EAu);
    if (!ent3) {
        m143 = 0;  // cold
    } else {
        u64 m135;
        u64 m127;
        m127 = (u64)ent3;
        m135 = m127;
        m143 = m135;
    }
    m151 = m143;
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100AD7148;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    AddNamed((u8*)m151 + 0x280, 0xC41DD9C0, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_71012513D0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    AddNamed((u8*)m151 + 0x280, 0xF8F8B9A6, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_71005211DC;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    AddNamed((u8*)m151 + 0x280, 0xDE2D9029, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7101251444;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    AddNamed((u8*)m151 + 0x280, 0x428FA2C7, frame);
}
