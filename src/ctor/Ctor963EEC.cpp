// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
u64 ProbeFilterValue() __asm__("Fn_7100507770");

struct Obj963EEC {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x61];
    u8 mUnkED;  // 0xED
};

u64 Fn_7100963EEC(Obj963EEC* self, u8* a1, u64 a2) __asm__("Fn_7100963EEC");

// 0x7100963EEC
u64 Fn_7100963EEC(Obj963EEC* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnkED;
    u32 t0 = (u32)a2 & 1;
    u64 m46;
    if (v0 == t0) {
        m46 = (u64)self;
    } else {
        self->mUnkED = (u8)t0;
        u32 v1 = self->mUnk88;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x21C57D2Bu);
        if (!ent0) {
            m23 = 0;  // cold
        } else {
            u64 m0 = (u64)ent0;
            m23 = m0;
        }
        m31 = m23;
        u8* t5 = (u8*)((u64)(a1) + 0x6F02B8ull);
        u64 v7 = At<u64>(t5, 0);
        if (v7 == 0) {
            At<u64>(loc8, 0xC) = 0;  // cold
            u32 v8 = At<u32>(kNoRef, 0);  // cold
            At<u32>(loc8, 0) = v8;  // cold
            At<u32>(loc8, 0x4) = v8;  // cold
            At<u32>(loc8, 0x8) = v8;  // cold
        } else {
            u32 v9 = At<u32>(m31, 0x140);
            if ((u32)(v9 + 1) == 0) {
                At<u64>(loc8, 0xC) = 0;  // cold
                u32 v10 = At<u32>(kNoRef, 0);  // cold
                At<u32>(loc8, 0) = v10;  // cold
                At<u32>(loc8, 0x4) = v10;  // cold
                At<u32>(loc8, 0x8) = v10;  // cold
            } else {
                u64 t6 = (u64)v9 & 0x7FFull;
                u8* t7 = (u8*)((u64)&((u64*)(v7))[t6]);
                u8* v11 = At<u8*>(t7, 0x10);
                if (v11 == 0) {
                    At<u64>(loc8, 0xC) = 0;  // cold
                    u32 v12 = At<u32>(kNoRef, 0);  // cold
                    At<u32>(loc8, 0) = v12;  // cold
                    At<u32>(loc8, 0x4) = v12;  // cold
                    At<u32>(loc8, 0x8) = v12;  // cold
                } else {
                    if (At<u32>(v11, 0) != v9) {
                        At<u64>(loc8, 0xC) = 0;  // cold
                        u32 v14 = At<u32>(kNoRef, 0);  // cold
                        At<u32>(loc8, 0) = v14;  // cold
                        At<u32>(loc8, 0x4) = v14;  // cold
                        At<u32>(loc8, 0x8) = v14;  // cold
                    } else {
                        u64 v15 = At<u64>(v11, 0x150);
                        u64 v16 = At<u64>(v11, 0x158);
                        At<u64>(loc8, 0) = v15;
                        At<u64>(loc8, 0x8) = v16;
                        At<u32>(loc8, 0x10) = At<u32>(v11, 0x160);
                    }
                }
            }
        }
        u64 r1 = ProbeFilterValue();
        u32 m41;
        if ((((u32)a2 >> 0) & 1) == 0) {
            u32 t8 = At<u32>(loc8, 0x10) & ~ (u32)r1;  // cold
            m41 = t8;  // cold
        } else {
            u32 t9 = At<u32>(loc8, 0x10) | (u32)r1;
            m41 = t9;
        }
        At<u32>(loc8, 0x10) = m41;
        u64 r2 = Fn_71003B4478(m31, a1, loc8);
        m46 = r2;
    }
    return m46;
}
