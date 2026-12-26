// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE77C[] __asm__("g_71013CE77C");
u64 LazyObjectOwner_Get(void*, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct ObjB8D144 {
    u8 mPad00[0xA];
    u16 mUnk0A;  // 0x0A
    u8 mPad0C[0xC];
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

void InitB8D144(ObjB8D144* self, u8* a1);

// 0x7100B8D144
void InitB8D144(ObjB8D144* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x55);
    u64 m34;
    if (v0 != 0) {
        u8* v1 = At<u8*>(a1, 0x108);
        u64 m28;
        if (v1 == 0) {
            m28 = (u64)self;
        } else {
            u32 v2 = At<u32>(a1, 0xD0);
            u64 m2;
            if ((s32)v2 < (s32)1) {
                m2 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v3 = At<u64>(a1, 0xD8);
                u64 m0;
                u64 l0 = 0;
                for (;;) {
                    u8* t0 = (u8*)((u64)&((u64*)(v3))[l0]);
                    if (At<u64>(t0, 0) == (u64)self) {
                        m0 = l0;
                        break;
                    }
                    if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    }
                    m0 = 0xFFFFFFFFFFFFFFFF;
                    break;
                }
                m2 = m0;
            }
            u32 t1 = (u32)(((u32)self->mUnk0A) - 0x90u);
            u64 m21;
            if (t1 > 4) {
                m21 = (u64)self;
            } else {
                u32 v6 = At<u32>(v1, 0);
                u64 m14;
                if ((s32)v6 < (s32)1) {
                    m14 = (u64)self;
                } else {
                    u64 v7 = At<u64>(a1, 0xE8);
                    u64 t2 = m2 << 32;
                    u64 v8 = At<u64>(v1, 0x8);
                    u64 v9 = At<u64>(v1, 0x18);
                    u8* t3 = (u8*)((u64)(v7 + (u64)((s64)t2 >> 28)));
                    u64 t4 = (u64)(s16)t1;
                    u8* t5 = (u8*)((u64)(G_71013CE77C) + (t4 << 2));
                    u32 v10 = At<u32>(t5, 0);
                    u64 v11 = At<u64>(t3, 0);
                    u64 v12 = At<u64>(t3, 0x8);
                    u64 m7;
                    u64 l1 = 0;
                    u64 l2 = (u64)((u64)v8 + 0x8);
                    u64 l3 = v9;
                    u64 l4 = 0;
                    for (;;) {  // warm
                        u32 t6 = (u32)(At<u32>((void*)l3, 0) & 7);  // cold
                        if (t6 != v10) {  // cold
                            u64 t7 = l4 + 0x1000000000000ull;  // cold
                            if ((u64)v6 != (u64)((u64)l1 + 0x1)) {  // cold
                                u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                                u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                                u64 nl4 = t7;  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                continue;  // cold
                            }
                            m7 = (u64)self;  // cold
                            break;  // cold
                        }
                        if (At<u64>((void*)l2, -8) == v11) {  // cold
                            if (At<u64>((void*)l2, 0) != v12) {  // cold
                                u64 t8 = l4 + 0x1000000000000ull;  // cold
                                if ((u64)v6 != (u64)((u64)l1 + 0x1)) {  // cold
                                    u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                                    u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                                    u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                                    u64 nl4 = t8;  // cold
                                    l1 = nl1;  // cold
                                    l2 = nl2;  // cold
                                    l3 = nl3;  // cold
                                    l4 = nl4;  // cold
                                    continue;  // cold
                                }
                                m7 = (u64)self;  // cold
                                break;  // cold
                            }
                            u32 t9 = (u32)(~(u32)l1);  // cold
                            if ((u64)((u64)t9 & 0xFFFFull) == 0) {  // cold
                                m7 = (u64)self;  // cold
                                break;  // cold
                            }
                            u8* t10 = (u8*)((u64)(v9 + (u64)((s64)l4 >> 45)));  // cold
                            u32 v16 = At<u32>(t10, 0x4);  // cold
                            self->mUnk18 = v16;  // cold
                            u32 t11 = (u32)((v16 >> 26) & 7);  // cold
                            u32 v17 = (u32)self->mUnk1C;  // cold
                            u64 r0 = LazyObjectOwner_Get(a1, (u64)t11, (u64)v17);  // cold
                            u64 v19 = (u64)VtableEntry(r0, 0x48);  // cold
                            u64 r1 = ((u64 (*)(u64, void*, void*))v19)(r0, a1, (u8*)self + 0x18);  // cold
                            self->mUnk18 = (u32)r1;  // cold
                            m7 = r1;  // cold
                            break;  // cold
                        }
                        u64 t12 = l4 + 0x1000000000000ull;  // cold
                        if ((u64)v6 != (u64)((u64)l1 + 0x1)) {  // cold
                            u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                            u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                            u64 nl4 = t12;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            l4 = nl4;  // cold
                            continue;  // cold
                        }
                        m7 = (u64)self;  // cold
                        break;  // cold
                    }
                    m14 = m7;
                }
                m21 = m14;
            }
            m28 = m21;
        }
        m34 = m28;
    } else {
        m34 = (u64)self;
    }

}
