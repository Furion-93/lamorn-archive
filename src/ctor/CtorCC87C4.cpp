// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsReady(u64, u64) __asm__("Fn_71000EDDA0");

struct ObjCC87C4;

u32 GetCC87C4(ObjCC87C4* self, u64 a1, u8* a2);

// 0x7100CC87C4
u32 GetCC87C4(ObjCC87C4* self, u64 a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0x20);
    u32 v1 = At<u16>(v0, 0x8C);
    u32 m32;
    if (((v1 >> 7) & 1) == 0) {
        m32 = 0xFFFFFFFF;
    } else {
        u64 v2 = At<u64>(v0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                m0 = At<u64>(v0, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x9007569Fu) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v0, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 != 4) {
                        l0 = nl0;
                        l1 = t7;
                        continue;
                    } else {
                        m4 = (u64)kNoParam;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m30;
        u32 m28;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x9007569Fu);
        if (!ent0) {
            m28 = 0xFFFFFFFF;
        } else {
            u32 m26;
            u32 m24;
            u32 m22;
            u32 m20;
            u64 v8 = (u64)ent0;
            u8* t12 = (u8*)((u64)((u8*)v8) + 0x266Cull);
            u32 v15 = At<u8>(t12, 0);
            u32 m18;
            if (v15 != 0) {
                u32 v16 = At<u32>(v8, 0xF50);  // cold
                u32 m15;  // cold
                if (v16 != 2) {  // cold
                    m15 = 0xFFFFFFFF;  // cold
                } else {
                    m15 = 0;  // cold
                }
                m18 = m15;  // cold
            } else {
                u64 r2 = IsReady(v8, a1);
                u32 m17;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    u32 v17 = At<u32>(v8, 0xF50);  // cold
                    u32 m16;  // cold
                    if (v17 != 2) {  // cold
                        m16 = 0xFFFFFFFF;  // cold
                    } else {
                        m16 = 0;  // cold
                    }
                    m17 = m16;  // cold
                } else {
                    m17 = 0xFFFFFFFF;
                }
                m18 = m17;
            }
            m20 = m18;
            m22 = m20;
            m24 = m22;
            m26 = m24;
            m28 = m26;
        }
        m30 = m28;
        m32 = m30;
    }
    return m32;
}
