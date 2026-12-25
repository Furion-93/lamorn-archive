// Like SendFirstLinked128EF8C for kind g_71019E9AD0, but a send with id 0 first sets a flag of the
// sender. Names are guesses.
#include "world/FirstLinked.h"

extern u32 g_71019E9AD0;  // 0x71019E9AD0

struct SenderCB1108 : LinkEntityFL {
    u8 _1D[0x194 - 0x1D];
    f32 mUnk194;    // 0x194
    u8 _198[0x21E - 0x198];
    bool mFlag21E;  // 0x21E
    u8 _21F;
    bool mFlag220;  // 0x220
    bool mFlag221;  // 0x221
    bool mFlag222;  // 0x222
};

struct TargetCB1108 : LinkEntityFL {
    u8 _1D[0x48 - 0x1D];
    void** mHandle;  // 0x48
};

TAILCALL void SendAltCB1610(void* target, LinkWorldFL* world, u32 id, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100153C3C");
TAILCALL void SendCB1108(void* target, LinkWorldFL* world, u32 id, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100191968");

// 0x7100CB1108
void SendFirstLinkedCB1108(SenderCB1108* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019E9AD0, 0x327E6E8A, 0x0C7DA72D)) {
        void** handle = static_cast<TargetCB1108*>(e)->mHandle;
        if (id == 0)
            self->mFlag221 = true;  // cold
        SendCB1108(*handle, world, id, arg, -1, value);
    }
}

// 0x7100CB1288
void SendFirstLinkedCB1288(SenderCB1108* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019E9AD0, 0x327E6E8A, 0x0C7DA72D)) {
        void** handle = static_cast<TargetCB1108*>(e)->mHandle;
        if (id == 0)
            self->mFlag222 = true;  // cold
        SendCB1108(*handle, world, id, arg, -1, value);
    }
}

// 0x7100CB1494
void SendFirstLinkedCB1494(SenderCB1108* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019E9AD0, 0x327E6E8A, 0x0C7DA72D)) {
        if (id == 0)
            self->mFlag21E = false;  // cold
        SendCB1108(*static_cast<TargetCB1108*>(e)->mHandle, world, id, arg, -1, value);
    }
}

// 0x7100CB1610
void SendFirstLinkedCB1610(SenderCB1108* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019E9AD0, 0x327E6E8A, 0x0C7DA72D)) {
        void** handle = static_cast<TargetCB1108*>(e)->mHandle;
        if (id == 0)
            self->mUnk194 = 1.0f;  // cold
        SendAltCB1610(*handle, world, id, arg, -1, value);
    }
}

struct KeyEntryCB0E94 {
    u32 mKey;
    u8 _04[0x10];
};

struct KeyValueCB0E94 {
    f32 mValue;
    u8 _04[0x14];
};

struct KeyTableCB0E94 {
    u8 _00[0x48];
    s32 mCount;                // 0x48
    KeyEntryCB0E94* mEntries;  // 0x50
    u8 _58[8];
    KeyValueCB0E94* mValues;   // 0x60
};

struct MapHolderCB0E94 {
    u8 _00[0x7F5F0];
    KeyTableCB0E94* mMap;  // 0x7F5F0
};

struct ContextInnerCB0E94 {
    u8 _00[8];
    MapHolderCB0E94* mHolder;  // 0x08
};

struct DescCB0E94 {
    u8 _00[0x174];
    u32 mKey;  // 0x174
};

struct SenderCB0E94 : LinkEntityFL {
    u8 _1D[0x30 - 0x1D];
    DescCB0E94* mDesc;  // 0x30
    u8 _38[0x1A8 - 0x38];
    s32 mMissed;        // 0x1A8
    u8 _1AC[0x220 - 0x1AC];
    bool mFlag220;      // 0x220
    u8 _221[0x22C - 0x221];
    bool mFlag22C;      // 0x22C
    u8 _22D[0x238 - 0x22D];
    bool mEnabled;      // 0x238
};

// the value of a key (KeyedFlags5339D0.cpp), key 0x1344B4AA means none
[[gnu::always_inline]] static inline KeyValueCB0E94* FindValueCB0E94(KeyTableCB0E94* t, u32 k) {
    if (k == 0x1344B4AA)
        return nullptr;
    KeyEntryCB0E94* begin = t->mEntries;
    KeyEntryCB0E94* end = begin + t->mCount;
    KeyEntryCB0E94* it = begin;
    if (t->mCount > 0) {
        s64 len = (u64)((char*)end - (char*)begin) / sizeof(KeyEntryCB0E94);
        do {
            s64 half = (u64)len >> 1;
            KeyEntryCB0E94* mid = it + half;
            bool less = mid->mKey < k;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    if (it == end || k < it->mKey)
        return nullptr;
    if (!t->mValues)
        return nullptr;
    return &t->mValues[it - begin];
}

// Status M: register choice differs. Hand-made states (tools/synth/FirstLinkedCB0E94.py, equiv --real
// --no-step-in --native 0x7100FA1BD8,0x710122CFE4): REAL-EQUAL, 98 % / 99 %; a wrong value test, count step,
// none key or key comparison is caught (weakly: close values).
// 0x7100CB0E94
void SendFirstLinkedCB0E94(SenderCB0E94* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019E9AD0, 0x327E6E8A, 0x0C7DA72D)) {
        void** handle = static_cast<TargetCB1108*>(e)->mHandle;
        if (id == 0) {
            KeyTableCB0E94* map = (*(ContextInnerCB0E94**)((u8*)world + 0x10))->mHolder->mMap;  // cold
            KeyValueCB0E94* v = FindValueCB0E94(map, self->mDesc->mKey);  // cold
            if (v && v->mValue > 0.0f && self->mEnabled) {  // cold
                self->mFlag22C = true;  // cold
            } else {  // cold
                self->mFlag220 = true;  // cold
                self->mMissed++;  // cold
            }
        }
        SendCB1108(*handle, world, id, arg, -1, value);
    }
}
