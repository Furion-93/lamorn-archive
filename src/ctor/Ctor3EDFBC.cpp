// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Reachable(u64, void*, void*, u32, u32) __asm__("Fn_71003EE1C8");

struct Obj3EDFBC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init3EDFBC(Obj3EDFBC* self, u64 a1, u8* a2);

// 0x71003EDFBC
u64 Init3EDFBC(Obj3EDFBC* self, u64 a1, u8* a2) {
    alignas(4) u8 loc14[0x5C];
    alignas(8) u8 loc8[0xC];
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x18))(a2));
    u32 m1;
    if (r0 == 0) {
        m1 = 1;
    } else {
        u32 v2 = (u32)At<u8>(r0, 0x68);
        u32 m0;
        if (v2 == 0) {
            m0 = 1;
        } else {
            f32 v3 = At<f32>(r0, 0x44);
            f32 v4 = At<f32>(r0, 0x54);
            f32 v5 = At<f32>(r0, 0x64);
            At<f32>(loc14, 0) = v3;
            At<f32>(loc14, 0x4) = v4;
            At<f32>(loc14, 0x8) = v5;
            m0 = 0;
        }
        m1 = m0;
    }
    u64 r1 = ((u64 (*)(void*))VtableEntry(a2, 0x20))(a2);
    u64 m55;
    if (r1 == 0) {
        m55 = r1;
    } else {
        u32 t0 = (u32)((((u32)At<u8>((void*)r1, 0x68)) != 0) ? m1 : 0 + 1);
        u32 m50;
        if (((t0 >> 0) & 1) != 0) {
            m50 = 0;  // cold
        } else {
            u8* v9 = At<u8*>(a2, 0);
            f32 v10 = At<f32>((void*)r1, 0x64);
            f32 v11 = At<f32>((void*)r1, 0x54);
            At<f32>(loc8, 0x8) = v10;
            f32 v12 = At<f32>((void*)r1, 0x44);
            u64 v13 = At<u64>(v9, 0x18);
            At<f32>(loc8, 0) = v12;
            At<f32>(loc8, 0x4) = v11;
            u8* r2 = (u8*)(((u64 (*)(void*, f32, f32, f32))v13)(a2, v10, v11, v12));
            u32 m45;
            if (r2 == 0) {
                m45 = 0;  // cold
            } else {
                u8* v14 = At<u8*>(r2, 0);
                u32 m40;
                if (v14 == 0) {
                    m40 = 0;  // cold
                } else {
                    u64 v15 = At<u64>(v14, 0xF0);
                    u64 v16 = (u64)(s32)At<u32>(v14, 0xE8);
                    u64 m13;
                    if ((u32)v16 == 0) {
                        u64 t1 = (u64)(v15 + (v16 << 2));
                        u64 m2;
                        if (v15 == t1) {
                            m2 = (u64)kNoParam;  // cold
                        } else {
                            m2 = At<u64>(v14, 0xB0) + (v15 - v15);
                        }
                        m13 = m2;
                    } else {
                        u64 m6;
                        u64 l0 = v15;
                        u64 l1 = v16 << 2;
                        for (;;) {
                            u64 t8 = l1 - 4;
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            if (At<u32>((void*)l0, 0) == 0xD0368513u) {
                                u64 t5 = (u64)&((f32*)(v15))[v16];
                                if (l0 == t5) {
                                    m6 = (u64)kNoParam;  // cold
                                    break;
                                } else {
                                    m6 = At<u64>(v14, 0xB0) + (l0 - v15);  // cold
                                    break;  // cold
                                }
                            } else {
                                if (l1 == 4) {
                                    m6 = (u64)kNoParam;
                                    break;
                                }
                                l0 = nl0;
                                l1 = t8;
                            }
                        }
                        m13 = m6;
                    }
                    u32 v20 = At<u32>((void*)m13, 0);
                    u32 m36;
                    u32 m33;
                    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0xD0368513u);
                    if (!ent0) {
                        m33 = 0;  // cold
                    } else {
                        u32 m30;
                        u32 m27;
                        u32 m24;
                        u32 m21;
                        u8* v21 = (u8*)((u64)ent0);
                        u32 v29 = (u32)At<u8>((u8*)self->mUnk08, 0x12);
                        void* m17;
                        if (v29 != 0) {
                            m17 = (u8*)self + 0x18;  // cold
                        } else {
                            m17 = At<u8*>(v21, 0xA8) + 0xBE0;
                        }
                        u32 v31 = At<u32>((void*)m17, 0);
                        u32 v32 = At<u32>(v21, 0x1D4);
                        u64 m18;
                        u32 m19;
                        if (v32 == 0) {
                            u64 v33 = At<u64>(v21, 0xA8);  // warm 1
                            u32 t13 = (u32)((At<u64>((void*)v33, 0x8) != 0) ? 1 : 0);  // warm 1
                            m18 = v33;  // warm 1
                            m19 = t13;  // warm 1
                        } else {
                            m18 = At<u64>(v21, 0xA8);
                            m19 = 0;
                        }
                        u64 r5 = Reachable(m18, (loc14 + 0), (loc8 + 0), (u64)v31, (u64)m19);
                        u32 t14 = (u32)(((u32)r5 == 0) ? 1 : 0);
                        m21 = t14;
                        m24 = m21;
                        m27 = m24;
                        m30 = m27;
                        m33 = m30;
                    }
                    m36 = m33;
                    m40 = m36;
                }
                m45 = m40;
            }
            m50 = m45;
        }
        m55 = (u64)m50;
    }
    return m55;
}
