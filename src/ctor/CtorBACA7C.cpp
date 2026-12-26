// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017737E0[] __asm__("g_71017737E0");
extern u8 Vtable_7101774F80[] __asm__("g_7101774F80");
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void ReadHeader(void*, void*) __asm__("Fn_710036D114");
void CInputStream_Read(void*, u64, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjBACA7C {
    u8 mPad00[0xE];
    u8 mUnk0E;  // 0x0E
    u8 mPad0F[0x1];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 InitBACA7C(ObjBACA7C* self, u8* a1);

// 0x7100BACA7C
u32 InitBACA7C(ObjBACA7C* self, u8* a1) {
    alignas(8) u8 loc8[0x98];
    if (self->mUnk0E != 0) {
        return 1;
    } else {
        u8* v1 = At<u8*>(a1, 0x58);
        u32 v2 = At<u32>(v1, 0);
        u32 m44;
        if ((s32)v2 < (s32)1) {
            m44 = 1;
        } else {
            u64 v3 = (u64)(s32)self->mUnk10;
            u64 v4 = (u64)(s32)self->mUnk14;
            u64 v5 = At<u64>(v1, 0x10);
            u32 t0 = (u32)v4 + (u32)v3;
            u64 m1;
            u64 l0 = 0;
            u64 l1 = 0;
            for (;;) {
                u8* t1 = (u8*)((u64)((u8*)v5) + (l0 << 3));
                u8* v6 = At<u8*>(t1, 0);
                if (At<u8>(v6, 0x18) == 3) {
                    u32 v8 = At<u32>(v6, 0);
                    if ((s32)v8 > (s32)(u32)v3) {
                        u32 t2 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v2) ? 1 : 0);
                        if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                            u64 nl0 = (u64)l0 + 0x1;
                            u64 nl1 = (u64)t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = (u64)t2;
                            break;
                        }
                    } else {
                        if ((s32)t0 <= (s32)(At<u32>(v6, 0x4) + v8)) {
                            m1 = l1;
                            break;
                        } else {
                            u32 t4 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v2) ? 1 : 0);
                            if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                                u64 nl0 = (u64)l0 + 0x1;
                                u64 nl1 = (u64)t4;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m1 = (u64)t4;
                                break;
                            }
                        }
                    }
                } else {
                    u32 t5 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v2) ? 1 : 0);
                    if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                        u64 nl0 = (u64)l0 + 0x1;
                        u64 nl1 = (u64)t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m1 = (u64)t5;
                        break;
                    }
                }
            }
            u32 m38;
            if ((((u32)m1 >> 0) & 1) == 0) {
                u32 m32;
                u64 l3 = (u64)v2;
                u64 l4 = v5;
                for (;;) {
                    u8* v10 = At<u8*>(l4, 0);
                    u32 v11 = At<u32>(v10, 0);
                    if ((s32)v11 > (s32)(u32)v3) {
                        u64 t6 = l3 - 1;
                        if (l3 != 1) {
                            u64 nl3 = t6;
                            u64 nl4 = (u64)l4 + 0x8;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m32 = 0;
                            break;
                        }
                    } else {
                        u32 t7 = At<u32>(v10, 0x4) + v11;
                        if (((s32)t7 > (s32)(u32)v3) ? (s32)t0 <= (s32)t7 : 0) {
                            if (At<u8>(v10, 0x18) != 3) {
                                m32 = 0;
                                break;
                            } else {
                                u64 v14 = At<u64>(v10, 0x20);
                                At<u64>(loc8, 0x10) = v4;
                                At<u64>(loc8, 0x18) = v4;
                                u8* v15 = (u8*)self->mUnk20;
                                At<u8>(loc8, 0x2A) = 0;
                                At<u16>(loc8, 0x28) = 0x100;
                                At<u64>(loc8, 0x30) = 0;
                                At<u64>(loc8, 0x38) = 1;
                                At<u64>(loc8, 0x20) = v14 + v3;
                                At<void*>(loc8, 0) = Vtable_7101774F80;
                                At<u64>(loc8, 0x8) = 0;
                                ReadHeader(loc8 + 0x40, loc8);
                                u32 v16 = At<u32>(v15, 0);
                                u64 v17 = At<u64>(v15, 0x18);
                                u64 t11 = (u64)(s32)((v16 + (v16 << 1)) << 2);
                                CInputStream_Read(loc8, v17, t11, 0);
                                u32 v18 = At<u32>(v15, 0x4);
                                u64 v19 = At<u64>(v15, 0x20);
                                u64 t14 = (u64)(s32)((v18 + (v18 << 1)) << 2);
                                CInputStream_Read(loc8, v19, t14, 0);
                                u32 v20 = At<u32>(v15, 0);
                                At<u8>(v15, 0x40) = 1;
                                At<u32>(v15, 0x10) = v20;
                                self->mUnk0E = 1;
                                At<void*>(loc8, 0) = Vtable_71017737E0;
                                if (At<u8>(loc8, 0x28) != 0) {
                                    u32 v22 = At<u8>(loc8, 0x2A);
                                    u64 v23 = At<u64>(loc8, 0x20);
                                    if (v22 != 0) {
                                        FreeGameMemory(v23);
                                    } else {
                                        if (v23 != 0) {
                                            HeapFreeSel((void*)v23);  // inline HeapFreeSel
                                        }
                                    }
                                }
                                m32 = 1;
                                break;
                            }
                        } else {
                            u64 t20 = l3 - 1;
                            if (l3 == 1) {
                                m32 = 0;
                                break;
                            }
                            u64 nl3 = t20;
                            u64 nl4 = (u64)l4 + 0x8;
                            l3 = nl3;
                            l4 = nl4;
                        }
                    }
                }
                m38 = m32;
            } else {
                m38 = 1;
            }
            m44 = m38;
        }
        return m44;
    }
}
