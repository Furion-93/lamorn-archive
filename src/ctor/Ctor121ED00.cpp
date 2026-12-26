// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
Result ShapeBounds(u64, void*) __asm__("Fn_7100099058");
void EnsureRecords(void*) __asm__("Fn_710017316C");
bool Fn_71004D0EA0(u64, u64, void*, u64, u64) __asm__("Fn_71004D0EA0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj121ED00 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

bool Init121ED00(Obj121ED00* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x710121ED00
bool Init121ED00(Obj121ED00* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m5;
    if (v0 == 0) {
        EnsureRecords(a1);  // cold
        m5 = At<u64>(a1, 0x6F02B8);  // cold
    } else {
        m5 = v0;
    }
    u32 v2 = self->mUnk00;
    bool m32;
    bool m27;
    u32* rec0 = FindRecord((RecordTable*)m5, v2);
    if (!rec0) {
        m27 = 0;
    } else {
        bool m22;
        u8* v3 = (u8*)((u64)rec0);
        u64 v5 = At<u64>(v3, 0x168);
        bool m17;
        if (v5 == 0) {
            m17 = 0;
        } else {
            f32 v6 = At<f32>(a2, 0x8);
            f32 v7 = At<f32>(a2, 0x18);
            f32 v8 = At<f32>(a2, 0x28);
            f32 v9 = self->mUnk04;
            f32 t2 = v6 * v9;
            f32 t3 = v7 * v9;
            f32 t4 = v8 * v9;
            u32 v10 = self->mUnk00;
            f32 m14;
            if ((u32)(v10 + 1) == 0) {
                m14 = 0.0f;
            } else {
                u8* t6 = (u8*)((u64)(m5 + (((u64)v10 & 0x7FFull) << 3)));
                u8* v11 = At<u8*>(t6, 0x10);
                f32 m12;
                if (v11 == 0) {
                    m12 = 0.0f;
                } else {
                    u32 v12 = At<u32>(v11, 0);
                    f32 m10;
                    if (v12 != v10) {
                        m10 = 0.0f;
                    } else {
                        u64 v13 = At<u64>(v11, 0x168);
                        f32 m9;
                        if (v13 == 0) {
                            m9 = 0.0f;
                        } else {
                            u64 v15 = (u64)VtableEntry(v13, 0x20);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32))v15)(v13, v6, v7, v8, v9);
                            f32 m8;
                            if ((u32)r1 != 5) {
                                f32 m7;
                                if ((u32)r1 != 7) {
                                    f32 m6;
                                    if ((u32)r1 != 8) {
                                        m6 = 0.0f;
                                    } else {
                                        new (frame) Result(ShapeBounds(v13, kIdentity));
                                        m6 = At<f32>(frame, 0x1C);
                                    }
                                    m7 = m6;
                                } else {
                                    m7 = At<f32>(v13, 0x3C);
                                }
                                m8 = m7;
                            } else {
                                m8 = At<f32>(v13, 0x30);
                            }
                            m9 = m8;
                        }
                        m10 = m9;
                    }
                    m12 = m10;
                }
                m14 = m12;
            }
            f32 v19 = At<f32>(a2, 0x4);
            f32 t7 = m14 + f0;
            f32 v20 = At<f32>(a2, 0x14);
            f32 v21 = At<f32>(a2, 0x24);
            f32 t8 = v19 * t7;
            f32 t9 = t7 * v20;
            f32 t10 = t7 * v21;
            f32 t11 = t2 + t8;
            f32 t12 = t3 + t9;
            f32 t13 = t4 + t10;
            RawMemcpy(frame, a2, 0x30);
            f32 v22 = At<f32>(frame, 0xC);
            f32 v23 = At<f32>(frame, 0x1C);
            f32 v24 = At<f32>(frame, 0x2C);
            f32 t14 = t11 + v22;
            f32 t15 = t12 + v23;
            u64 v25 = At<u64>(v3, 0x168);
            At<f32>(frame, 0xC) = t14;
            f32 t16 = t13 + v24;
            At<f32>(frame, 0x1C) = t15;
            At<f32>(frame, 0x2C) = t16;
            bool r4 = Fn_71004D0EA0(m5, v25, frame, a4, a3);
            m17 = r4;
        }
        m22 = m17;
        m27 = m22;
    }
    m32 = m27;
    return m32;
}
