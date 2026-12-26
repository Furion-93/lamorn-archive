// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100B11E40(void*, void*, void*, u64, u64, u64) __asm__("Fn_7100B11E40");
void Fn_7100B11FC0(void*, void*, void*, void*, u64, u64) __asm__("Fn_7100B11FC0");
void Sort5Key8(void*, void*, void*, void*, void*, u64) __asm__("_Z9Sort5Key8P12SortRecord2CS0_S0_S0_S0_");
void RawMemcpy(u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct ObjB11C10 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u32 InitB11C10(ObjB11C10* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x7100B11C10
u32 InitB11C10(ObjB11C10* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x90];
    u64 t0 = (u64)a1 - (u64)self;
    u64 t1 = (s64)t0 >> 2;
    u64 t2 = t1 * 0x2E8BA2E8BA2E8BA3ull;
    u64 t3 = t2 - 2;
    if (t2 >= 2) {
        u32 m31;
        if (t3 > 3) {
            Fn_7100B11E40(self, (u8*)self + 0x2C, (u8*)self + 0x58, a2, a4, a2);
            u32 m14;
            if ((u64)((u64)self + 0x84) == (u64)a1) {
                m14 = 1;
            } else {
                u32 m9;
                u64 l0 = (u64)self + 0x58;
                u64 l1 = 0;
                u64 l2 = 0;
                u64 l3 = (u64)self + 0x84;
                for (;;) {
                    u32 v0 = At<u32>(l0, 0x8);
                    u32 v1 = At<u32>(l3, 0x8);
                    if (v1 < v0) {
                        u64 v2 = At<u64>(l3, 0xC);
                        u64 v3 = At<u64>(l3, 0x14);
                        At<u64>(frame, 0) = v2;
                        At<u64>(frame, 0x8) = v3;
                        u64 v4 = At<u64>(l3, 0x1C);
                        u64 v5 = At<u64>(l3, 0x24);
                        u64 v6 = At<u64>(l3, 0);
                        At<u64>(frame, 0x10) = v4;
                        At<u64>(frame, 0x18) = v5;
                        u64 m8;
                        u64 l4 = l1;
                        for (;;) {
                            u64 t4 = (u64)self + l4;
                            u64 t5 = t4 + 0x58ull;
                            u64 t6 = t4 + 0x84ull;
                            RawMemcpy(t6, t5, 0x2B, 0, 0, 0);
                            if ((u64)(l4 + 0x58ull) == 0) {
                                m8 = (u64)self;
                                break;
                            } else {
                                u32 v7 = At<u32>(t4, 0x34);
                                if (v1 < v7) {
                                    l4 = (u64)((u64)l4 - 0x2C);
                                    continue;
                                } else {
                                    u64 t7 = (u64)((u64)self + (u64)((u64)l4 - 0x2C));
                                    u64 t8 = t7 + 0x84ull;
                                    m8 = t8;
                                    break;
                                }
                            }
                        }
                        u64 v8 = At<u64>(frame, 0);
                        u64 v9 = At<u64>(frame, 0x8);
                        u32 t9 = (u32)l2 + 1;
                        At<u64>(m8, 0) = v6;
                        At<u32>(m8, 0x8) = v1;
                        At<u64>(m8, 0xC) = v8;
                        At<u64>(m8, 0x14) = v9;
                        __builtin_memcpy((u8*)m8 + 0x1C, (u8*)frame + 0x10, 0xF);
                        if (t9 != 8) {
                            if ((u64)l3 + 0x2C != (u64)a1) {
                                u64 nl0 = l3;
                                u64 nl1 = (u64)l1 + 0x2C;
                                u64 nl3 = (u64)l3 + 0x2C;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = (u64)t9;
                                l3 = nl3;
                                continue;
                            } else {
                                m9 = 1;
                                break;
                            }
                        } else {
                            u32 t10 = (u32)(((u64)((u64)l3 + 0x2C) == (u64)a1) ? 1 : 0);
                            m9 = t10;
                            break;
                        }
                    } else {
                        if ((u64)l3 + 0x2C != (u64)a1) {
                            u64 nl0 = l3;
                            u64 nl1 = (u64)l1 + 0x2C;
                            u64 nl3 = (u64)l3 + 0x2C;
                            l0 = nl0;
                            l1 = nl1;
                            l3 = nl3;
                            continue;
                        } else {
                            m9 = 1;
                            break;
                        }
                    }
                }
                m14 = m9;
            }
            m31 = m14;
        } else {
            switch ((u32)t3) {
            case 0:
                {
                    u32 v12 = At<u32>(a1, -0x24);
                    u32 v13 = self->mUnk08;
                    if (!(v12 >= v13)) {
                        RawMemcpy((u64)frame, (u64)self, 0x2C, a3, a4, a2);
                        RawMemcpy((u64)self, (u64)((u64)a1 - 0x2C), 0x2B, 0, 0, 0);
                        RawMemcpy((u64)((u64)a1 - 0x2C), (u64)frame, 0x2B, 0, 0, 0);
                    }
                }
                break;
            case 1:
                {
                    Fn_7100B11E40(self, (u8*)self + 0x2C, (u8*)a1 - 0x2C, a2, a4, a2);
                }
                break;
            case 2:
                {
                    Fn_7100B11FC0(self, (u8*)self + 0x2C, (u8*)self + 0x58, (u8*)a1 - 0x2C, a2, a2);
                }
                break;
            case 3:
                {
                    Sort5Key8(self, (u8*)self + 0x2C, (u8*)self + 0x58, (u8*)self + 0x84, (u8*)a1 - 0x2C, a2);
                }
                break;
            }
            m31 = 1;
        }
        return m31;
    } else {
        return 1;
    }
}
