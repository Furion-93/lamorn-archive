// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF63880 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x2F0];
    u32 mUnk3D0;  // 0x3D0
};

u64 InitF63880(ObjF63880* self, u8* a1, f32 f0);

// 0x7100F63880
u64 InitF63880(ObjF63880* self, u8* a1, f32 f0) {  // hot 100
    u64 first = self->mUnkC0;
    u64 last;
    if (first == 0) {
        last = first;
    } else {
        last = (((u64 (*)(u64, f32))VtableEntry(first, 0x30))(first, f0));
    }
    u64 count = (u64)(s32)self->mUnkD0;
    if ((u32)count != 0) {
        struct Item {
            u8 mData[16];
        };
        Item* it = (Item*)(self->mUnkD8);
        Item* end = it + (s64)(s32)count;
        for (;;) {
            u64 object = At<u64>((u64)it, 0);
            if (object == 0) {
                last = object;
            } else {
                last = ((u64 (*)(u64, void*, f32))VtableEntry(object, 0x70))(object, a1, f0);  // count 20000
            }
            if (it + 1 == end)
                break;
            it = it + 1;
        }
    }
    u32 ownerId = self->mUnkB4;
    u64 owner = At<u64>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[ownerId & 0x1FFFF])), 0);
    u64 ownerType = ((u64 (*)(u64))VtableEntry(owner, 0x10))(owner);
    u32 handle = At<u32>(owner, 0x38);
    u64 result;
    if (handle == 0xFFFFFFFF) {
        self->mUnk3D0 = 0;
        result = ownerType;
    } else {
        u64 e = At<u64>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[handle & 0x1FFFF])), 0);
        if (e == 0) {
            self->mUnk3D0 = 0;
            result = ownerType;
        } else {
            if (At<u32>(e, 0x18) != handle) {
                self->mUnk3D0 = 0;
                result = ownerType;
            } else {
                if ((At<u8>(e, 0x1C) & 6) != 2) {
                    self->mUnk3D0 = 0;
                    result = ownerType;
                } else {
                    u64 type = ((u64 (*)(u64))At<u64>(At<u8*>(e, 0), 0x10))(e);
                    if ((u32)type != 0xC0366DC7) {
                        self->mUnk3D0 = 0;
                    } else {
                        if ((At<u8>(e, 0x1C) & 0xF8) != 0xD8) {
                            self->mUnk3D0 = 0;
                        } else {
                            u8* params = (u8*)self->mUnk20;
                            void* id;
                            if (params != 0) {
                                id = params + 0x18;  // cold
                            } else {
                                id = kNoParam;
                            }
                            u32 wanted = At<u32>(id, 0);
                            if (At<u32>(e, 0x9C) != wanted) {
                                self->mUnk3D0 = 0;
                            } else {
                                At<f32>(self, 0x3D0) = At<f32>(self, 0x3D0) + f0;
                            }
                        }
                    }
                    result = type;
                }
            }
        }
    }
    return result;
}
