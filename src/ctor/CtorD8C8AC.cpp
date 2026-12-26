// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C3484[] __asm__("g_71013C3484");
u64 Fn_7100D8DC6C(u64) __asm__("Fn_7100D8DC6C");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8C8AC;

u32 GetD8C8AC(ObjD8C8AC* self, u64 a1, u8* a2, u8* a3);

// 0x7100D8C8AC
u32 GetD8C8AC(ObjD8C8AC* self, u64 a1, u8* a2, u8* a3) {
    u64 r0 = MaskedChildSet_Find(a1, (u64)At<u32>(a2, 0x4));
    u32 m25;
    if (r0 == 0) {
        u32 t0 = At<u16>(a3, 0) & 1;
        m25 = t0 - 1;
    } else {
        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x18))(r0);
        u32 m22;
        if ((u32)r1 > 5) {
            u32 t2 = At<u16>(a3, 0) & 1;
            m22 = t2 - 1;
        } else {
            u32 m18;
            switch ((u32)r1) {
            case 0:
                {
                    u8* r2 = (u8*)Fn_7100D8DC6C(r0);
                    u32 v5 = At<u8>(r2, 0x80);
                    u32 v6 = At<u32>(a3, 0);
                    u32 m6;
                    if (v5 == 0) {
                        u32 m0;  // cold
                        if (((v6 >> 1) & 1) == 0) {  // cold
                            u32 t4 = At<u16>(a3, 0) & 1;  // cold
                            m0 = t4 - 1;  // cold
                        } else {
                            m0 = 1;  // cold
                        }
                        m6 = m0;  // cold
                    } else {
                        u32 m4;
                        if (((v6 >> 2) & 1) == 0) {
                            u32 m2;  // cold
                            if (((v6 >> 1) & 1) == 0) {  // cold
                                u32 t6 = At<u16>(a3, 0) & 1;  // cold
                                m2 = t6 - 1;  // cold
                            } else {
                                m2 = 1;  // cold
                            }
                            m4 = m2;  // cold
                        } else {
                            m4 = 2;
                        }
                        m6 = m4;
                    }
                    m18 = m6;
                }
                break;
            case 2:
                {
                    u32 v9 = At<u8>(a3, 0);
                    u32 m8;
                    if (((v9 >> 4) & 1) == 0) {
                        u32 t8 = At<u16>(a3, 0) & 1;
                        m8 = t8 - 1;
                    } else {
                        m8 = 4;
                    }
                    m18 = m8;
                }
                break;
            case 4:
                {
                    u32 v11 = At<u8>(a3, 0);
                    u32 m10;
                    if (((v11 >> 6) & 1) == 0) {
                        u32 t10 = At<u16>(a3, 0) & 1;
                        m10 = t10 - 1;
                    } else {
                        m10 = 6;
                    }
                    m18 = m10;
                }
                break;
            case 1:
                {
                    u32 v13 = At<u8>(a3, 0);  // warm 1
                    u32 m12;  // warm 1
                    if (((v13 >> 3) & 1) == 0) {  // warm 1
                        u32 t12 = At<u16>(a3, 0) & 1;
                        m12 = t12 - 1;
                    } else {  // warm 1
                        m12 = 3;
                    }
                    m18 = m12;  // warm 1
                }
                break;
            case 3:
                {
                    u32 v15 = At<u8>(a3, 0);  // warm 1
                    u32 m14;  // warm 1
                    if (((v15 >> 5) & 1) == 0) {  // warm 1
                        u32 t14 = At<u16>(a3, 0) & 1;
                        m14 = t14 - 1;
                    } else {  // warm 1
                        m14 = 5;
                    }
                    m18 = m14;  // warm 1
                }
                break;
            case 5:
                {
                    u32 v17 = At<u8>(a3, 0);
                    u32 m16;
                    if (((v17 >> 7) & 1) != 0) {
                        m16 = 7;  // cold
                    } else {
                        u32 t16 = At<u16>(a3, 0) & 1;
                        m16 = t16 - 1;
                    }
                    m18 = m16;
                }
                break;
            }
            m22 = m18;
        }
        m25 = m22;
    }
    return m25;
}
