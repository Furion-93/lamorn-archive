// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101826D48[] __asm__("g_7101826D48");

struct Obj89A3E0;

u64 Get89A3E0(Obj89A3E0* self, u8* a1);

// 0x710089A3E0
u64 Get89A3E0(Obj89A3E0* self, u8* a1) {
    if ((u64)a1 == 0) {
        u64 l0 = (u64)G_7101826D48;
        for (;;) {
            u8* v0 = At<u8*>(l0, 0);
            if (At<u8>(v0, 0) == 0) {
                return l0;
            } else {
                u64 l1 = 0;
                for (;;) {
                    u8* t0 = (u8*)((u64)(v0 + 0x1) + l1);
                    if (At<u8>(t0, 0) == 0) {
                        break;
                    }
                    l1 = (u64)((u64)l1 + 0x1);
                }
                if ((u64)((u64)l1 + 0x1) == 0) {
                    return l0;
                } else {
                    u64 v3 = At<u64>(l0, 0x18);
                    if (v3 != 0) {
                        l0 = v3;
                        continue;
                    } else {
                        return 0;
                    }
                }
            }
        }
    } else {
        u64 m2;
        u64 l2 = (u64)G_7101826D48;
        for (;;) {
            cont2:;
            u64 v4 = At<u64>(l2, 0);
            if (At<u8>(v4, 0) == 0) {
                u64 v6 = At<u64>(l2, 0x18);
                if (v6 != 0) {
                    l2 = v6;
                    continue;
                } else {
                    m2 = v6;
                    break;
                }
            } else {
                u64 l3 = 1;
                u64 l4 = 0;
                for (;;) {
                    u8* t1 = (u8*)((u64)((u8*)v4) + l3);
                    if (At<u8>(t1, 0) == 0) {
                        break;
                    }
                    l3 = (u64)l3 + 0x1;
                    l4 = (u64)l4 + 0x1;
                }
                if ((u64)((u64)l3 + 0x1) == 1) {
                    u64 v8 = At<u64>(l2, 0x18);
                    if (v8 != 0) {
                        l2 = v8;
                        continue;
                    } else {
                        m2 = v8;
                        break;
                    }
                } else {
                    u64 t2 = (u64)((u64)((u64)l3 - 1) + v4);
                    u64 t3 = (u64)(((u64)((u64)l3 - 1) < (u64)((u64)a1 - 1)) ? (u64)((u64)l3 - 1) : (u64)((u64)a1 - 1));
                    u64 t4 = (u64)((l4 < (u64)((u64)a1 - 1)) ? l4 : (u64)((u64)a1 - 1));
                    u64 t5 = t3 + 1;
                    u64 t6 = v4 + t3;
                    u64 l5 = v4;
                    u64 l6 = t4 + 1;
                    u64 l7 = (u64)self;
                    for (;;) {
                        u32 v9 = At<u8>(l7, 0);
                        u32 v10 = At<u8>(l5, 0);
                        if (v9 != v10) {
                            u64 v11 = At<u64>(l2, 0x18);
                            if (v11 != 0) {
                                l2 = v11;
                                goto cont2;
                            } else {
                                m2 = v11;
                                goto brk2;
                            }
                        } else {
                            u64 t8 = l6 - 1;
                            if (l6 != 1) {
                                l5 = (u64)l5 + 0x1;
                                l6 = t8;
                                l7 = (u64)l7 + 0x1;
                                continue;
                            } else {
                                if ((t5 != (u64)a1) || (t2 != t6)) {
                                    u64 v12 = At<u64>(l2, 0x18);
                                    if (v12 != 0) {
                                        l2 = v12;
                                        goto cont2;
                                    } else {
                                        m2 = v12;
                                        goto brk2;
                                    }
                                } else {
                                    m2 = l2;
                                    goto brk2;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk2:;
        return m2;
    }
}
