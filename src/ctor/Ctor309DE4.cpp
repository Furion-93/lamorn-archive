// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71002A2FEC(void*, u64, u64) __asm__("Fn_71002A2FEC");
u64 Fn_7100309F94(u64, u64, u64, void*, f32) __asm__("Fn_7100309F94");
u64 Fn_710030A5D4(void*, u64, u64) __asm__("Fn_710030A5D4");
u64 Fn_71005730EC(void*, u64, u64) __asm__("Fn_71005730EC");

struct Obj309DE4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x98];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

u32 Init309DE4(Obj309DE4* self, u64 a1, u64 a2);

// 0x7100309DE4
u32 Init309DE4(Obj309DE4* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnkA8;
    u64 m15;
    u64 m11;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD5DCB013u);
    if (!ent0) {
        m11 = 0;
    } else {
        u64 m7;
        u64 m3;
        m3 = (u64)ent0;
        m7 = m3;
        m11 = m7;
    }
    m15 = m11;
    u8* v6 = (u8*)self->mUnk08;
    u32 v7 = At<u8>(v6, 0x88);
    f32 m17;
    if (v7 != 0) {
        m17 = At<f32>(v6, 0x78);  // cold
    } else {
        u8* v9 = At<u8*>(m15, 0x30);
        u8* t4 = (u8*)((u64)((At<u8>(m15, 0x20C) == 0) ? (u64)(v9 + 0x54) : (u64)((u8*)m15 + 0x208)));
        m17 = At<f32>(t4, 0);
    }
    At<u32>(loc4, 0) = 0;
    u64 r1 = Fn_7100309F94(m15, a1, a2, loc4, m17);
    u32 m51;
    if ((((u32)r1 >> 0) & 1) != 0) {
        m51 = 0;
    } else {
        u32 v12 = self->mUnkB0;
        u64 m35;
        u64 m31;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0xD0368513u);
        if (!ent1) {
            m31 = 0;
        } else {
            u64 m27;
            u64 m23;
            m23 = (u64)ent1;
            m27 = m23;
            m31 = m27;
        }
        m35 = m31;
        u32 v18 = At<u8>(m35, 0x164);
        u32 m49;
        if (v18 != 0) {
            u64 r3 = Fn_71002A2FEC((u8*)m35 + 0xB0, m35, a2);  // cold
            u32 m42;  // cold
            if ((((u32)r3 >> 0) & 1) == 0) {  // cold
                u64 r4 = Fn_71005730EC(self, a1, a2);
                u32 m40;
                if ((((u32)r4 >> 0) & 1) == 0) {
                    m40 = 0;
                } else {
                    u32 v20 = At<u8>((u8*)self->mUnk08, 0x84);
                    u32 m38;
                    if (v20 != 0) {
                        u64 r5 = Fn_710030A5D4(self, a1, a2);
                        u32 m37;
                        if ((((u32)r5 >> 0) & 1) != 0) {
                            m37 = 1;
                        } else {
                            m37 = 0;
                        }
                        m38 = m37;
                    } else {
                        m38 = 1;
                    }
                    m40 = m38;
                }
                m42 = m40;
            } else {  // cold
                m42 = 0;
            }
            m49 = m42;  // cold
        } else {
            u64 r6 = Fn_71005730EC(self, a1, a2);
            u32 m47;
            if ((((u32)r6 >> 0) & 1) == 0) {
                m47 = 0;
            } else {
                u32 v22 = At<u8>((u8*)self->mUnk08, 0x84);
                u32 m45;
                if (v22 != 0) {
                    u64 r7 = Fn_710030A5D4(self, a1, a2);
                    u32 m44;
                    if ((((u32)r7 >> 0) & 1) != 0) {
                        m44 = 1;
                    } else {
                        m44 = 0;
                    }
                    m45 = m44;
                } else {
                    m45 = 1;
                }
                m47 = m45;
            }
            m49 = m47;
        }
        m51 = m49;
    }
    return m51;
}
