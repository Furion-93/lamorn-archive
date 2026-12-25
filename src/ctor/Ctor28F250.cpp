// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj28F250 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Get28F250(Obj28F250* self, u8* a1, u8* a2);

// 0x710028F250
u32 Get28F250(Obj28F250* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u8* m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = (u8*)(m0);  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u8* l0 = (u8*)(v0);
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)l0 + 0x4;
            u32 v3 = At<u32>(l0, 0x0);
            if (v3 == 0x647EFCCAu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if ((u64)l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = (u8*)(nl0);
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = (u8*)(m3);
    }
    u32 v5 = At<u32>(m9, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x647EFCCAu);
    if (!ent0) {
        return 0x0;
    } else {
        u64 v6 = (u64)ent0;
        u64 v13 = At<u64>((void*)v6, 0x58);
        if (v13 == 0) {
            return 0x0;
        } else {
            u64 v14 = self->mUnk6F02B8;
            u64 m15;
            if (v14 == 0) {
                Fn_710017316C(self);  // cold
                u64 v15 = self->mUnk6F02B8;  // cold
                m15 = v15;  // cold
            } else {
                m15 = v14;
            }
            u32 v16 = At<u32>(a2, 0x30);
            u32* rec0 = FindRecord((RecordTable*)m15, v16);
            if (!rec0) {
                return 0x0;
            } else {
                u64 v17 = (u64)rec0;
                u64 v19 = At<u64>((void*)v17, 0x168);
                if (v19 == 0) {
                    return 0x0;
                } else {
                    u64 v20 = At<u64>((void*)v6, 0x58);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    return ((u32 (*)(u64, u64, void*, u64))v22)(v20, v19, (u8*)v17 + 0x150, v22);
                }
            }
        }
    }
}
