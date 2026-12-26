// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj299070 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
};

struct Arg1_299070 {
    u8 mPad00[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u64 Fn_7100299070(Obj299070* self, Arg1_299070* a1) __asm__("Fn_7100299070");

// 0x7100299070
u64 Fn_7100299070(Obj299070* self, Arg1_299070* a1) {
    u32 v0 = self->mUnk80;
    u64 m93;
    if ((u32)(v0 + 1) == 0) {
        m93 = 0;  // cold
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m86;
        if (v1 == 0) {
            m86 = 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m77;
            if (v2 != v0) {
                m77 = 0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m68;
                if (t3 != 2) {
                    m68 = 0;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u64 m59;
                    if ((u32)r0 != 0x83CC17AAu) {
                        m59 = 0;
                    } else {
                        u8* v6 = (u8*)a1->mUnk6F0260;
                        u64 v7 = At<u64>(v6, 0x30);
                        u64 v8 = At<u64>(v6, 0x38);
                        u64 v9 = At<u64>(gNullOwner, 0);
                        void* m4;
                        u64 m6;
                        u64 m5;
                        if (v7 == v8) {
                            m4 = (u8*)v9 + 0x8;
                            m6 = 0;
                            m5 = v9;
                        } else {
                            u8* v10 = At<u8*>(v1, 0x30);
                            u64 v11 = At<u64>(v10, 0x8);
                            void* m0;
                            u64 m3;
                            u64 m2;
                            u64 l0 = v7;
                            for (;;) {
                                u64 v12 = At<u64>(l0, 0x10);
                                if (At<u64>(v12, 0x10) == v11) {
                                    if (At<u64>(v12, 0x18) != At<u64>(v10, 0x10)) {
                                        u64 v16 = At<u64>(l0, 0x8);
                                        if (v16 != v8) {
                                            l0 = v16;
                                            continue;
                                        } else {
                                            m0 = (u8*)v9 + 0x8;
                                            m3 = 0;
                                            m2 = v9;
                                            break;
                                        }
                                    } else {
                                        u64 v17 = At<u64>(l0, 0x18);
                                        m0 = (u8*)v17 + 0x8;
                                        m3 = v12;
                                        m2 = v17;
                                        break;
                                    }
                                } else {
                                    u64 v18 = At<u64>(l0, 0x8);
                                    if (v18 == v8) {
                                        m0 = (u8*)v9 + 0x8;
                                        m3 = 0;
                                        m2 = v9;
                                        break;
                                    }
                                    l0 = v18;
                                }
                            }
                            m4 = m0;
                            m6 = m3;
                            m5 = m2;
                        }
                        __atomic_add_fetch((u32*)((u8*)m4), 1, __ATOMIC_ACQ_REL);
                        u8* t8 = (u8*)((u64)((m6 == 0) ? (u64)G_71013CE3C8 : (u64)((u64)m6 + 0xC)));
                        u32 v19 = At<u32>(t8, 0);
                        u32 m9 = DROP_REF_COUNT(m5);
                        u64 m15;
                        if ((s32)m9 <= 0) {
                            ((void (*)(u64))VtableEntry(m5, 0x8))(m5);  // warm 1
                            m15 = (u64)kEmptyOwner;  // warm 1
                        } else {
                            m15 = v9;
                        }
                        u64 m50;
                        if ((u32)(v19 + 1) != 0) {
                            u8* v22 = (u8*)a1->mUnk6F0260;  // warm 2
                            u64 v23 = At<u64>(v22, 0x30);  // warm 2
                            u64 v24 = At<u64>(v22, 0x38);  // warm 2
                            void* m30;  // warm 2
                            u64 m26;  // warm 2
                            u64 m29;  // warm 2
                            u64 l1 = v23;  // warm 2
                            for (;;) {  // warm 2
                                if (l1 == v24) {  // warm 2
                                    u64 v25 = At<u64>(v22, 0x570);  // warm 2
                                    u64 v26 = At<u64>(v22, 0x568);  // warm 2
                                    void* m25;  // warm 2
                                    u64 m21;  // warm 2
                                    u64 m24;  // warm 2
                                    u64 l2 = v26;  // warm 2
                                    for (;;) {  // warm 2
                                        if (l2 == v25) {  // warm 2
                                            u64 v27 = At<u64>(v22, 0xAA8);  // warm 2
                                            u64 v28 = At<u64>(v22, 0xAA0);  // warm 2
                                            if (v28 == v27) {  // warm 2
                                                m25 = (u8*)m15 + 0x8;  // warm 2
                                                m21 = m15;  // warm 2
                                                m24 = 0;  // warm 2
                                                break;
                                            } else {
                                                void* m20;  // warm 3
                                                u64 m17;  // warm 3
                                                u64 m19;  // warm 3
                                                u64 l3 = v28;  // warm 3
                                                for (;;) {  // warm 3
                                                    u64 v29 = At<u64>(l3, 0x10);  // warm 3
                                                    if (At<u32>(v29, 0xC) == v19) {  // warm 3
                                                        u64 v31 = At<u64>(l3, 0x18);  // warm 3
                                                        m20 = (u8*)v31 + 0x8;  // warm 3
                                                        m17 = v31;  // warm 3
                                                        m19 = v29;  // warm 3
                                                        break;
                                                    } else {
                                                        u64 v32 = At<u64>(l3, 0x8);  // warm 4
                                                        if (v32 == v27) {  // warm 4
                                                            m20 = (u8*)m15 + 0x8;  // warm 5
                                                            m17 = m15;  // warm 5
                                                            m19 = 0;  // warm 5
                                                            break;
                                                        }
                                                        l3 = v32;  // warm 4
                                                    }
                                                }
                                                m25 = m20;  // warm 6
                                                m21 = m17;  // warm 6
                                                m24 = m19;  // warm 6
                                                break;
                                            }
                                        } else {
                                            u64 v33 = At<u64>(l2, 0x10);  // warm 7
                                            if (At<u32>(v33, 0xC) == v19) {  // warm 7
                                                u64 v35 = At<u64>(l2, 0x18);  // warm 7
                                                m25 = (u8*)v35 + 0x8;  // warm 7
                                                m21 = v35;  // warm 7
                                                m24 = v33;  // warm 7
                                                break;
                                            } else {
                                                l2 = At<u64>(l2, 0x8);  // warm 8
                                                continue;
                                            }
                                        }
                                    }
                                    m30 = m25;  // warm 9
                                    m26 = m21;  // warm 9
                                    m29 = m24;  // warm 9
                                    break;
                                } else {
                                    u64 v37 = At<u64>(l1, 0x10);  // warm 10
                                    if (At<u32>(v37, 0xC) == v19) {  // warm 10
                                        u64 v39 = At<u64>(l1, 0x18);  // warm 10
                                        m30 = (u8*)v39 + 0x8;  // warm 10
                                        m26 = v39;  // warm 10
                                        m29 = v37;  // warm 10
                                        break;
                                    } else {
                                        l1 = At<u64>(l1, 0x8);  // warm 11
                                        continue;
                                    }
                                }
                            }
                            __atomic_add_fetch((u32*)((u8*)m30), 1, __ATOMIC_ACQ_REL);  // warm 12
                            u32 m33 = DROP_REF_COUNT(m26);  // warm 12
                            u64 m42;  // warm 12
                            if ((s32)m33 > 0) {  // warm 12
                                m42 = m29;  // warm 12
                            } else {
                                ((void (*)(u64))VtableEntry(m26, 0x8))(m26);  // warm 13
                                m42 = m29;  // warm 13
                            }
                            m50 = m42;  // warm 14
                        } else {
                            m50 = 0;
                        }
                        m59 = m50;
                    }
                    m68 = m59;
                }
                m77 = m68;
            }
            m86 = m77;
        }
        m93 = m86;
    }
    return m93;
}
