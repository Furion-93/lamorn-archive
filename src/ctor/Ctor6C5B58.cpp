// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710134FFB4[] __asm__("g_710134FFB4");
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC") NOCAPTURE;
Result Fn_71006C5CF4(u64, void*) __asm__("Fn_71006C5CF4") NOCAPTURE;
u64 FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 FindEntity6C5D90(u64, void*) __asm__("_Z16FindEntity6C5D90RK8ParamSetP11EntityWorld");
u64 FindEntity6C5E80(u64, void*) __asm__("_Z16FindEntity6C5E80RK8ParamSetP11EntityWorld");

struct Obj6C5B58 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Fn_71006C5B58(Obj6C5B58* self, u8* a1) __asm__("Fn_71006C5B58");

// 0x71006C5B58
u64 Fn_71006C5B58(Obj6C5B58* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m63;
    if (t0 != 0xD8u) {
        u64 v1 = self->mUnk38;
        if (v1 != 0) {
            self->mUnk38 = 0;
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
        u64 v4 = self->mUnk40;
        u64 m10;
        if (v4 != 0) {
            self->mUnk40 = 0;
            u64 r1 = ((u64 (*)(u64))VtableEntry(v4, 0x8))(v4);
            m10 = r1;
        } else {
            m10 = v4;
        }
        m63 = m10;
    } else {
        u8* t1 = (u8*)((u64)(a1) + 0x6F0268ull);
        u64 v8 = (u64)VtableEntry(t1, 0x20);
        u64 m62;
        if (v8 == 0) {
            u64 v9 = self->mUnk38;
            if (v9 != 0) {
                self->mUnk38 = 0;
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
            }
            u64 v12 = self->mUnk40;
            u64 m22;
            if (v12 != 0) {
                self->mUnk40 = 0;
                u64 r3 = ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);
                m22 = r3;
            } else {
                m22 = v12;
            }
            m62 = m22;
        } else {
            u8* r4 = (u8*)FindEntity6C5E80(v8, a1);
            u32 m37;
            if (r4 == 0) {
                m37 = 0;
            } else {
                u32 v15 = At<u8>(r4, 0x5BA);
                u32 m35;
                if (v15 == 0) {
                    m35 = 0;
                } else {
                    u64 r5 = FindEntity4EA1F0(v8, a1);
                    u32 m33;
                    if (r5 == 0) {
                        m33 = 0;
                    } else {
                        At<void*>(loc8, 0) = self;
                        At<void*>(loc8, 0x8) = G_710134FFB4;
                        At<u64>(loc8, 0x10) = 0;
                        At<u64>(loc8, 0x18) = 0;
                        new (loc8 + 0x20) Result(Fn_71006C5CEC(r5, loc8));
                        u64 v16 = At<u64>(loc8, 0x20);
                        At<u64>(loc8, 0x20) = 0;
                        u64 v17 = self->mUnk38;
                        if ((u8*)v17 != (u8*)v16) {
                            self->mUnk38 = v16;
                            if (v17 != 0) {
                                ((void (*)(u64))VtableEntry(v17, 0x8))(v17);
                                u64 v20 = At<u64>(loc8, 0x20);
                                if (v20 != 0) {
                                    At<u64>(loc8, 0x20) = 0;
                                    ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                                }
                            }
                        }
                        m33 = 1;
                    }
                    m35 = m33;
                }
                m37 = m35;
            }
            u64 r9 = FindEntity6C5D90(v8, a1);
            u64 m61;
            if (r9 == 0) {
                u64 v23 = self->mUnk38;
                if (v23 != 0) {
                    self->mUnk38 = 0;
                    ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                }
                u64 v26 = self->mUnk40;
                u64 m48;
                if (v26 != 0) {
                    self->mUnk40 = 0;
                    u64 r11 = ((u64 (*)(u64))VtableEntry(v26, 0x8))(v26);
                    m48 = r11;
                } else {
                    m48 = v26;
                }
                m61 = m48;
            } else {
                At<void*>(loc8, 0) = self;
                At<void*>(loc8, 0x8) = (G_710134FFB4 + 0x8);
                At<u64>(loc8, 0x10) = 0;
                At<u64>(loc8, 0x18) = 0;
                new (loc8 + 0x20) Result(Fn_71006C5CF4(r9, loc8));
                u64 v29 = At<u64>(loc8, 0x20);
                At<u64>(loc8, 0x20) = 0;
                u64 v30 = self->mUnk40;
                u64 m57;
                if ((u8*)v30 != (u8*)v29) {
                    self->mUnk40 = v29;
                    u64 m56;
                    if (v30 == 0) {
                        m56 = v30;
                    } else {
                        ((void (*)(u64))VtableEntry(v30, 0x8))(v30);
                        u64 v33 = At<u64>(loc8, 0x20);
                        u64 m54;
                        if (v33 == 0) {
                            m54 = v33;
                        } else {
                            At<u64>(loc8, 0x20) = 0;
                            u64 r14 = ((u64 (*)(u64))VtableEntry(v33, 0x8))(v33);
                            m54 = r14;
                        }
                        m56 = m54;
                    }
                    m57 = m56;
                } else {
                    m57 = v30;
                }
                u64 m60;
                if (((m37 >> 0) & 1) != 0) {
                    m60 = m57;
                } else {
                    u64 v36 = self->mUnk38;
                    if (v36 != 0) {
                        self->mUnk38 = 0;
                        ((void (*)(u64))VtableEntry(v36, 0x8))(v36);
                    }
                    u64 v39 = self->mUnk40;
                    u64 m59;
                    if (v39 != 0) {
                        self->mUnk40 = 0;
                        u64 r16 = ((u64 (*)(u64))VtableEntry(v39, 0x8))(v39);
                        m59 = r16;
                    } else {
                        m59 = v39;
                    }
                    m60 = m59;
                }
                m61 = m60;
            }
            m62 = m61;
        }
        m63 = m62;
    }
    return m63;
}
