// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100524CF4(u64) __asm__("Fn_7100524CF4");

struct Obj524BAC {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100524BAC(Obj524BAC* self) __asm__("Fn_7100524BAC");

// 0x7100524BAC
[[gnu::cold]] u64 Fn_7100524BAC(Obj524BAC* self) {
    u64 v0 = self->mUnk38;
    u8* m10;
    if (v0 != 0) {
        u8* v1 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 v3 = At<u64>(v1 + (u64)(((v0 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u8* t4 = (u8*)((v3 == 0) ? v4 : v3);  // cold
        if ((u64)t4 == 0) {  // cold
            m10 = t4;  // cold
        } else {
            u8* v5 = At<u8*>(t4, 0);  // cold
            u8* r0 = (u8*)(((u64 (*)(u64, u64))At<u64>(v5, 0x30))((u64)t4, v0));  // cold
            m10 = r0;  // cold
        }
    } else {
        m10 = (u8*)((u64)self);
    }
    u8* v7 = (u8*)(self->mUnk18);
    u64 v8 = (u64)(s32)self->mUnk10;
    u8* m23;
    u8* m22;
    if ((u32)v8 == 0) {
        m23 = v7;
        m22 = m10;
    } else {
        u8* l0 = m10;
        u8* l1 = v7;
        u64 l2 = v8 << 3;
        for (; l2 != 0; l2 -= 8) {  // count 3000
            asm("" : "+r"(l2));  // count 3000
            u64 v9 = At<u64>(l1, 0);  // count 3000
            u8* m18;  // count 3000
            if (v9 == 0) {  // count 3000
                m18 = l0;  // count 3000
            } else {
                At<u64>(l1, 0) = 0;  // count 3000
                Fn_7100524CF4(v9);  // count 3000
                u8* v11 = At<u8*>(G_710182C348, 0x10);  // count 3000
                u64 v10 = At<u64>(G_710182C348, 0);  // count 3000
                u64 v12 = At<u64>(v11 + (u64)(((v9 - v10) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // count 3000
                u64 v13 = At<u64>(G_710182C368, 0);  // count 3000
                u8* t10 = (u8*)((v12 == 0) ? v13 : v12);  // count 3000
                if ((u64)t10 == 0) {  // count 3000
                    m18 = t10;  // count 3000
                } else {
                    u8* r2 = (u8*)(((u64 (*)(u64, u64))VtableEntry(t10, 0x30))((u64)t10, v9));  // count 3000
                    m18 = r2;  // count 3000
                }
            }
            l0 = m18;  // count 3000
            l1 = l1 + 0x8;  // count 3000
        }
        m22 = l0;
        u8* v16 = (u8*)(self->mUnk18);
        m23 = v16;
    }
    if ((u64)m23 != 0) {
        u8* v17 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 v18 = At<u64>(G_710182C348, 0);  // cold
        u64 v19 = At<u64>(v17 + (u64)((((u64)m23 - v18) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 v20 = At<u64>(G_710182C368, 0);  // cold
        u8* t16 = (u8*)((v19 == 0) ? v20 : v19);  // cold
        if ((u64)t16 == 0) {  // cold
            return (u64)t16;  // cold
        } else {
            u8* v21 = At<u8*>(t16, 0);  // cold
            u64 v22 = At<u64>(v21, 0x30);  // cold
            return ((u64 (*)(u64, u64, u64))v22)((u64)t16, (u64)m23, v22);  // cold
        }
    } else {
        return (u64)m22;
    }
}
