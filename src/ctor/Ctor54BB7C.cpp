// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void* Fn_710054BD58(u64) __asm__("Fn_710054BD58");
void* CastEntity54BD10(u64) __asm__("_Z16CastEntity54BD10P10EntityBase");
void* GetTarget54BCE0(u64, u64) __asm__("_Z15GetTarget54BCE0P16TargetUser54BCE0P11EntityWorld");

struct Obj54BB7C {
    u8 mPad00[0xB8];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
};

u64 Get54BB7C(Obj54BB7C* self, u64 a1);

// 0x710054BB7C
u64 Get54BB7C(Obj54BB7C* self, u64 a1) {  // hot 2
    u64 m39;
    u32 v0 = self->mUnkB8;
    u64 m125;
    if ((u32)(v0 + 1) == 0) {
        u32 v1 = self->mUnkBC;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
        if (!ent0) {
            m3 = 0;
        } else {
            u64 m1;
            m1 = (u64)ent0;  // count 1
            m3 = m1;  // count 1
        }
        m6 = m3;
        u64 r0 = (u64)CastEntity54BD10(m6);
        u64 m19;
        if (r0 == 0) {
            u32 v5 = self->mUnkC0;  // count 100
            u64 m16;
            u64 m14;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0xE7D5ED8Bu);  // count 100
            if (!ent1) {  // count 100
                m14 = 0;  // count 100
            } else {
                u64 m12;
                u64 m10;
                u64 m8;
                u64 r2 = (u64)Fn_710054BD58((u64)ent1);  // count 100
                m8 = r2;  // count 100
                m10 = m8;  // count 100
                m12 = m10;  // count 100
                m14 = m12;  // count 100
            }
            m16 = m14;  // count 100
            m19 = m16;  // count 100
        } else {
            u64 r3 = (u64)GetTarget54BCE0(r0, a1);  // count 100000
            m19 = r3;  // count 100000
        }
        m125 = m19;  // count 100
    } else {
        u64 m122;
        EntityBase* ent2 = FindAliveTypedEntityRare((EntityWorld*)a1, v0, 0xBCA078F7u);  // count 100
        if (!ent2) {  // count 100
            u32 v12 = self->mUnkBC;  // count 100
            u64 m28;
            u64 m25;
            EntityBase* ent3 = FindLiveEntityRare((EntityWorld*)a1, v12);  // count 100
            if (!ent3) {  // count 100
                m25 = 0;  // count 100
            } else {
                u64 m23;
                m23 = (u64)ent3;  // count 100
                m25 = m23;  // count 100
            }
            m28 = m25;  // count 100
            u64 r4 = (u64)CastEntity54BD10(m28);  // count 100
            u64 m42;
            if (r4 == 0) {  // count 100
                u32 v16 = self->mUnkC0;  // count 100
                u64 m37;
                EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)a1, v16, 0xE7D5ED8Bu);  // count 100
                if (!ent4) {  // count 100
                    m37 = 0;  // count 100
                } else {
                    u64 m35;
                    u64 m33;
                    u64 m31;
                    u64 r6 = (u64)Fn_710054BD58((u64)ent4);  // count 100
                    m31 = r6;  // count 100
                    m33 = m31;  // count 100
                    m35 = m33;  // count 100
                    m37 = m35;  // count 100
                }
                m39 = m37;  // count 100
                m42 = m39;  // count 100
            } else {
                u64 r7 = (u64)GetTarget54BCE0(r4, a1);  // count 100000
                m42 = r7;  // count 100000
            }
            m122 = m42;  // count 100
        } else {
            u64 m119;
            u64 m116;
            u64 m113;
            u8* v56 = At<u8*>((u8*)((u64)ent2), 0x2E8);  // count 100
            m113 = (u64)VtableEntry(v56, 0x18);  // count 100
            m116 = m113;  // count 100
            m119 = m116;  // count 100
            m122 = m119;  // count 100
        }
        m125 = m122;  // count 100
    }
    return m125;  // count 100
}
