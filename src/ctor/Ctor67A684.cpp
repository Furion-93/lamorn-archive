// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u32 G_71013CB294 __asm__("g_71013CB294");
void Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
u64 ProbeFilterValue() __asm__("Fn_7100507770");
u64 Fn_710067A7CC() __asm__("Fn_710067A7CC");
void Fn_710067A7D8(void*, void*, u32) __asm__("Fn_710067A7D8");

struct Obj67A684 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x5C];
    u8 mUnkE8;  // 0xE8
};

void Fn_710067A684(Obj67A684* self, u8* a1) __asm__("Fn_710067A684");

// 0x710067A684
void Fn_710067A684(Obj67A684* self, u8* a1) {
    alignas(8) u8 loc8[0x14];
    u32 v0 = self->mUnk88;
    u64 m31;
    if ((u32)(v0 + 1) == 0) {
        m31 = 0;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m7;
                if (t3 != 2) {
                    m7 = 0;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u64 m0 = (u32)r0 != 0x21C57D2Bu ? 0 : v1;
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    u8* t4 = (u8*)((u64)(a1) + 0x6F02B8ull);
    u64 v6 = At<u64>(t4, 0);
    u64 m46;
    u32 m45;
    if (v6 == 0) {
        u32 v7 = G_71013CB294;
        At<u32>(loc8, 0) = v7;
        At<u32>(loc8, 0x4) = v7;
        At<u32>(loc8, 0x8) = v7;
        m46 = 0;
        m45 = 0;
    } else {
        u32 v8 = At<u32>(m31, 0x140);
        u64 m42;
        u32 m41;
        if ((u32)(v8 + 1) == 0) {
            u32 v9 = G_71013CB294;
            At<u32>(loc8, 0) = v9;
            At<u32>(loc8, 0x4) = v9;
            At<u32>(loc8, 0x8) = v9;
            m42 = 0;
            m41 = 0;
        } else {
            u8* t6 = (u8*)((u64)&((u64*)(v6))[((u64)v8 & 0x7FFull)]);
            u8* v10 = At<u8*>(t6, 0x10);
            u64 m39;
            u32 m38;
            if (v10 == 0) {
                u32 v11 = G_71013CB294;
                At<u32>(loc8, 0) = v11;
                At<u32>(loc8, 0x4) = v11;
                At<u32>(loc8, 0x8) = v11;
                m39 = 0;
                m38 = 0;
            } else {
                u32 v12 = At<u32>(v10, 0);
                u64 m35;
                u32 m34;
                if (v12 != v8) {
                    u32 v13 = G_71013CB294;
                    At<u32>(loc8, 0) = v13;
                    At<u32>(loc8, 0x4) = v13;
                    At<u32>(loc8, 0x8) = v13;
                    m35 = 0;
                    m34 = 0;
                } else {
                    u64 v14 = At<u64>(v10, 0x150);  // cold
                    u64 v15 = At<u64>(v10, 0x158);  // cold
                    u32 v16 = At<u32>(v10, 0x160);  // cold
                    At<u64>(loc8, 0) = v14;  // cold
                    At<u64>(loc8, 0x8) = v15;  // cold
                    At<u32>(loc8, 0x10) = v16;  // cold
                    m35 = v15 >> 32;  // cold
                    m34 = v16;  // cold
                }
                m39 = m35;
                m38 = m34;
            }
            m42 = m39;
            m41 = m38;
        }
        m46 = m42;
        m45 = m41;
    }
    u64 r1 = Fn_710067A7CC();
    At<u32>(loc8, 0xC) = (u32)m46 & ~ (u32)r1;
    u64 r2 = ProbeFilterValue();
    At<u32>(loc8, 0x10) = m45 & ~ (u32)r2;
    Fn_71003B4478(m31, a1, loc8);
    Fn_710067A7D8(self, a1, 0);
    self->mUnkE8 = 1;
}
