// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjB5581C {
    u8 mPad00[0x31C];
    u32 mUnk31C;  // 0x31C
};

u32 Fn_7100B5581C(ObjB5581C* self, u8* a1, u64 a2) __asm__("Fn_7100B5581C");

// 0x7100B5581C
u32 Fn_7100B5581C(ObjB5581C* self, u8* a1, u64 a2) {  // hot 100
    u32 v0 = self->mUnk31C;
    if (v0 == (u32)a2) {
        return 1;
    } else {
        if ((u32)(v0 + 1) == 0) {  // count 100
            return 0;  // count 100
        } else {
            u64 t0 = Opaque((u64)v0 & 0x1FFFFull);  // count 100
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];  // count 100
            u64 v1 = At<u64>(t2, 0);  // count 100
            if (v1 == 0) {  // count 100
                return 0;  // count 100
            } else {
                if (At<u32>(v1, 0x18) != v0) {  // count 100
                    return 0;  // count 100
                } else {
                    if ((At<u8>(v1, 0x1C) & 6) != 2) {  // count 100
                        return 0;  // count 100
                    } else {
                        u8* v4 = At<u8*>(v1, 0x20);  // count 100
                        void* m0;  // count 100
                        if (v4 != 0) {  // count 100
                            m0 = v4 + 0x18;  // cold
                        } else {
                            m0 = kNoParam;  // count 100
                        }
                        u32 v5 = At<u32>(m0, 0);  // count 100
                        if ((u32)(v5 + 1) == 0) {  // count 100
                            return 0;  // count 100
                        } else {
                            u32 m8;
                            if ((u32)((u32)a2 + 1) == 0) {  // count 100
                                m8 = 0xFFFFFFFF;  // count 100
                            } else {
                                u64 t4 = (u64)a2 & 0x1FFFFull;  // count 100
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];  // count 100
                                u64 v6 = At<u64>(t6, 0);  // count 100
                                u32 m6;
                                if (v6 == 0) {  // count 100
                                    m6 = 0xFFFFFFFF;  // count 100
                                } else {
                                    u32 v7 = At<u32>(v6, 0x18);  // count 100
                                    u32 m4;
                                    if (v7 != (u32)a2) {  // count 100
                                        m4 = 0xFFFFFFFF;  // count 100
                                    } else {
                                        u32 v8 = At<u8>(v6, 0x1C);  // count 100
                                        u32 m2;
                                        if ((v8 & 6) != 2) {  // count 100
                                            m2 = 0xFFFFFFFF;  // count 100
                                        } else {
                                            u8* v9 = At<u8*>(v6, 0x20);  // count 100
                                            void* m1;  // count 100
                                            if (v9 != 0) {  // count 100
                                                m1 = v9 + 0x18;  // count 100
                                            } else {
                                                m1 = kNoParam;  // count 100
                                            }
                                            m2 = At<u32>(m1, 0);  // count 100000
                                        }
                                        m4 = m2;  // count 100
                                    }
                                    m6 = m4;  // count 100
                                }
                                m8 = m6;  // count 100
                            }
                            u32 t8 = v5 == m8;  // count 100
                            return t8;  // count 100
                        }
                    }
                }
            }
        }
    }
}
