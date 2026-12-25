// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF9FF74 {
    u8 mPad0[0xEC];
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x35];
    u8 mUnk129;  // 0x129
};

u32 Fn_7100F9FF74(ObjF9FF74* self, u64 a1) __asm__("Fn_7100F9FF74");

// 0x7100F9FF74
u32 Fn_7100F9FF74(ObjF9FF74* self, u64 a1) {
    u32 v0 = self->mUnkF0;
    u32 m96;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = self->mUnkEC;
        u32 m12;
        u32 m9;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0xCEA32A41u);
        if (!ent0) {
            m9 = 0x0;
        } else {
            u32 m6;
            u32 m3;
            u32 m1;
            u64 v2 = (u64)ent0;
            u32 v7 = (u32)self->mUnk129;
            void* m0;
            if (v7 != 0) {
                m0 = (u8*)self + 0x128;
            } else {
                u64 v8 = At<u64>((void*)v2, 0x30);
                m0 = (u8*)v8 + 0x100;
            }
            u32 v9 = (u32)At<u8>((void*)m0, 0x0);
            u32 t4 = (u32)((v9 != 0x0u) ? 1 : 0);
            m1 = t4;
            m3 = m1;
            m6 = m3;
            m9 = m6;
        }
        m12 = m9;
        m96 = m12;
    } else {
        u32 m92;  // warm 10
        EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0xCEA32A41u);  // warm 10
        if (!ent1) {  // warm 10
            u32 v11 = self->mUnkEC;
            u32 m27;
            u32 m24;
            EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v11, 0xCEA32A41u);
            if (!ent2) {
                m24 = 0x0;
            } else {
                u32 m21;
                u32 m18;
                u32 m16;
                u64 v12 = (u64)ent2;
                u32 v17 = (u32)self->mUnk129;
                void* m15;
                if (v17 != 0) {
                    m15 = (u8*)self + 0x128;
                } else {
                    u64 v18 = At<u64>((void*)v12, 0x30);
                    m15 = (u8*)v18 + 0x100;
                }
                u32 v19 = (u32)At<u8>((void*)m15, 0x0);
                u32 t12 = (u32)((v19 != 0x0u) ? 1 : 0);
                m16 = t12;
                m18 = m16;
                m21 = m18;
                m24 = m21;
            }
            m27 = m24;
            m92 = m27;
        } else {  // warm 10
            u32 m88;
            u32 m84;
            u32 m80;
            u64 v10 = (u64)ent1;
            u32 v51 = (u32)self->mUnk129;
            void* m79;
            if (v51 != 0) {
                m79 = (u8*)self + 0x128;
            } else {
                u64 v52 = At<u64>((void*)v10, 0x30);
                m79 = (u8*)v52 + 0x100;
            }
            u32 v53 = (u32)At<u8>((void*)m79, 0x0);
            u32 t29 = (u32)((v53 != 0x0u) ? 1 : 0);
            m80 = t29;
            m84 = m80;
            m88 = m84;
            m92 = m88;
        }
        m96 = m92;  // warm 10
    }
    return m96;
}
