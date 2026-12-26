// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjDA4BE8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

u64 GetDA4BE8(ObjDA4BE8* self);

// 0x7100DA4BE8
u64 GetDA4BE8(ObjDA4BE8* self) {
    u64 v0 = self->mUnk28;
    u64 m10;
    if (v0 != 0) {
        u64 t0 = (u64)(v0 - At<u64>(G_710182C348, 0));  // cold
        u8* v2 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u8* t3 = (u8*)((u64)(v2) + t2);  // cold
        u64 v3 = At<u64>(t3, 0);  // cold
        u64 v4 = At<u64>(G_710182C348, 0x20);  // cold
        u64 t4 = (u64)((v3 == 0) ? v4 : v3);  // cold
        u64 m4;  // cold
        if (t4 == 0) {  // cold
            m4 = t4;  // cold
        } else {
            u64 r0 = ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)t4, 0), 0x30)))(t4, v0);  // cold
            m4 = r0;  // cold
        }
        m10 = m4;  // cold
    } else {
        m10 = (u64)self;
    }
    u64 v7 = self->mUnk18;
    u64 v8 = (u64)(s32)self->mUnk10;
    u64 m23;
    if ((u32)v8 == 0) {
        m23 = v7;
    } else {
        u64 t5 = (u64)(v8 + (v8 << 1));
        u64 t6 = (u64)(t5 << 3);
        u64 l0 = m10;
        u64 l1 = v7;
        u8* l3 = (u8*)(v7);
        u8* e2 = (u8*)((u64)(l3 + (t6)));
        for (;;) {
            u64 r1 = ((u64 (*)(u64, u64))VtableEntry(l3, 0))(l1, l1);
            u8* nl3 = l3 + 0x18;
            if (nl3 == e2) {
                break;
            }
            l0 = r1;
            l1 = (u64)(l3 + 0x18);
            l3 = nl3;
        }
        u64 v11 = self->mUnk18;
        m23 = v11;
    }
    u64 v12 = At<u64>(G_710182C348, 0x10);
    u64 v13 = At<u64>(G_710182C348, 0);
    u64 v14 = At<u64>(G_710182C348, 0x20);
    u64 m39;
    u64 m40;
    u64 m41;
    if (m23 != 0) {
        u64 t8 = (u64)(m23 - v13);  // cold
        u64 t9 = (u64)(t8 >> 17);  // cold
        u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // cold
        u8* t11 = (u8*)((u64)((u8*)v12) + t10);  // cold
        u64 v15 = At<u64>(t11, 0);  // cold
        u64 t12 = (u64)((v15 == 0) ? v14 : v15);  // cold
        u64 m30;  // cold
        u64 m31;  // cold
        u64 m32;  // cold
        if (t12 == 0) {  // cold
            m30 = v13;  // cold
            m31 = v12;  // cold
            m32 = v14;  // cold
        } else {
            u8* v16 = At<u8*>((void*)t12, 0);  // cold
            ((void (*)(u64, u64))At<u64>(v16, 0x30))(t12, m23);  // cold
            u64 v18 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v19 = At<u64>(G_710182C348, 0);  // cold
            u64 v20 = At<u64>(G_710182C348, 0x20);  // cold
            m30 = v19;  // cold
            m31 = v18;  // cold
            m32 = v20;  // cold
        }
        m39 = m30;  // cold
        m40 = m31;  // cold
        m41 = m32;  // cold
    } else {
        m39 = v13;
        m40 = v12;
        m41 = v14;
    }
    u64 t13 = (u64)((u64)self - m39);
    u64 t14 = (u64)(t13 >> 17);
    u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
    u8* t16 = (u8*)((u64)((u8*)m40) + t15);
    u64 v21 = At<u64>(t16, 0);
    u64 t17 = (u64)((v21 == 0) ? m41 : v21);
    if (t17 == 0) {
        return t17;  // cold
    }
    u64 v23 = (u64)VtableEntry(t17, 0x30);
    return ((u64 (*)(u64, void*, u64))v23)(t17, self, v23);
}
