// Color of a property (0x7100D8F578): when the property's bit is set in the set's mask, the providers of
// the first group (in order) and of the last group (from slot 19 down) are asked in turn; the first color
// found, or else the default color of the property's kind (kinds above 15 have none: nothing is set), is
// passed to the sink with the output key. Names are guesses.
#include "types.h"

struct ColorD8F578 {
    f32 r, g, b, a;
};

ColorD8F578 Reversed8E6000(f32 x, f32 y, f32 z);  // 0x71008E6000, (z, y, x, 1)

extern const f32 kSixTenthsD8F578 __asm__("g_71013BE6EC");    // 0.6
extern const f32 kFourTenthsD8F578 __asm__("g_71013BEE50");   // 0.4
extern const f32 kRedTintD8F578 __asm__("g_71013BEF8C");      // 0.58

struct ProviderD8F578 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual const ColorD8F578* Find(s32 id);  // +0x30
};

struct MaskD8F578 {
    u64 mWords[2];
};

struct PropsD8F578 {
    u8 _00[8];
    MaskD8F578 mMask;                 // 0x08
    u8 _18[4];
    u16 mFirstCount;                  // 0x1C
    u16 mLastCount;                   // 0x1E
    MaskD8F578 mMasks[20];            // 0x20
    ProviderD8F578* mProviders[20];   // 0x160
};
static_assert(__builtin_offsetof(PropsD8F578, mProviders) == 0x160);

struct KeyD8F578 {
    u32 m00;
    s32 mId;  // 0x04
};

struct SinkD8F578 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Set(void* key, const ColorD8F578* color);  // +0x30
};

struct SelfD8F578 {
    SinkD8F578* mSink;
};

bool SetColorD8F578(SelfD8F578* self, u64 a1, u32 kind, PropsD8F578* props, const KeyD8F578* key, void** out)
    __asm__("_Z10InitD8F578P9ObjD8F578mmPhS1_S1_ffff");

static inline bool DefaultColorD8F578(u16 kind, ColorD8F578* c) {
    f32 r = 0.0f, g = 0.0f, b = 0.0f, a = 0.0f;
    switch (kind) {
    case 0: break;
    case 1: r = g = b = a = 0.5f; break;
    case 2: r = g = b = a = 1.0f; break;
    case 3: a = 1.0f; break;
    case 4: r = g = b = a = 1.0f; break;
    case 5: r = g = b = 0.5f; a = 1.0f; break;
    case 6: r = 1.0f; a = 1.0f; break;
    case 7: g = 1.0f; a = 1.0f; break;
    case 8: b = 1.0f; a = 1.0f; break;
    case 9: r = g = 1.0f; a = 1.0f; break;
    case 10: r = kSixTenthsD8F578; b = 1.0f; a = 1.0f; break;
    case 11: r = 1.0f; g = kFourTenthsD8F578; a = 1.0f; break;
    case 12: r = 1.0f; g = kRedTintD8F578; b = 1.0f; a = 1.0f; break;
    case 13: r = g = 0.5f; b = 1.0f; a = 1.0f; break;
    case 14: *c = Reversed8E6000(0.0f, 1.0f, 1.0f); return true;
    case 15: *c = Reversed8E6000(1.0f, 0.5f, 1.0f); return true;
    default: return false;
    }
    *c = {r, g, b, a};
    return true;
}

// 0x7100D8F578
// equiv: INCONCLUSIVE with only weak notes (stack bytes after the color handed to the sink), 98/100 %
// (tools/synth/ColorD8F578.py); breaks of the last group's first slot and of the kind limit come out
// DIFFERENT, a broken color shows as a weak stack-argument note
bool SetColorD8F578(SelfD8F578* self, u64 a1, u32 kind, PropsD8F578* props, const KeyD8F578* key, void** out) {
    s32 id = key->mId;
    u64 word = (u64)(s64)id >> 6;
    u64 bit = 1ull << (id & 63);
    MaskD8F578 mask = props->mMask;
    const ColorD8F578* found = nullptr;
    if (mask.mWords[word] & bit) {
        for (u64 k = 0; k < props->mFirstCount; k++) {
            if (props->mMasks[k].mWords[word] & bit) {
                if ((found = props->mProviders[k]->Find(id)))
                    break;
            }
        }
        if (!found) {
            u32 j = 19;
            for (u64 k = 0; k < props->mLastCount; k++, j--) {
                if (props->mMasks[j].mWords[word] & bit) {
                    if ((found = props->mProviders[j]->Find(id)))
                        break;
                }
            }
        }
    }
    ColorD8F578 c;
    if (found) {
        c = *found;
    } else if (!DefaultColorD8F578((u16)kind, &c)) {
        return false;
    }
    self->mSink->Set(*out, &c);
    return true;
}
