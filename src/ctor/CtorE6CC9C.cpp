// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void SeekStreamE6C96C(void*, u64, u64) __asm__("_Z16SeekStreamE6C96CP12StreamE6C96Cll");

struct ObjE6CC9C {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x58];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
};

u64 InitE6CC9C(ObjE6CC9C* self, u8* a1, u64 a2);

// 0x7100E6CC9C
u64 InitE6CC9C(ObjE6CC9C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    At<u32>(a1, 0) = self->mUnkE8;
    u64 v1 = self->mUnk40;
    u32 v2 = self->mUnkEC;
    u64 m37;
    if (v1 == 0 || v2 != 0) {
        m37 = 0;
    } else {
        u64 v3 = self->mUnkD8;
        u64 v4 = self->mUnkE0;
        u64 v5 = self->mUnkD0;
        u64 m33;
        if ((s64)((v4 - v5) + v3) <= (s64)(u64)a2) {
            u32 v6 = self->mUnkE8;
            u64 v7 = self->mUnkB8;
            u8* t2 = (u8*)((u64)(v7 + (u64)(u32)v6 * (u64)(u32)0x18u));
            u64 v8 = At<u64>(t2, 0);
            if (v8 != 0) {
                At<u64>(t2, 0) = At<u64>(v8, 0x8);
                u8* t3 = (u8*)((u64)(v7 + (u64)(u32)v6 * (u64)(u32)0x18u));
                if (At<u64>(t3, 0x8) == v8) {
                    At<u64>(t3, 0x8) = At<u64>(v8, 0);
                }
                u8* t4 = (u8*)((u64)(v7 + (u64)(u32)v6 * (u64)(u32)0x18u));
                At<void*>(t4, 0x10) = At<u8*>(t4, 0x10) - 1;
                u8* v13 = At<u8*>(v8, 0);
                if (v13 != 0) {
                    At<u64>(v13, 0x8) = At<u64>(v8, 0x8);
                }
                u8* v15 = At<u8*>(v8, 0x8);
                if (v15 != 0) {
                    At<u64>(v15, 0) = At<u64>(v8, 0);
                }
                At<u64>(v8, 0) = 0;
                At<u64>(v8, 0x8) = 0;
                u64 v17 = self->mUnk40;
                if (v17 != 0) {
                    u32 v18 = At<u8>(v8, 0x58);
                    if (((v18 >> 2) & 1) != 0) {
                        self->mUnkEC = 1;
                    } else {
                        if (self->mUnkEC == 0) {
                            u64 r0 = ((u64 (*)(u64, void*))VtableEntry(v17, 0x50))(v17, (u8*)v8 + 0x10);
                            u32 v22 = self->mUnkE8;
                            u64 v23 = self->mUnkA8;
                            u8* t5 = (u8*)((u64)(v23 + (u64)(u32)v22 * (u64)(u32)0x38u));
                            u32 v24 = At<u32>(t5, 0x30);
                            At<u32>(t5, 0x30) = v24 + 1;
                            At<u32>(v8, 0x5C) = v24;
                            u64 v25 = self->mUnkD8;
                            u64 v26 = self->mUnkE0;
                            u64 v27 = self->mUnkD0;
                            At<u64>(v8, 0x50) = (v26 - v27) + v25;
                            if (!((u32)r0 != (2 << 12))) {
                                self->mUnkEC = 1;
                            }
                        }
                    }
                }
                if (At<u8>(v8, 0x68) == 0) {
                    u64 v29 = self->mUnk40;
                    if (v29 != 0) {
                        if (self->mUnkEC == 0) {
                            ((void (*)(u64))VtableEntry(v29, 0x58))(v29);
                            u64 v33 = self->mUnk40;
                            At<u64>(loc8, 0x20) = 0xFFFFFFFFFFFFFFFF;
                            ((void (*)(u64, void*))VtableEntry(v33, 0x48))(v33, loc8 + 0x20);
                            u64 v36 = At<u64>(loc8, 0x20);
                            At<u64>(loc8, 0) = 0xFFFFFFFFFFFFFFFF;
                            u64 v37 = (u64)(s32)self->mUnkA0;
                            u64 v38 = self->mUnk40;
                            self->mUnkE8 = (v36 < v37) ? (u32)v36 : ~0;
                            u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v38, 0x60))(v38, loc8);
                            self->mUnkE0 = At<u64>(loc8, 0);
                            if (!((u32)r3 != (2 << 12))) {
                                self->mUnkEC = 1;
                            }
                        }
                    }
                } else {
                    SeekStreamE6C96C(self, At<u64>(v8, 0x70), At<u64>(v8, 0x78));
                }
                At<u64>(v8, 0x80) = self->mUnkD8;
            }
            m33 = v8;
        } else {
            m33 = 0;
        }
        m37 = m33;
    }
    return m37;
}
