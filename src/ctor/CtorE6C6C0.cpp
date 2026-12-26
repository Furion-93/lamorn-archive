// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void SeekStreamE6C96C(void*, u64, u64) __asm__("_Z16SeekStreamE6C96CP12StreamE6C96Cll");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void WaitConditionVariable(void*,
                           void*) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
f32 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void BroadcastConditionVariable(void*) __asm__("_ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE");

struct ObjE6C6C0 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x58];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0xB];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

u32 InitE6C6C0(ObjE6C6C0* self, f32 f0);

// 0x7100E6C6C0
u32 InitE6C6C0(ObjE6C6C0* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 l0 = f0;
    u64 l1 = (u64)self;
    for (;;) {
        u32 v0 = self->mUnkE8;
        u8* t0 = (u8*)((u64)((u8*)self->mUnkF8) + ((u64)v0 << 3));
        u8* v2 = At<u8*>(t0, 0);
        LockMutex(v2 + 0x18);
        u64 v3 = At<u64>(v2, 0);
        u64 m13;
        if (v3 != 0) {
            m13 = v3;
        } else {
            u64 m6;
            for (;;) {
                WaitConditionVariable(v2 + 0x38, v2 + 0x18);
                u64 v4 = At<u64>(v2, 0);
                if (v4 != 0) {
                    m6 = v4;
                    break;
                }
            }
            m13 = m6;
        }
        At<u64>(v2, 0) = At<u64>(m13, 0x8);
        u64 v6 = At<u64>(v2, 0x8);
        if (v6 == m13) {
            At<u64>(v2, 0x8) = At<u64>(m13, 0);
        }
        u8* v8 = At<u8*>(v2, 0x10);
        At<void*>(v2, 0x10) = v8 - 1;
        u8* v9 = At<u8*>(m13, 0);
        if (v9 != 0) {
            u64 v10 = At<u64>(m13, 0x8);
            At<u64>(v9, 0x8) = v10;
        }
        u8* v11 = At<u8*>(m13, 0x8);
        if (v11 != 0) {
            u64 v12 = At<u64>(m13, 0);
            At<u64>(v11, 0) = v12;
        }
        At<u64>(m13, 0) = 0;
        At<u64>(m13, 0x8) = 0;
        UnlockMutex(v2 + 0x18);
        u64 v13 = self->mUnk40;
        if (v13 != 0) {
            u32 v14 = At<u8>(m13, 0x58);
            if (((v14 >> 2) & 1) != 0) {
                self->mUnkEC = 1;
            } else {
                if (self->mUnkEC == 0) {
                    u8* v16 = At<u8*>(v13, 0);
                    u64 r3 = ((u64 (*)(u64, void*))At<u64>(v16, 0x50))(v13, (u8*)m13 + 0x10);
                    u32 v18 = self->mUnkE8;
                    u64 v19 = self->mUnkA8;
                    u8* t1 = (u8*)((u64)(v19 + (u64)(u32)v18 * (u64)(u32)0x38u));
                    u32 v20 = At<u32>(t1, 0x30);
                    At<u32>(t1, 0x30) = v20 + 1;
                    At<u32>(m13, 0x5C) = v20;
                    u64 v21 = self->mUnkD0;
                    u64 v22 = self->mUnkD8;
                    u64 v23 = self->mUnkE0;
                    At<u64>(m13, 0x50) = (v23 - v21) + v22;
                    if (!((u32)r3 != (2 << 12))) {
                        self->mUnkEC = 1;
                    }
                }
            }
        }
        u32 v24 = At<u8>(m13, 0x68);
        if (v24 == 0) {
            u64 v25 = self->mUnk40;
            if (v25 != 0) {
                u32 v26 = self->mUnkEC;
                if (v26 == 0) {
                    u64 v28 = (u64)VtableEntry(v25, 0x58);
                    ((void (*)(u64))v28)(v25);
                    u64 v29 = self->mUnk40;
                    At<u64>(frame, 0x8) = 0xFFFFFFFFFFFFFFFF;
                    u8* v30 = At<u8*>(v29, 0);
                    ((void (*)(u64, void*))At<u64>(v30, 0x48))(v29, frame + 0x8);
                    u64 v32 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0) = 0xFFFFFFFFFFFFFFFF;
                    u64 v33 = (u64)(s32)self->mUnkA0;
                    u64 v34 = self->mUnk40;
                    self->mUnkE8 = (v32 < v33) ? (u32)v32 : ~0;
                    u64 v36 = (u64)VtableEntry(v34, 0x60);
                    u64 r6 = ((u64 (*)(u64, void*))v36)(v34, frame);
                    self->mUnkE0 = At<u64>(frame, 0);
                    if (!((u32)r6 != (2 << 12))) {
                        self->mUnkEC = 1;
                    }
                }
            }
        } else {
            u64 v38 = At<u64>(m13, 0x70);
            SeekStreamE6C96C(self, v38, At<u64>(m13, 0x78));
        }
        u64 v40 = self->mUnkD8;
        At<u64>(m13, 0x80) = v40;
        if (self->mUnk40 == 0) {
            At<u32>(m13, 0x58) = 4;
            LockMutex((u8*)self + 0x118);
            u64 v42 = self->mUnk108;
            At<u64>(m13, 0) = v42;
            if (v42 != 0) {
                At<u64>(v42, 0x8) = m13;
            }
            At<u64>(m13, 0x8) = 0;
            At<void*>(self, 0x110) = ((u8*)self->mUnk110) + 0x1;
            u64 v44 = self->mUnk100;
            if (v44 == 0) {
                self->mUnk100 = m13;
            }
            if (self->mUnk108 == v42) {
                self->mUnk108 = m13;
            }
            BroadcastConditionVariable((u8*)self + 0x138);
            UnlockMutex((u8*)self + 0x118);
            break;
        }
        u32 v46 = self->mUnkEC;
        if (v46 != 0) {
            At<u32>(m13, 0x58) = 4;
            LockMutex((u8*)self + 0x118);
            u64 v47 = self->mUnk108;
            At<u64>(m13, 0) = v47;
            if (v47 != 0) {
                At<u64>(v47, 0x8) = m13;
            }
            At<u64>(m13, 0x8) = 0;
            u8* v48 = (u8*)self->mUnk110;
            At<void*>(self, 0x110) = v48 + 0x1;
            if (self->mUnk100 == 0) {
                self->mUnk100 = m13;
            }
            u64 v50 = self->mUnk108;
            if (v50 == v47) {
                self->mUnk108 = m13;
            }
            BroadcastConditionVariable((u8*)self + 0x138);
            UnlockMutex((u8*)self + 0x118);
            break;
        }
        u32 v51 = At<u32>(m13, 0x58);
        LockMutex((u8*)self + 0x118);
        u64 v52 = self->mUnk108;
        At<u64>(m13, 0) = v52;
        if (v52 != 0) {
            At<u64>(v52, 0x8) = m13;
        }
        At<u64>(m13, 0x8) = 0;
        At<void*>(self, 0x110) = ((u8*)self->mUnk110) + 0x1;
        u64 v54 = self->mUnk100;
        if (v54 == 0) {
            self->mUnk100 = m13;
        }
        if (self->mUnk108 == v52) {
            self->mUnk108 = m13;
        }
        BroadcastConditionVariable((u8*)self + 0x138);
        f32 r16 = UnlockMutex((u8*)self + 0x118);
        if (((v51 >> 2) & 1) == 0) {
            l0 = r16;
            l1 = 0;
            continue;
        }
        break;
    }
    return 0;
}
