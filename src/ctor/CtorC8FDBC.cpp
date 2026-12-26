// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void MenuAD5B84_NotifyItems(void*, void*) __asm__("_ZN10MenuAD5B8411NotifyItemsEPv");

struct ObjC8FDBC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0xB];
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
};

u32 InitC8FDBC(ObjC8FDBC* self, u8* a1, u8* a2);

// 0x7100C8FDBC
u32 InitC8FDBC(ObjC8FDBC* self, u8* a1, u8* a2) {
    bool r0 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xB8))(self);
    u32 v2 = At<u32>(a2, 0);
    u32 m69;
    if (v2 != 0) {
        u32 m39;  // cold
        if (v2 != 1) {  // cold
            m39 = 0;  // cold
        } else {
            u32 v3 = At<u8>(a2, 0x4);  // cold
            u32 m32;  // cold
            if (v3 == 0) {  // cold
                u32 v4 = self->mUnk25;  // cold
                u32 m11;  // cold
                if (v4 != 0) {  // cold
                    m11 = 0;  // cold
                } else {
                    self->mUnk25 = 1;  // cold
                    if (!(r0)) {  // cold
                        u64 v5 = self->mUnk08;  // cold
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x38))(v5);  // cold
                        ((void (*)(void*, u64))VtableEntry(a1, 0x58))(a1, r1);  // cold
                        MenuAD5B84_NotifyItems(self, a1);  // cold
                    }
                    m11 = 1;  // cold
                }
                m32 = m11;  // cold
            } else {
                u32 v10 = self->mUnk26;  // cold
                u32 m25;  // cold
                if (v10 == 0) {  // cold
                    self->mUnk26 = 1;  // cold
                    if (!(r0)) {  // cold
                        u64 v11 = self->mUnk08;  // cold
                        u64 r4 = ((u64 (*)(u64))VtableEntry(v11, 0x38))(v11);  // cold
                        ((void (*)(void*, u64))VtableEntry(a1, 0x58))(a1, r4);  // cold
                        MenuAD5B84_NotifyItems(self, a1);  // cold
                    }
                    m25 = 1;  // cold
                } else {
                    m25 = 0;  // cold
                }
                m32 = m25;  // cold
            }
            m39 = m32;  // cold
        }
        m69 = m39;  // cold
    } else {
        bool r7 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xA8))(self);
        u32 m61;
        if (r7) {
            m61 = 0;  // cold
        } else {
            self->mUnk24 = 1;
            bool r8 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xB0))(self);
            void* m49;
            if (r8) {
                m49 = a1;
            } else {
                u64 v20 = self->mUnk08;
                u32 v21 = self->mUnk18;
                u64 r9 = ((u64 (*)(u64))VtableEntry(v20, 0x38))(v20);
                u8* v24 = At<u8*>(a1, 0);
                u64 m42;
                if (v21 == 0) {
                    m42 = At<u64>(v24, 0x70);  // cold
                } else {
                    m42 = At<u64>(v24, 0x68);
                }
                ((void (*)(void*, u64))m42)(a1, r9);
                m49 = a1;
            }
            if (!(r0)) {
                u64 v27 = self->mUnk08;
                u64 r11 = ((u64 (*)(u64))VtableEntry(v27, 0x38))(v27);
                ((void (*)(void*, u64))VtableEntry(m49, 0x58))(m49, r11);
                MenuAD5B84_NotifyItems(self, m49);
            }
            m61 = 1;
        }
        m69 = m61;
    }
    return m69;
}
