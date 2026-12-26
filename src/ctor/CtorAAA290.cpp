// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
void SendBlend(u64, void*, void*, void*, u64) __asm__("Fn_71002DD480");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
void Fn_7100AAA4A0(u64, void*) __asm__("Fn_7100AAA4A0");
Result Fn_7100AAA4AC(u64, void*) __asm__("Fn_7100AAA4AC");
u64 Fn_7100AAA4C4(u64) __asm__("Fn_7100AAA4C4");
u64 Fn_7100AAA50C(void*, void*) __asm__("Fn_7100AAA50C");
void Fn_7100AAA554(void*, void*, void*) __asm__("Fn_7100AAA554");
void Free(u64) __asm__("_Z4FreePv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAAA290 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitAAA290(ObjAAA290* self, u8* a1, u64 a2);

// 0x7100AAA290
void InitAAA290(ObjAAA290* self, u8* a1, u64 a2) {
    alignas(16) u8 loc10[0x60];
    alignas(16) u8 loc0[0x10];
    u8* v0 = (u8*)self->mUnk20;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>(v0, 0x38);
    At<u32>(loc10, 0x10) = v1;
    At<u8>(loc10, 0x44) = 1;
    RawMemcpy(loc10 + 0x14, v2, 0x30);
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = 0;
    SendBlend(a2, a1, loc10 + 0x10, loc10, 0xFFFFFFFF);
    u64 v3 = (u64)(s32)At<u32>(loc10, 0);
    if ((u32)v3 != 0) {
        u64 v4 = At<u64>(loc10, 0x8);
        u64 t0 = v4 + (v3 << 2);
        u64 l0 = v4;
        for (;;) {
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(l0, 0));
            if (!ent0) {
                if ((u64)((u8*)l0 + 0x4) != t0) {
                    l0 = (u64)l0 + 0x4;
                    continue;
                } else {
                    break;
                }
            } else {
                u8* v9 = At<u8*>((u8*)((u64)ent0), 0x20);
                if (v9 == 0) {
                    if ((u64)((u8*)l0 + 0x4) != t0) {
                        l0 = (u64)l0 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v10 = At<u64>(v9, 0xF0);
                    u64 v11 = (u64)(s32)At<u32>(v9, 0xE8);
                    u64 m12;
                    if ((u32)v11 == 0) {
                        u64 m0;  // cold
                        if (v10 == (v10 + (v11 << 2))) {  // cold
                            m0 = (u64)kNoParam;
                        } else {  // cold
                            m0 = At<u64>(v9, 0xB0) + (v10 - v10);
                        }
                        m12 = m0;  // cold
                    } else {
                        u64 m6;
                        u64 l1 = v10;
                        u64 l2 = v11 << 2;
                        for (;;) {
                            if (At<u32>(l1, 0) == 0x7BDB4D92u) {
                                u64 t9 = (u64)&((f32*)(v10))[v11];
                                if (l1 == t9) {
                                    m6 = (u64)kNoParam;
                                    break;
                                } else {
                                    m6 = At<u64>(v9, 0xB0) + (l1 - v10);
                                    break;
                                }
                            } else {
                                u64 t12 = l2 - 4;
                                if (l2 == 4) {
                                    m6 = (u64)kNoParam;
                                    break;
                                }
                                l1 = (u64)l1 + 0x4;
                                l2 = t12;
                            }
                        }
                        m12 = m6;
                    }
                    u32 v15 = At<u32>(m12, 0);
                    if ((u32)(v15 + 1) != 0) {
                        u8* t15 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v15 & 0x1FFFFull)]);
                        u64 v16 = At<u64>(t15, 0);
                        u64 m17;
                        if (v16 == 0) {
                            m17 = 0;
                        } else {
                            u32 v17 = At<u32>(v16, 0x18);
                            u64 m15;
                            if (v17 != v15) {
                                m15 = 0;
                            } else {
                                u32 t16 = At<u8>(v16, 0x1C) & 6;
                                u64 m14;
                                if (t16 != 2) {
                                    m14 = 0;
                                } else {
                                    m14 = v16;
                                }
                                m15 = m14;
                            }
                            m17 = m15;
                        }
                        u64 r2 = Fn_7100AAA4C4(m17);
                        if (r2 == 0) {
                            if ((u64)((u8*)l0 + 0x4) != t0) {
                                l0 = (u64)l0 + 0x4;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            Fn_7100AAA4A0(r2, self);
                            Fn_71003821FC((u8*)self + 0x2B0, (u8*)r2 + 0x18);
                            u8* v19 = At<u8*>(r2, 0x30);
                            u64 r5 = Fn_7100AAA50C((u8*)self + 0x2D0, v19 + 0x8);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                break;
                            } else {
                                new (loc0) Result(Fn_7100AAA4AC(r2, a1));
                                u64 v20 = At<u64>(v19, 0x8);
                                u64 v21 = At<u64>(v19, 0x10);
                                At<u64>(loc10, 0x48) = v20;
                                At<u64>(loc10, 0x50) = v21;
                                At<u32>(loc10, 0x58) = At<u32>(v19, 0x18);
                                Fn_7100AAA554((u8*)self + 0x2D0, loc10 + 0x48, loc0);
                                Free(At<u64>(loc0, 0x8));
                                break;
                            }
                        }
                    } else {
                        if ((u64)((u8*)l0 + 0x4) != t0) {
                            l0 = (u64)l0 + 0x4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
    Free(At<u64>(loc10, 0x8));
}
