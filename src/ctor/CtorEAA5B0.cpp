// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gArrayVtable[] __asm__("g_71017B00C0");  // " \\o"
extern u8 Vtable_71017BA5C8[] __asm__("g_71017BA5C8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjEAA5B0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    void* mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xA0];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x20];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
};

void InitEAA5B0(ObjEAA5B0* self);

// 0x7100EAA5B0
void InitEAA5B0(ObjEAA5B0* self) {
    u64 v0 = self->mUnk138;
    self->mVtable = Vtable_71017BA5C8;
    if (v0 != 0) {
        u8* v1 = At<u8*>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u8* t3 = (u8*)((u64)(v1) + (((v0 - v2) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v3 = At<u64>(t3, 0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (v3 == 0) ? v4 : v3;
        if (t4 != 0) {
            u8* v5 = At<u8*>(t4, 0);
            u64 v6 = At<u64>(v5, 0x30);
            ((u64 (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk128;
    if (v7 != 0) {
        u8* v8 = At<u8*>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u8* t8 = (u8*)((u64)(v8) + (((v7 - v9) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v10 = At<u64>(t8, 0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (v10 == 0) ? v11 : v10;
        if (t9 != 0) {
            u8* v12 = At<u8*>(t9, 0);
            u64 v13 = At<u64>(v12, 0x30);
            ((u64 (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk100;
    u64 m35;
    if (v14 != 0) {
        u8* v15 = At<u8*>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u8* t13 = (u8*)((u64)(v15) + (((v14 - v16) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v17 = At<u64>(t13, 0);
        u64 v18 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (v17 == 0) ? v18 : v17;
        u64 m29;
        if (t14 == 0) {
            m29 = v14;
        } else {
            u8* v19 = At<u8*>(t14, 0);
            u64 v20 = At<u64>(v19, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(t14, v14);
            m29 = p2.y;
        }
        m35 = m29;
    } else {
        m35 = v14;
    }
    u64 v21 = self->mUnk58;
    self->mUnk48 = gArrayVtable;
    u64 v22 = (u64)(s32)self->mUnk50;
    if ((u32)v22 != 0) {
        u64 t15 = v21 + (v22 << 4);
        u64 l1 = m35;
        u64 l2 = v21;
        for (;;) {
            u64 v23 = At<u64>(l2, 0x8);
            u32 m37 = DROP_REF_COUNT(v23);
            u64 m39;
            if ((s32)m37 <= 0) {
                u64 v24 = At<u64>(l2, 0x8);
                u8* v25 = At<u8*>(v24, 0);
                u64 v26 = At<u64>(v25, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v26)(v24, l1);
                m39 = p3.y;
            } else {
                m39 = l1;
            }
            if ((u64)((u64)l2 + 0x10) == t15) {
                break;
            }
            l1 = m39;
            l2 = (u64)l2 + 0x10;
        }
        u64 v27 = self->mUnk58;
        if (v27 != 0) {
            u8* v28 = At<u8*>(G_710182C348, 0x10);
            u64 v29 = At<u64>(G_710182C348, 0);
            u8* t23 = (u8*)((u64)(v28) + (((v27 - v29) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v30 = At<u64>(t23, 0);
            u64 v31 = At<u64>(G_710182C348, 0x20);
            u64 t24 = (v30 == 0) ? v31 : v30;
            if (t24 == 0) {
                return;
            }
            u8* v32 = At<u8*>(t24, 0);
            u64 v33 = At<u64>(v32, 0x30);
            ((u64 (*)(u64, u64, u64))v33)(t24, v27, v33);
            return;
        }
        return;
    }
    if (v21 == 0) {
        return;
    }
    u8* v34 = At<u8*>(G_710182C348, 0x10);
    u64 v35 = At<u64>(G_710182C348, 0);
    u8* t28 = (u8*)((u64)(v34) + (((v21 - v35) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v36 = At<u64>(t28, 0);
    u64 v37 = At<u64>(G_710182C348, 0x20);
    u64 t29 = (v36 == 0) ? v37 : v36;
    if (t29 == 0) {
        return;
    }
    u8* v38 = At<u8*>(t29, 0);
    u64 v39 = At<u64>(v38, 0x30);
    ((u64 (*)(u64, u64, u64))v39)(t29, v21, v39);
}
