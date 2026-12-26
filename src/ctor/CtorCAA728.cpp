// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71005817DC[] __asm__("g_71005817DC");
extern u8 G_710074AD04[] __asm__("g_710074AD04");
extern u8 G_7100E88658[] __asm__("g_7100E88658");
extern u8 G_7100E88680[] __asm__("g_7100E88680");
extern u8 G_7100E88688[] __asm__("g_7100E88688");
u64 PushCall(u64, void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_7100351538");
void Fn_71004E64AC(void*, void*) __asm__("Fn_71004E64AC");
void Fn_71004E65C4(void*, u64) __asm__("Fn_71004E65C4");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjCAA728 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitCAA728(ObjCAA728* self, u64 a1, f32 f0);

// 0x7100CAA728
u64 InitCAA728(ObjCAA728* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m17;
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m8;  // cold
        u64 m9;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = a1;  // cold
        u64 l3 = v0;  // cold
        u64 l4 = (u64)v1;  // cold
        u64 l5 = 0x30;  // cold
        u64 l6 = v2;  // cold
        u64 l7 = (u64)((u64)v0 + 0x40);  // cold
        u64 l8 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l8, 0x28);  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            u64 m5;  // cold
            u64 m7;  // cold
            u64 m0;  // cold
            u64 m1;  // cold
            u64 m2;  // cold
            u64 m6;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(frame, 0x18) = l2;  // cold
                At<u64>(frame, 0x20) = l1;  // cold
                At<u64>(frame, 0x8) = l3;  // cold
                At<u64>(frame, 0x10) = l7;  // cold
                u64 r0 = SharedEntry30Vector_Erase(l7, l8, (u8*)l8 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x8);  // cold
                u64 v5 = At<u64>(frame, 0x10);  // cold
                u64 v6 = At<u64>(frame, 0x18);  // cold
                u64 v7 = At<u64>(frame, 0x20);  // cold
                u64 v8 = At<u64>((void*)v4, 0x58);  // cold
                m3 = (u64)At<u32>((void*)v4, 0x50);  // cold
                m4 = 0x30;  // cold
                m5 = v8;  // cold
                m7 = r0;  // cold
                m0 = v7;  // cold
                m1 = v6;  // cold
                m2 = v4;  // cold
                m6 = v5;  // cold
            } else {
                m3 = l4;  // cold
                m4 = l5;  // cold
                m5 = l6;  // cold
                m7 = (u64)((u64)l8 + 0x30);  // cold
                m0 = l1;  // cold
                m1 = l2;  // cold
                m2 = l3;  // cold
                m6 = l7;  // cold
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);  // cold
            if (m7 == t0) {  // cold
                m8 = m0;  // cold
                m9 = m1;  // cold
                break;
            } else {
                l1 = m0;  // cold
                l2 = m1;  // cold
                l3 = m2;  // cold
                l4 = m3;  // cold
                l5 = m4;  // cold
                l6 = m5;  // cold
                l7 = m6;  // cold
                l8 = m7;  // cold
                continue;
            }
        }
        m17 = m8;  // cold
        m18 = m9;  // cold
    } else {
        m17 = (u64)self;
        m18 = a1;
    }
    u32 t1 = (u32)(((u32)At<u8>((void*)m17, 0x1C)) & 0xF8u);
    u64 m25;
    if (t1 != 0xD8u) {
        m25 = m17;
    } else {
        u8* t2 = (u8*)((u64)(At<u8*>(At<u8*>((void*)m18, 0x10), 0x8)) + 0x81C20ull);
        u8* v13 = At<u8*>(t2, 0);
        u64 m23;
        if (v13 == 0) {
            m23 = m17;
        } else {
            u8* v14 = At<u8*>(v13, 0x68);
            u32 v15 = At<u32>(v13, 0x74);
            At<void*>(v13, 0x68) = v14 + 0x1;
            u64 m21;
            if (v15 != 0) {
                At<u64>(frame, 0x20) = m17;  // cold
                Fn_71004E64AC(v13 + 0x70, v14 + 0x1);  // cold
                Fn_71004E65C4(v13 + 0x138, At<u64>(v13, 0x68));  // cold
                m21 = At<u64>(frame, 0x20);  // cold
            } else {
                m21 = m17;
            }
            m23 = m21;
        }
        u8* v18 = At<u8*>((void*)m23, 0x20);
        At<void*>(frame, 0x78) = G_7100E88680;
        At<u64>(frame, 0x28) = m23;
        At<void*>(frame, 0x30) = G_71005817DC;
        u64 v19 = At<u64>(v18, 0x90);
        At<void*>(frame, 0x50) = G_710074AD04;
        At<void*>(frame, 0x58) = G_7100E88688;
        u64 t3 = v19 + 0x3F28ull;
        u64 t4 = v19 + 0x3F38ull;
        At<u64>(frame, 0x38) = 0;
        At<u64>(frame, 0x40) = 0;
        At<void*>(frame, 0x48) = G_7100E88658;
        u64 r3 = PushCall(t3, (frame + 0x28), t4, 0, (frame + 0x78), (frame + 0x58), (frame + 0x50), (frame + 0x48));
        m25 = r3;
    }
    return m25;
}
