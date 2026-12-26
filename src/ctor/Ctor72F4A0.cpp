// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj72F4A0 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u32 Fn_710072F4A0(Obj72F4A0* self, u8* a1, u64 a2) __asm__("Fn_710072F4A0");

// 0x710072F4A0
u32 Fn_710072F4A0(Obj72F4A0* self, u8* a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    if ((u32)v0 == 0) {
        return 1;
    } else {
        u64 v1 = self->mUnkAB0;
        u64 v2 = self->mUnkAA0;
        u64 t0 = v1 + (v0 << 2);
        u64 l0 = (u64)self;
        u64 l1 = a2;
        u64 l2 = v1;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>(l2, 0);
            u8* t1 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu));
            u32 v4 = At<u32>(t1, 0x7C);
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
            if (!ent0) {
                if ((u64)l2 + 0x4 != t0) {
                    l2 = (u64)((u64)l2 + 0x4);
                    continue;
                } else {
                    return 1;
                }
            } else {
                u32 v6 = v4;
                u8* v8 = At<u8*>((u8*)((u64)ent0), 0x20);
                if (v8 == 0) {
                    if ((u64)l2 + 0x4 != t0) {
                        u64 nl0 = (u64)v6;
                        u64 nl2 = (u64)l2 + 0x4;
                        l2 = nl2;
                        continue;
                    } else {
                        return 1;
                    }
                } else {
                    u64 v9 = At<u64>(v8, 0xF0);
                    u64 v10 = (u64)(s32)At<u32>(v8, 0xE8);
                    u64 m10;
                    u64 m8;
                    u64 m12;
                    if ((u32)v10 == 0) {
                        u64 t6 = v9 + (v10 << 2);  // cold
                        u64 m0;  // cold
                        if (v9 == t6) {  // cold
                            m0 = (u64)kNoParam;  // cold
                        } else {
                            m0 = At<u64>(v8, 0xB0) + (v9 - v9);  // cold
                        }
                        m10 = m0;  // cold
                        m8 = t6;  // cold
                        m12 = l1;  // cold
                    } else {
                        u64 m4;
                        u64 m2;
                        u64 m6;
                        u64 l3 = v9;
                        u64 l4 = v10 << 2;
                        for (;;) {
                            if (At<u32>(l3, 0) == 0x77E8FA5Cu) {
                                u64 t10 = (u64)&((f32*)(v9))[v10];
                                if (l3 == t10) {
                                    m4 = (u64)kNoParam;
                                    m2 = t10;
                                    m6 = l4;
                                    break;
                                } else {
                                    m4 = At<u64>(v8, 0xB0) + (l3 - v9);
                                    m2 = t10;
                                    m6 = l4;
                                    break;
                                }
                            } else {
                                u64 t13 = l4 - 4;  // cold
                                if (l4 == 4) {  // cold
                                    m4 = (u64)kNoParam;
                                    m2 = v10;
                                    m6 = t13;
                                    break;
                                }
                                l3 = (u64)l3 + 0x4;
                                l4 = t13;
                            }
                        }
                        m10 = m4;
                        m8 = m2;
                        m12 = m6;
                    }
                    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, At<u32>(m10, 0));
                    if (!ent1) {
                        if ((u64)l2 + 0x4 != t0) {
                            u64 nl0 = m8;
                            u64 nl1 = m12;
                            u64 nl2 = (u64)l2 + 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            return 1;
                        }
                    } else {
                        u8* v15 = (u8*)((u64)ent1);
                        u32 t18 = At<u8>(v15, 0x1C) & 0xF8u;
                        u32 v18 = At<u32>(v15, 0xDBC);
                        if (t18 != 0xD8u || (v18 & 0x8000u) != 0) {
                            if ((u64)l2 + 0x4 != t0) {
                                u64 nl0 = (u64)t18;
                                u64 nl1 = m12;
                                u64 nl2 = (u64)l2 + 0x4;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                return 1;
                            }
                        } else {
                            if (At<u32>(v15, 0xC00) != 0x1344B4AAu) {
                                return 0;
                            } else {
                                if ((u32)(v18 & 0x1400001u) != 0) {
                                    return 0;
                                } else {
                                    if (At<u32>(v15, 0xC14) != 0x1344B4AAu) {
                                        return 0;
                                    } else {
                                        if (At<u32>(v15, 0xD74) != 0) {
                                            return 0;
                                        } else {
                                            if (At<u8>(v15, 0x96C) == 0) {
                                                return 0;
                                            } else {
                                                if ((u64)l2 + 0x4 != t0) {
                                                    u64 nl0 = 0;
                                                    u64 nl1 = m12;
                                                    u64 nl2 = (u64)l2 + 0x4;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    return 1;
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
    }
}
