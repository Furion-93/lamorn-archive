// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjF8E764 {
    u8 mPad00[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u32 mUnk128;  // 0x128
};

void InitF8E764(ObjF8E764* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100F8E764
void InitF8E764(ObjF8E764* self, u8* a1, u8* a2, u64 a3, u8* a4) {  // hot
    u8* t0 = (u8*)((u64)((u64)self + 0x4DD8));
    if (At<u32>(a4, 0x24) == 0) {
        f32 t1 = __builtin_fabsf(At<f32>(a4, 0xC));
        f32 v2 = At<f32>(kEpsilon, 0);
        if (!(t1 < v2)) {
            u32 v3 = At<u32>(a2, 0);
            u32 m85;
            if (v3 == 0xFFFFFFFF) {
                m85 = 0xFFFFFFFF;
            } else {
                EntityEntry* table = ((EntityWorld*)a1)->mEntries;
                u8* v4 = (u8*)table[v3 & 0x1FFFF].mEntity;
                if (v4 == 0) {
                    m85 = v3;
                } else {
                    if (At<u32>(v4, 0x18) != v3) {
                        m85 = v3;
                    } else {
                        if ((At<u8>(v4, 0x1C) & 6) != 2) {
                            m85 = v3;
                        } else {
                            u8* v7 = At<u8*>(v4, 0x20);
                            if (v7 == 0) {
                                m85 = v3;
                            } else {
                                u32 v13 = ((const ParamSet*)v7)->GetCounted(0xB692D28B);  // inline GetCounted
                                if (v13 == 0xFFFFFFFF) {
                                    m85 = v3;
                                } else {
                                    u64 v14 = (u64)table[v13 & 0x1FFFF].mEntity;
                                    if (v14 == 0) {
                                        m85 = v3;
                                    } else {
                                        if (At<u32>(v14, 0x18) != v13) {
                                            m85 = v3;
                                        } else {
                                            if ((At<u8>(v14, 0x1C) & 6) != 2) {
                                                m85 = v3;
                                            } else {
                                                u64 v18 = (u64)VtableEntry(v14, 0x10);
                                                u32 r0 = ((u32 (*)(u64, f32, f32))v18)(v14, t1, v2);
                                                if (r0 != 0xB692D28B) {
                                                    m85 = v3;
                                                } else {
                                                    u8* v19 = At<u8*>(v14, 0);
                                                    u32 r1 = ((u32 (*)(u64))At<u64>(v19, 0x10))(v14);
                                                    if (r1 != 0xB692D28B) {
                                                        m85 = v3;
                                                    } else {
                                                        m85 = At<u32>(v14, 0xA08);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (m85 != self->mUnk120) {
                At<u32>(t0, 0) = 0;  // cold
            }
            self->mUnk128 = m85;
            At<u32>(t0, 0xC) = 0;
        }
    }
    At<u32>(t0, 0x10) = 0;
}
