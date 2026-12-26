// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71013CF500[] __asm__("g_71013CF500");
extern u8 kNoMarks[] __asm__("g_71013D20FC");

struct Obj1CB870 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u32 Get1CB870(Obj1CB870* self, u8* a1);

// 0x71001CB870
u32 Get1CB870(Obj1CB870* self, u8* a1) {
    u8* t0 = (u8*)((u64)(a1) + 0x6F0298ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x8);
    u32 v2 = At<u8>(v1, 0x134);
    u64 v3 = At<u64>(v1, 0x190);
    if (v2 != 0 || v3 != 0) {
        u8* v4 = At<u8*>(v1, 0x1D0);  // warm 10
        u32 v5 = At<u8>(v4, 0x134);  // warm 10
        u64 m0;  // warm 10
        if (v5 != 0) {  // warm 10
            m0 = (u64)G_71013CF500;
        } else {  // warm 10
            u8* v6 = At<u8*>(v4, 0x190);
            u64 t1 = (v6 == 0) ? (u64)G_71013CF500 : (u64)(v6 + 0x710);
            m0 = t1;
        }
        u64 v7 = self->mUnkD0;  // warm 10
        u64 v8 = (u64)(s32)self->mUnkC8;  // warm 10
        u64 m12;  // warm 10
        if ((u32)v8 == 0) {  // warm 10
            u64 m3;
            if (v7 != (v7 + (v8 << 2))) {
                u64 v9 = self->mUnkB0;
                m3 = v9 + (v7 - v7);
            } else {
                m3 = (u64)kNoParam;
            }
            m12 = m3;
        } else {  // warm 10
            u64 m6;
            u64 l0 = v7;
            u64 l1 = v8 << 2;
            for (;;) {
                u32 v10 = At<u32>(l0, 0);
                if (v10 == 0xAFD50F72u) {
                    u64 t6 = (u64)&((f32*)(v7))[v8];
                    if (l0 != t6) {
                        u64 v11 = self->mUnkB0;
                        m6 = v11 + (l0 - v7);
                        break;
                    }
                    m6 = (u64)kNoParam;
                    break;
                }
                u64 t9 = l1 - 4;  // warm 10
                if (l1 == 4) {  // warm 10
                    m6 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t9;
            }
            m12 = m6;
        }
        u32 v12 = At<u32>(m12, 0);  // warm 10
        u64 m28;  // warm 10
        u64 m25;  // warm 10
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0xAFD50F72u);  // warm 10
        if (!ent0) {  // warm 10
            m25 = 0;
        } else {  // warm 10
            u64 m22;
            u64 m19 = (u64)ent0;
            m22 = m19;
            m25 = m22;
        }
        m28 = m25;  // warm 10
        u8* t14 = (u8*)((u64)((m28 == 0) ? (u64)kNoMarks : (u64)((u8*)m28 + 0x38)));  // warm 10
        u32 v18 = At<u32>(t14, 0);  // warm 10
        u32 v19 = At<u32>(m0, 0);  // warm 10
        if ((u32)(v19 & v18) != 0) {  // warm 10
            return 0;
        }  // warm 10
        return 1;
    }
    return 0;
}
