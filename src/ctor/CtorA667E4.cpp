// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100A6694C(u64, void*) __asm__("Fn_7100A6694C");

struct ObjA667E4;

void InitA667E4(ObjA667E4* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x7100A667E4
void InitA667E4(ObjA667E4* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    if (!(!(At<f32>(a4, 0xC) > 0.0f))) {
        u8* t0 = (u8*)((u64)(a1) + 0x6F0178ull);
        u8* v1 = At<u8*>(t0, 0);
        u64 v2 = (u64)(s32)At<u32>(v1, 0x60);
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(v1, 0x68);
            u64 t1 = v3 + (v2 << 4);
            u64 l0 = v3;
            u64 l1 = v2 << 4;
            for (;;) {
                u8* v4 = At<u8*>(l0, 0);  // warm
                if (v4 == 0) {  // warm
                    u64 t3 = l1 - 0x10ull;  // warm
                    if (l1 != 0x10ull) {  // warm
                        u64 nl0 = (u64)l0 + 0x10;  // warm
                        u64 nl1 = t3;  // warm
                        l0 = nl0;  // warm
                        l1 = nl1;  // warm
                        continue;  // warm
                    }
                    break;  // warm
                }
                u64 v5 = At<u64>(v4, 0x10);  // warm
                if (v5 != 0) {  // warm
                    u64 l4 = l0;  // warm
                    u64 l5 = (u64)v4 + 0x10;  // warm
                    u64 l6 = v5;  // warm
                    for (;;) {  // warm
                        u8* t4 = (u8*)((u64)((l6 != 0) ? (u64)((u64)l6 + 0x40) : l5));  // warm
                        u64 v6 = At<u64>(t4, 0);  // warm
                        u32 m7;  // warm
                        u64 m4;  // warm
                        u64 m5;  // warm
                        u64 m6;  // warm
                        if (v6 == 0) {  // warm
                            u32 m3;  // warm
                            u64 m0;  // warm
                            u64 m1;  // warm
                            u64 m2;  // warm
                            u64 l7 = l4;  // warm
                            for (;;) {  // warm
                                if ((u64)((u64)l7 + 0x10) == t1) {  // warm
                                    m3 = 1;  // warm
                                    m0 = t1;  // warm
                                    m1 = l5;  // warm
                                    m2 = 0;  // warm
                                    break;  // warm
                                }
                                u8* v7 = At<u8*>(l7, 0x10);  // warm
                                if (v7 == 0) {  // warm
                                    l7 = (u64)((u64)l7 + 0x10);  // warm
                                    continue;  // warm
                                }
                                u64 v8 = At<u64>(v7, 0x10);  // warm
                                if (v8 == 0) {  // warm
                                    l7 = (u64)((u64)l7 + 0x10);  // warm
                                    continue;  // warm
                                }
                                m3 = 0;  // warm  // cold
                                m0 = (u64)((u64)l7 + 0x10);  // warm  // cold
                                m1 = (u64)((u64)v7 + 0x10);  // warm  // cold
                                m2 = v8;  // warm  // cold
                                break;  // warm  // cold
                            }
                            m7 = m3;  // warm
                            m4 = m0;  // warm
                            m5 = m1;  // warm
                            m6 = m2;  // warm
                        } else {
                            m7 = 0;  // warm
                            m4 = l4;  // warm
                            m5 = l5;  // warm
                            m6 = v6;  // warm
                        }
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(l6, 0x18));
                        if (ent0) {
                            u64 v13 = At<u64>((u8*)((u64)ent0), 0x20);  // warm
                            if (v13 != 0) {
                                if ((At<u8>(v13, 0x1C) & 0xF8u) == 0xD8u) {
                                    u8* r0 = (u8*)Fn_7100A6694C(v13, a1);  // warm
                                    if (r0 != 0) {  // warm
                                        if (At<u8>(At<u8*>(r0, 0x30), 0x6D) != 0) {  // warm
                                            At<u8>(r0, 0x1A0) = 1;  // warm  // warm 300
                                        } else {
                                            At<u16>(r0, 0x19E) = 0x101;  // warm
                                        }
                                    }
                                }
                            }
                        }
                        if (m7 == 0) {  // warm
                            l4 = m4;  // warm
                            l5 = m5;  // warm
                            l6 = m6;  // warm
                            continue;  // warm
                        }
                        break;  // warm
                    }
                    break;  // warm
                }
                u64 t10 = l1 - 0x10ull;  // warm
                if (l1 != 0x10ull) {  // warm
                    u64 nl0 = (u64)l0 + 0x10;  // warm
                    u64 nl1 = t10;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    continue;  // warm
                }
                break;  // warm
            }
        }
    }
}
