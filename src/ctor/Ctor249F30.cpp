// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE287[] __asm__("g_71013CE287");
void Fn_71004461C8(void*, u64) __asm__("Fn_71004461C8");
void Fn_7100446340(u64, u64) __asm__("Fn_7100446340");
u64 AllocTagged(u32, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct Obj249F30 {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

struct Arg1_249F30 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x3C];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100249F30(Obj249F30* self, Arg1_249F30* a1) __asm__("Fn_7100249F30");

// 0x7100249F30
void Fn_7100249F30(Obj249F30* self, Arg1_249F30* a1) {
    self->mUnk50 = 0;
    u32 v0 = self->mUnk54;
    u32 m31;
    u32 m32;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x60, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk58;
        u64 v2 = (u64)(s32)self->mUnk50;
        u64 m12;
        if ((u32)v2 != 0) {
            u8 (*l0)[0x60] = (u8 (*)[0x60])(r0);
            u64 l1 = v1;
            u8 (*e0)[0x60] = (u8 (*)[0x60])((u8*)l0 + ((v2 + (v2 << 1)) << 5));
            for (; l0 != e0; ++l0) {
                Fn_7100446340(((u64)l0), l1);
                l1 = (u64)l1 + 0x60;
            }
            m12 = self->mUnk58;
        } else {
            m12 = v1;
        }
        if (m12 != 0) {
            HeapFree((void*)m12);
        }
        self->mUnk58 = r0;
        u32 v10 = self->mUnk50;
        self->mUnk54 = 1;
        m31 = v10;
        m32 = 1;
    } else {
        m31 = 0;
        m32 = v0;
    }
    u32 m39;
    if ((s32)m31 >= (s32)m32) {
        u64 t9 = (u64)(s32)(m32 << 1);
        Fn_71004461C8((u8*)self + 0x50, t9);
        m39 = self->mUnk50;
    } else {
        m39 = m31;
    }
    u64 v12 = self->mUnk58;
    self->mUnk50 = m39 + 1;
    u32 v13 = a1->mUnk00;
    u8* t11 = (u8*)((u64)(v12 + (u64)(s64)(s32)m39 * (u64)(s64)(s32)0x60u));
    At<u32>(t11, 0) = v13;
    RawMemcpy(t11 + 0x4, (u8*)a1 + 0x4, 0x3C);
    u32 t12 = v13 - 1;
    if (!(t12 > 4)) {
        u64 t13 = (u64)(s32)m39;
        switch (t12) {
        case 1:
            break;
        case 3:
            {
                u64 v14 = a1->mUnk40;
                u64 v15 = a1->mUnk48;
                u64 v16 = a1->mUnk50;
                u64 v17 = a1->mUnk58;
                u8* t14 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u));
                At<u64>(t14, 0x58) = v17;
                At<u64>(t14, 0x48) = v15;
                At<u64>(t14, 0x50) = v16;
                At<u64>(t14, 0x40) = v14;
            }
            break;
        case 2:
            {
                u8* t15 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u));
                u64 v19 = a1->mUnk48;
                At<u64>(t15, 0x40) = a1->mUnk40;
                At<u64>(t15, 0x48) = v19;
            }
            break;
        case 0:
            {
                u64 v20 = a1->mUnk50;
                u8* t16 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u));
                u64 v21 = a1->mUnk40;
                u64 v22 = a1->mUnk48;
                At<u64>(t16, 0x50) = v20;
                At<u64>(t16, 0x40) = v21;
                At<u64>(t16, 0x48) = v22;
            }
            break;
        case 4:
            {
                u32 v23 = At<u32>(a1, 0x58);
                u8* t17 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u));
                u64 v24 = a1->mUnk40;
                u64 v25 = a1->mUnk48;
                u64 v26 = a1->mUnk50;
                At<u32>(t17, 0x58) = v23;
                At<u64>(t17, 0x48) = v25;
                At<u64>(t17, 0x50) = v26;
                At<u64>(t17, 0x40) = v24;
            }
            break;
        }
    }
}
