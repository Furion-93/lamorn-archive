// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AudioEngine_AttachPools(void*, s32) __asm__("_ZN11AudioEngine11AttachPoolsEi");
void AudioEngine_DetachPools(void*, s32) __asm__("_ZN11AudioEngine11DetachPoolsEi");
void RequestUpdateAudioRenderer(u64, u64, void*)
    __asm__("_ZN2nn5audio26RequestUpdateAudioRendererENS0_19AudioRendererHandleEPKNS0_19AudioRendererConfigE");
u64 GetMemoryPoolState(u64) __asm__("_ZN2nn5audio18GetMemoryPoolStateEPKNS0_14MemoryPoolTypeE");
void WaitLightEvent(u64) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDCA7E0 {
    u8 mPad00[0x100];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x1D8];
    u32 mUnk2E8;  // 0x2E8
    u8 mPad2EC[0x4];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x30];
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x4];
    u64 mUnk330;  // 0x330
    u8 mPad338[0xA];
    u8 mUnk342;  // 0x342
    u8 mPad343[0x45];
    u64 mUnk388;  // 0x388
};

u32 InitDCA7E0(ObjDCA7E0* self);

// 0x7100DCA7E0
[[gnu::cold]] u32 InitDCA7E0(ObjDCA7E0* self) {
    u64 event = self->mUnk388;
    if (event != 0)
        WaitLightEvent(event);
    u32 running = __atomic_load_n(&At<u32>(self, 0x378), __ATOMIC_ACQUIRE);
    if (running != 0) {
        for (;;) {  // warm
            __atomic_store_n((u8*)self + 0x343, 1, __ATOMIC_RELEASE);  // warm 10
            LockMutex((u8*)self + 0x298);  // warm 10
            u32 wanted = self->mUnk342 == 0 ? 0x20 : 1;  // warm 10
            u64 attached = AudioEngine_AttachPools(self, (u64)wanted);  // warm 10
            u32 surplus = wanted - (u32)attached;  // warm 10
            if (!((s32)wanted <= (s32)(u32)attached)) {  // warm 10
                AudioEngine_DetachPools(self, (u64)surplus);  // warm 10
            }
            RequestUpdateAudioRenderer(self->mUnk100, self->mUnk108, (u8*)self + 0x88);  // warm 10
            u32 attachedCount = self->mUnk328;  // warm 10
            if (attachedCount != 0) {  // warm 10
                u64 items = self->mUnk330;  // warm 10
                u64 it = items;  // warm 10
                for (;;) {  // warm 10
                    u64 state = GetMemoryPoolState(At<u64>(it, 0));  // warm 10
                    u64 data;  // warm 10
                    u32 count;  // warm 10
                    u64 next;  // warm 10
                    if ((u32)state != 1) {  // warm 10
                        u64 items2 = self->mUnk330;  // warm 10
                        u32 count2 = self->mUnk328;  // warm 10
                        data = items2;  // warm 10
                        count = (u64)count2;  // warm 10
                        next = (u64)((u64)it + 0x8);  // warm 10
                    } else {
                        u8* pool = At<u8*>(it, 0);  // warm 10
                        __atomic_store_n(pool + 0x8, 3, __ATOMIC_RELEASE);  // warm 10
                        u64 base = self->mUnk330;  // warm 10
                        u64 size = (u64)(s32)self->mUnk328;  // warm 10
                        u64 index = (s64)(it - base) >> 3;  // warm 10
                        u64 end = base + size * 8;  // warm 10
                        u64 left;  // warm 10
                        u64 newBase;  // warm 10
                        if (end == (u64)((u64)it + 0x8)) {  // warm 10
                            left = index;  // warm 10
                            newBase = base;  // warm 10
                        } else {
                            u64 lastBase;  // warm 10
                            u64 from = (u64)it + 0x8;  // warm 10
                            u64 to = index;  // warm 10
                            for (;;) {  // warm 10
                                u64 moved = At<u64>(from, 0);  // warm 10
                                u8* slot = (u8*)((u64)&((u64*)(base))[to]);  // warm 10
                                At<u64>(slot, 0) = moved;  // warm 10
                                u64 nowBase = self->mUnk330;  // warm 10
                                u64 nowSize = (u64)(s32)self->mUnk328;  // warm 10
                                u64 nowEnd = (u64)&((u64*)(nowBase))[nowSize];  // warm 10
                                if ((u64)from + 0x8 != nowEnd) {  // warm 10
                                    from = (u64)from + 0x8;  // warm 10
                                    to = (u64)to + 0x1;  // warm 10
                                    continue;  // warm 10
                                }
                                lastBase = nowBase;  // warm 10
                                break;  // warm 10
                            }
                            left = (u64)((u64)to + 0x1);  // warm 10
                            newBase = lastBase;  // warm 10
                        }
                        self->mUnk328 = (u32)left;  // warm 10
                        data = newBase;  // warm 10
                        count = left;  // warm 10
                        next = it;  // warm 10
                    }
                    u64 last = (u64)&((u64*)(data))[(u64)(s32)(u32)count];  // warm 10
                    if (next == last) {  // warm 10
                        break;  // warm 10
                    }
                    it = next;  // warm 10
                }
            }
            if (self->mUnk2E8 != 0) {  // warm 10
                u64 it = self->mUnk2F0;  // warm 10
                for (;;) {  // warm 10
                    u64 state = GetMemoryPoolState(At<u64>(it, 0));  // warm 10
                    u64 data;  // warm 10
                    u32 count;  // warm 10
                    u64 next;  // warm 10
                    if ((u32)state != 3) {  // warm 10
                        u64 items2 = self->mUnk2F0;  // warm 10
                        u32 count2 = self->mUnk2E8;  // warm 10
                        data = items2;  // warm 10
                        count = (u64)count2;  // warm 10
                        next = (u64)((u64)it + 0x8);  // warm 10
                    } else {
                        u8* pool = At<u8*>(it, 0);  // warm 10
                        __atomic_store_n(pool + 0x8, 1, __ATOMIC_RELEASE);  // warm 10
                        u64 base = self->mUnk2F0;  // warm 10
                        u64 size = (u64)(s32)self->mUnk2E8;  // warm 10
                        u64 index = (s64)(it - base) >> 3;  // warm 10
                        u64 end = base + size * 8;  // warm 10
                        u64 left;  // warm 10
                        u64 newBase;  // warm 10
                        if (end == (u64)((u64)it + 0x8)) {  // warm 10
                            left = index;  // warm 10
                            newBase = base;  // warm 10
                        } else {
                            u64 lastBase;  // warm 10
                            u64 from = (u64)it + 0x8;  // warm 10
                            u64 to = index;  // warm 10
                            for (;;) {  // warm 10
                                u64 moved = At<u64>(from, 0);  // warm 10
                                u8* slot = (u8*)((u64)&((u64*)(base))[to]);  // warm 10
                                At<u64>(slot, 0) = moved;  // warm 10
                                u64 nowBase = self->mUnk2F0;  // warm 10
                                u64 nowSize = (u64)(s32)self->mUnk2E8;  // warm 10
                                u64 nowEnd = (u64)&((u64*)(nowBase))[nowSize];  // warm 10
                                if ((u64)from + 0x8 != nowEnd) {  // warm 10
                                    from = (u64)from + 0x8;  // warm 10
                                    to = (u64)to + 0x1;  // warm 10
                                    continue;  // warm 10
                                }
                                lastBase = nowBase;  // warm 10
                                break;  // warm 10
                            }
                            left = (u64)((u64)to + 0x1);  // warm 10
                            newBase = lastBase;  // warm 10
                        }
                        self->mUnk2E8 = (u32)left;  // warm 10
                        data = newBase;  // warm 10
                        count = left;  // warm 10
                        next = it;  // warm 10
                    }
                    u64 last = (u64)&((u64*)(data))[(u64)(s32)(u32)count];  // warm 10
                    if (next == last) {  // warm 10
                        break;  // warm 10
                    }
                    it = next;  // warm 10
                }
            }
            UnlockMutex((u8*)self + 0x298);  // warm 10
            __atomic_store_n((u8*)self + 0x343, 0, __ATOMIC_RELEASE);  // warm 10
            u64 event = self->mUnk388;  // warm 10
            if (event != 0)  // warm 10
                WaitLightEvent(event);  // warm 10
            u32 running = __atomic_load_n(&At<u32>(self, 0x378), __ATOMIC_ACQUIRE);  // warm 10
            if (running == 0) {  // warm 10
                break;  // warm 10
            }
        }
    }
    return 0;
}
