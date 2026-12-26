// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 kNoFlagsB[] __asm__("g_71013D20EC");
extern u8 kUpdateNodes[] __asm__("g_71017B4F00");
void ClearSlots6ED910(u64) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");

struct ObjFF58B4 {
    u8 mPad00[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x2A8];
    u32 mUnk450;  // 0x450
};

u64 InitFF58B4(ObjFF58B4* self, u8* a1);

// 0x7100FF58B4
u64 InitFF58B4(ObjFF58B4* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = self->mUnk450;
    u8* v1 = At<u8*>(a1, 0x6F0298);
    u8* v2 = At<u8*>(v1, 0x8);
    u32 v3 = At<u8>(v2, 0x134);
    u64 v4 = At<u64>(v2, 0x190);
    u32 m46;
    if (v3 == 0 && v4 == 0) {
        m46 = v0;
    } else {
        u8* v5 = At<u8*>(a1, 0x6F0268);
        u32 v6 = At<u32>(v5, 0x94);
        u64 m1;
        if (v6 == 0) {
            m1 = (u64)kNoParam;  // cold
        } else {
            u64 v7 = At<u64>(v5, 0x78);
            u64 v8 = At<u64>(v5, 0x80);
            u64 v9 = (u64)(s32)At<u32>(v5, 0x90);
            u64 t0 = v8 - v9;
            u64 t1 = (v8 < v9) ? v8 : t0;
            u64 t2 = (u64)&((f32*)(v7))[t1];
            m1 = t2;
        }
        u32 v10 = At<u32>(m1, 0);
        void* m32;
        void* m24;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0x3BBBE401u);
        if (!ent0) {
            m24 = kNoFlagsB;  // warm 2
        } else {
            void* m17;
            void* m10;
            void* m3;
            u8* v16 = At<u8*>((u8*)((u64)ent0), 0x30);
            m3 = v16 + 0x18;
            m10 = m3;
            m17 = m10;
            m24 = m17;
        }
        m32 = m24;
        u8* v17 = At<u8*>(v2, 0x1D0);
        u32 v18 = At<u8>(v17, 0x134);
        u32 m36;
        if (v18 != 0) {
            m36 = 0;  // warm 6
        } else {
            u8* v19 = At<u8*>(v17, 0x190);
            u32 m33;
            if (v19 == 0) {
                m33 = 0;  // warm 7
            } else {
                u32 v20 = At<u32>(m32, 0);
                u32 v21 = At<u32>(v19, 0x710);
                u32 t8 = ((v21 & v20) == 0) ? 0 : v0;
                m33 = t8;
            }
            m36 = m33;
        }
        m46 = m36;
    }
    u64 v22 = self->mUnk1A0;
    u64 v24 = (u64)VtableEntry(v22, 0x110);
    u64 r1 = ((u64 (*)(u64))v24)(v22);
    u64 v25 = At<u64>(r1, 0xF8);
    if (v25 != 0) {
        u32 v26 = At<u16>(v25, 0x18);
        if (v26 == 0) {
            u32 t9 = m46 & 2;
            if (((v0 >> 1) & 1) != 0) {
                if (t9 == 0) {  // warm 8
                    ClearSlots6ED910(v25);  // warm 8
                }
            }
        } else {
            u8* t10 = (u8*)((u64)(v25 + (u64)v26));
            u8* v27 = At<u8*>(t10, 0x50);
            u32 m62;
            if (v27 == 0) {
                u32 t11 = m46 & 2;  // warm 9
                u8* t12 = (u8*)((u64)(v25 + (u64)(u32)v26));  // warm 9
                u8* v28 = At<u8*>(t12, 0x48);  // warm 9
                if (v28 != 0) {  // warm 9
                    u32 t13 = t11 >> 1;  // warm 9
                    At<u8>(v28, 0x18) = (u8)t13;  // warm 9
                }
                m62 = t11;  // warm 10
            } else {
                u32 t14 = (m46 >> 2) & 1;
                At<u8>(v27, 0x18) = (u8)t14;
                u32 t15 = m46 & 2;
                u32 v29 = At<u16>(v25, 0x18);
                if (v29 != 0) {
                    u8* t16 = (u8*)((u64)(v25 + (u64)(u32)v29));
                    u8* v30 = At<u8*>(t16, 0x48);
                    if (v30 != 0) {
                        u32 t17 = t15 >> 1;
                        At<u8>(v30, 0x18) = (u8)t17;
                    }
                }
                m62 = t15;
            }
            if (!(((v0 >> 1) & 1) == 0)) {
                if (m62 == 0) {
                    ClearSlots6ED910(v25);
                }
            }
        }
    }
    u32 v31 = At<u8>(r1, 0x30);
    u32 t18 = m46 == 7;
    u32 t20 = (v31 & 0xFFFFFFFDu) | (t18 << 1);
    At<u8>(r1, 0x30) = (u8)t20;
    u32 m88;
    if ((u32)(3 & (u32)~t20) != 0) {
        m88 = 0;
    } else {
        u8* v32 = At<u8*>(r1, 0x18);
        u32 v33 = At<u8>(v32, 0x1C);
        u32 t22 = v33 & 0xF8u;
        u32 t23 = 0;
        if (!((t22 != 0xD8u)))
            t23 = (u32)((u32)((u32)(((u32)(v31 & 0x20u) == 0) ? 1 : 0)));
        m88 = t23;
    }
    u8* v34 = At<u8*>(r1, 0);
    u64 r4 = ((u64 (*)(u64))At<u64>(v34, 0x90))(r1);
    u32 t24 = (r4 != 0) ? 0 : m88;
    u32 m91;
    if (r4 == 0 || m88 == 0) {
        m91 = t24;
    } else {
        u32 v36 = At<u8>(r4, 0x1E);
        u32 t25 = v36 & 1;
        m91 = t25;
    }
    u64 v37 = At<u64>(r1, 0xF8);
    u64 m105;
    if (v37 == 0) {
        m105 = r4;
    } else {
        u32 v38 = At<u16>(v37, 0x1A);
        u64 m101;
        if ((u64)v38 == 0) {
            m101 = r4;
        } else {
            u64 t26 = v37 + (u64)v38;
            u32 m93;
            if (m91 == 0) {
                m93 = m91;
            } else {
                u32 v39 = At<u8>(t26, 0);
                u32 v40 = At<u8>(v37, 0x1E);
                u32 t28 = v39 & 1;
                u32 t29 = ((v39 & 2) == 0) ? 0 : t28;
                u32 t30 = (u32)(((u32)(v40 & 1) == 0) ? 0 : t29);
                m93 = t30;
            }
            At<u8>(loc8, 0x20) = (u8)m93;
            At<u64>(loc8, 0) = v37;
            At<u64>(loc8, 0x8) = 0;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            u64 m98;
            u64 l0 = t26;
            for (;;) {
                u32 v41 = At<u8>(l0, 0);
                u64 t31 = (u64)(((u64)v41 >> 2) & 1);
                u8* t32 = (u8*)((u64)&((u64*)(kUpdateNodes))[t31]);
                u64 v42 = At<u64>(t32, 0);
                u64 r5 = ((u64 (*)(u64, void*))v42)(l0, loc8);
                u64 v43 = At<u64>(l0, 0x38);
                if (v43 == 0) {
                    m98 = r5;
                    break;
                }
                l0 = v43;
            }
            m101 = m98;
        }
        m105 = m101;
    }
    return m105;
}
