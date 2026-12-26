// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD176D4 {
    u8 mPad00[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x4F];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

void InitD176D4(ObjD176D4* self);

// 0x7100D176D4
void InitD176D4(ObjD176D4* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        At<u8>((u8*)self->mUnk50, 0x3F) = 0;
    } else {
        u8* v2 = (u8*)self->mUnk50;
        u32 t0 = (u32)(v0 & 1);
        At<u8>(v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u8* v3 = (u8*)self->mUnk50;
            RawMemcpy(v3 + 0x8, (u8*)self + 0x60, 0x30);
            At<u8>(v3, 0x3E) = (u8)((u32)self->mUnk96);
            At<u16>(v3, 0x3C) = (u16)((u32)self->mUnk94);
            At<u8>(v3, 0x40) = (u8)((u32)self->mUnk97);
            At<u32>(v3, 0x38) = self->mUnk90;
            At<u8>(v3, 0x41) = (u8)((u32)self->mUnk98);
        }
    }
    u64 v9 = self->mUnk50;
    if (v9 != (u64((u8*)self + 0xA0))) {
        At<u32>((void*)v9, 0x48) = 0;
        u32 v10 = self->mUnkE8;
        if (v10 != 0) {
            u32 v11 = At<u32>((void*)v9, 0x4C);
            u64 t1 = (u64)(s32)v10;
            u64 m23;
            if (v11 < v10) {
                At<void*>(frame, 0x8) = (u8*)self + 0xE8;
                u64 r1 = AllocTagged(t1 << 4, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v12 = At<u64>((void*)v9, 0x50);
                u64 v13 = (u64)(s32)At<u32>((void*)v9, 0x48);
                u8* m9;
                if ((u32)v13 != 0) {
                    u8* l0 = (u8*)(v12);
                    u8* l1 = (u8*)r1;
                    u64 l2 = v13 << 4;
                    for (;;) {
                        u64 nl0 = (u64)l0 + 0x10;
                        u64 nl1 = (u64)l1 + 0x10;
                        u64 v14 = At<u64>(l0, 0);
                        u64 v15 = At<u64>(l0, 0x8);
                        u64 t4 = l2 - 0x10ull;
                        At<u64>(l1, 0) = v14;
                        At<u64>(l1, 0x8) = v15;
                        if (l2 == 0x10ull) {
                            break;
                        }
                        l0 = (u8*)(nl0);  // cold
                        l1 = (u8*)(nl1);  // cold
                        l2 = t4;  // cold
                    }
                    m9 = (u8*)(At<u64>((void*)v9, 0x50));
                } else {
                    m9 = (u8*)(v12);
                }
                u64 m13;
                if ((u64)m9 != 0) {
                    u64 t9 = (u64)HeapOwner(m9);
                    u64 m11;
                    if (t9 == 0) {
                        m11 = r1;
                    } else {
                        u8* v21 = At<u8*>((void*)t9, 0);
                        At<u64>(frame, 0) = r1;
                        ((void (*)(u64, u64))At<u64>(v21, 0x30))(t9, (u64)m9);
                        m11 = At<u64>(frame, 0);
                    }
                    m13 = m11;
                } else {
                    m13 = r1;
                }
                At<u64>((void*)v9, 0x50) = m13;
                At<u32>((void*)v9, 0x4C) = v10;
                u64 v24 = (u64)(s32)self->mUnkE8;
                u64 m18;
                if ((u32)v24 == 0) {
                    m18 = v24;
                } else {
                    u64 v25 = self->mUnkF0;
                    u64 t10 = (u64)(v25 + (v24 << 4));
                    u8* v26 = At<u8*>(frame, 0x8);
                    u8* l3 = (u8*)(m13);
                    u8* l4 = (u8*)(v25);
                    for (;;) {
                        u64 nl3 = (u64)l3 + 0x10;
                        u64 nl4 = (u64)l4 + 0x10;
                        u64 v27 = At<u64>(l4, 0);
                        u64 v28 = At<u64>(l4, 0x8);
                        At<u64>(l3, 0) = v27;
                        At<u64>(l3, 0x8) = v28;
                        if ((u64)(l4 + 0x10) != t10) {
                            l3 = (u8*)(nl3);
                            l4 = (u8*)(nl4);
                            continue;
                        }
                        break;
                    }
                    m18 = (u64)At<u32>(v26, 0);
                }
                m23 = m18;
            } else {
                u64 v30 = self->mUnkF0;
                u64 t11 = (u64)(v30 + (t1 << 4));
                u8* l5 = (u8*)(At<u64>((void*)v9, 0x50));
                u8* l6 = (u8*)(v30);
                for (;;) {
                    u64 nl5 = (u64)l5 + 0x10;
                    u64 nl6 = (u64)l6 + 0x10;
                    u64 v32 = At<u64>(l6, 0);
                    u64 v33 = At<u64>(l6, 0x8);
                    At<u64>(l5, 0) = v32;
                    At<u64>(l5, 0x8) = v33;
                    if ((u64)(l6 + 0x10) != t11) {
                        l5 = (u8*)(nl5);
                        l6 = (u8*)(nl6);
                        continue;
                    }
                    break;
                }
                m23 = (u64)self->mUnkE8;
            }
            At<u32>((void*)v9, 0x48) = (u32)m23;
        } else {
            u8* v35 = At<u8*>((void*)v9, 0x50);
            if (v35 != 0) {
                HeapFreeSel(v35);  // inline HeapFreeSel
            }
            At<u64>((void*)v9, 0x48) = 0;
            At<u64>((void*)v9, 0x50) = 0;
        }
    }
}
