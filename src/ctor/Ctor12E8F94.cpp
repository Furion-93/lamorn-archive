// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_7100D04AC4[] __asm__("g_7100D04AC4");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
bool Init12E8E54(void*, void*) __asm__("_Z11Init12E8E54P10Obj12E8E54m");

struct Obj12E8F94 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u32 Fn_71012E8F94(Obj12E8F94* self, u8* a1, u64 a2) __asm__("Fn_71012E8F94");

// 0x71012E8F94
u32 Fn_71012E8F94(Obj12E8F94* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    self->mUnk18 = (u32)a2;
    bool r0 = Init12E8E54(self, a1);
    if (r0) {
        u32 v0 = self->mUnk18;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)]);
        u64 v1 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
        u8* v4 = At<u8*>(v1, 0x20);
        u64 v5 = At<u64>(v4, 0xF0);
        u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
        u64 m11;
        if ((u32)v6 == 0) {
            u64 m0;  // cold
            if (v5 == (v5 + (v6 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                m0 = At<u64>(v4, 0xB0) + (v5 - v5);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u64 l0 = v5;
            u64 l1 = v6 << 2;
            for (;;) {
                u32 v8 = At<u32>(l0, 0);
                if (v8 == 0x8F6C4769u) {
                    u64 t7 = (u64)&((f32*)(v5))[v6];
                    if (l0 == t7) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v4, 0xB0) + (l0 - v5);
                        break;
                    }
                } else {
                    u64 t10 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t10;
                }
            }
            m11 = m4;
        }
        u32 v10 = At<u32>(m11, 0);
        if (!((u32)(v10 + 1) == 0)) {
            u8* t13 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v10 & 0x1FFFFull)]);
            u64 v11 = At<u64>(t13, 0);
            if (v11 != 0) {
                u32 v12 = At<u32>(v11, 0x18);
                if (v12 == v10) {
                    if ((At<u8>(v11, 0x1C) & 6) == 2) {
                        u32 r2 = ((u32 (*)(u64))VtableEntry(v11, 0x10))(v11);
                        if ((u32)r2 == 0x8F6C4769u) {
                            At<void*>(frame, 0) = self;
                            At<void*>(frame, 0x8) = G_7100D04AC4;
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = 0;
                            IdCallbackOwner40DB38_Add(v11, frame, 1);
                        }
                    }
                }
            }
        }
        u32 v16 = self->mUnk18;
        u8* t17 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v16 & 0x1FFFFull)]);
        u64 v17 = At<u64>(t17, 0);
        ((void (*)(u64))VtableEntry(v17, 0x10))(v17);
        At<u8>(v17, 0x20C) = 1;
        At<u32>(v17, 0x208) = FloatBits(2.0f);
    }
    return r0;
}
