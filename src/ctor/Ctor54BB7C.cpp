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
u64 Get54BB7C(Obj54BB7C* self, u64 a1) {
    u32 v0 = self->mUnkB8;
    u64 m125;
    if ((u32)(v0 + 1) == 0) {
        u32 v1 = self->mUnkBC;  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);  // cold
        if (!ent0) {  // cold
            m3 = 0;
        } else {  // cold
            u64 m1;
            m1 = (u64)ent0;
            m3 = m1;
        }
        m6 = m3;  // cold
        u64 r0 = (u64)CastEntity54BD10(m6);  // cold
        u64 m19;  // cold
        if (r0 == 0) {  // cold
            u32 v5 = self->mUnkC0;  // warm 10
            u64 m16;  // warm 10
            u64 m14;  // warm 10
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0xE7D5ED8Bu);  // warm 10
            if (!ent1) {  // warm 10
                m14 = 0;
            } else {  // warm 10
                u64 m12;
                u64 m10;
                u64 m8;
                u64 r2 = (u64)Fn_710054BD58((u64)ent1);
                m8 = r2;
                m10 = m8;
                m12 = m10;
                m14 = m12;
            }
            m16 = m14;  // warm 10
            m19 = m16;  // warm 10
        } else {  // cold
            u64 r3 = (u64)GetTarget54BCE0(r0, a1);
            m19 = r3;
        }
        m125 = m19;  // cold
    } else {
        u64 m122;
        EntityBase* ent2 = FindAliveTypedEntityRare((EntityWorld*)a1, v0, 0xBCA078F7u);
        if (!ent2) {
            u32 v12 = self->mUnkBC;
            u64 m28;
            u64 m25;
            EntityBase* ent3 = FindLiveEntityRare((EntityWorld*)a1, v12);
            if (!ent3) {
                m25 = 0;
            } else {
                u64 m23;
                m23 = (u64)ent3;
                m25 = m23;
            }
            m28 = m25;
            u64 r4 = (u64)CastEntity54BD10(m28);
            u64 m42;
            if (r4 == 0) {
                u32 v16 = self->mUnkC0;
                u64 m39;
                u64 m37;
                EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)a1, v16, 0xE7D5ED8Bu);
                if (!ent4) {
                    m37 = 0;
                } else {
                    u64 m35;
                    u64 m33;
                    u64 m31;
                    u64 r6 = (u64)Fn_710054BD58((u64)ent4);
                    m31 = r6;
                    m33 = m31;
                    m35 = m33;
                    m37 = m35;
                }
                m39 = m37;
                m42 = m39;
            } else {
                u64 r7 = (u64)GetTarget54BCE0(r4, a1);
                m42 = r7;
            }
            m122 = m42;
        } else {
            u64 m119;
            u64 m116;
            u64 m113;
            u8* v56 = At<u8*>((u8*)((u64)ent2), 0x2E8);
            m113 = (u64)VtableEntry(v56, 0x18);
            m116 = m113;
            m119 = m116;
            m122 = m119;
        }
        m125 = m122;
    }
    return m125;
}
