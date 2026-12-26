// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71013D497C[] __asm__("g_71013D497C");
extern u8 G_71013D4984[] __asm__("g_71013D4984");

struct Obj11676A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get11676A0(Obj11676A0* self, u64 a1, u8* a2);

// 0x71011676A0
u32 Get11676A0(Obj11676A0* self, u64 a1, u8* a2) {
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x18))(a2));
    u32 m75;
    if (r0 == 0) {
        m75 = 1;
    } else {
        u8* v2 = At<u8*>(r0, 0);
        u32 m67;
        if (v2 == 0) {
            m67 = 1;
        } else {
            u64 v3 = At<u64>(v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>(v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 m0;
                if (v3 == (v3 + (v4 << 2))) {
                    m0 = (u64)kNoParam;  // cold
                } else {
                    m0 = At<u64>(v2, 0xB0) + (v3 - v3);
                }
                m11 = m0;
            } else {
                u64 m4;
                u64 l0 = v3;
                u64 l1 = v4 << 2;
                for (;;) {
                    u64 t7 = l1 - 4;
                    u64 nl0 = (u64)l0 + 0x4;
                    if (At<u32>(l0, 0) == 0xBCA078F7u) {
                        if (l0 == (v3 + (v4 << 2))) {
                            m4 = (u64)kNoParam;  // cold
                            break;
                        } else {
                            m4 = At<u64>(v2, 0xB0) + (l0 - v3);
                            break;
                        }
                    } else {
                        if (l1 == 4) {
                            m4 = (u64)kNoParam;
                            break;
                        }
                        l0 = nl0;
                        l1 = t7;
                    }
                }
                m11 = m4;
            }
            u32 v8 = At<u32>(m11, 0);
            u32 m59;
            u32 m52;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0xBCA078F7u);
            if (!ent0) {
                m52 = 1;
            } else {
                u32 m45;
                u32 m38;
                u32 m31;
                u32 m25;
                u8* v16 = At<u8*>((u8*)((u64)ent0), 0x2E8);
                u64 v17 = At<u64>(v16, 0);
                u8* v18 = (u8*)self->mUnk08;
                u32 v19 = At<u8>(v18, 0x10);
                u8* t12 = (u8*)((u64)((v19 == 0) ? (u64)((u64)v17 + 0x4E0) : (u64)((u64)v17 + 0x4E4)));
                u32 v20 = At<u32>(t12, 0);
                u32 m20;
                if (v20 > 4) {
                    m20 = 1;
                } else {
                    u32 v21 = At<u32>(v18, 0xC);
                    u32 m16;
                    if (v21 > 5) {
                        m16 = 0;  // cold
                    } else {
                        u32 v22 = At<u32>(v18, 0x8);
                        u8* t13 = (u8*)((u64)(G_71013D4984) + ((u64)(u32)v20 << 2));
                        u32 v23 = At<u32>(t13, 0);
                        u32 m15;
                        switch (v21) {
                            case 3:
                            {
                                u32 t14 = (u32)(((s32)v23 >= (s32)v22) ? 1 : 0);  // warm 300
                                m15 = t14;  // warm 300
                            }
                            break;
                            case 0:
                            {
                                m15 = v23 == v22;
                            }
                            break;
                            case 2:
                            {
                                u32 t16 = (u32)(((s32)v23 > (s32)v22) ? 1 : 0);
                                m15 = t16;
                            }
                            break;
                            case 5:
                            {
                                u32 t17 = (u32)(((s32)v23 <= (s32)v22) ? 1 : 0);
                                m15 = t17;
                            }
                            break;
                            case 1:
                            {
                                m15 = v23 != v22;
                            }
                            break;
                            case 4:
                            {
                                u32 t19 = (u32)(((s32)v23 < (s32)v22) ? 1 : 0);
                                m15 = t19;
                            }
                            break;
                        }
                        m16 = m15;
                    }
                    m20 = m16;
                }
                m25 = m20;
                m31 = m25;
                m38 = m31;
                m45 = m38;
                m52 = m45;
            }
            m59 = m52;
            m67 = m59;
        }
        m75 = m67;
    }
    return m75;
}
