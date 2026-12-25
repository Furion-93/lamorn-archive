// Whether an object counts as active through its links: never in state 1; false unless the linked
// 0x387CD84E object is enabled and the world's 0xFB450C40 object is not blocking; then true when the
// linked 0xCDF88CA0 table flags the current entry (and +0x138 is set), else whether +0xBC holds a
// handle. Names are guesses.
// Status M: equiv finds no difference (73 % covered); block layout and the search loops differ.
#include "world/ObjectTable.h"

struct WorldGlobals27E390 {
    u8 _000000[0x6F0268];
    const ParamUser* mGlobal;  // 0x6F0268
};

struct Enabled27E390 {
    u8 _000[0x1B4];
    u8 mEnabled;  // 0x1B4
};
struct Blocker27E390 {
    u8 _0000[0x2309];
    u8 mBlocking;  // 0x2309
};

struct Entry27E390 {
    u32 unk00;
    u8 mFlag;  // 0x4
};
struct Table27E390 {
    u8 _00[0xA8];
    s32 mCount;            // 0xA8
    u32* mKeys;            // 0xB0
    u8 _B8[8];
    Entry27E390* mValues;  // 0xC0

    // lower_bound over the keys; null when the key is not there or there are no values
    const Entry27E390* Find(u32 key) const {
        u32* it = mKeys;
        u32* end = mKeys + mCount;
        long n = end - it;
        while (n > 0) {
            long half = n >> 1;
            u32* mid = it + half;
            if (*mid < key) {
                it = mid + 1;
                n = n - half - 1;
            } else {
                n = half;
            }
        }
        if (it == end || key < *it || !mValues)
            return nullptr;
        return &mValues[it - mKeys];
    }
};

struct Current27E390 {
    u8 _0[8];
    u32 mKey;  // 0x8
};

struct Object27E390 {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[8];
    Current27E390* mCurrent;  // 0x30
    u8 _38[0xBC - 0x38];
    u32 mTarget;              // 0xBC
    u8 _C0[0xE8 - 0xC0];
    s32 mState;               // 0xE8
    u8 _EC[0x138 - 0xEC];
    s32 mUseTable;            // 0x138
};

bool IsLinkActive27E390(Object27E390* self, ObjectTable* world);  // 0x710027E390

// 0x710027E390
bool IsLinkActive27E390(Object27E390* self, ObjectTable* world) {
    if (self->mState == 1)
        return false;
    WorldObject* e = world->Find(self->mParams->GetSel(0x387CD84E), 0x387CD84E);
    if (!e || !((Enabled27E390*)e)->mEnabled)
        return false;
    if (const ParamSet* globals = ((WorldGlobals27E390*)world)->mGlobal->mParams) {
        WorldObject* b = world->Find(globals->GetSel(0xFB450C40), 0xFB450C40);
        if (b && ((Blocker27E390*)b)->mBlocking)
            return false;
    }
    WorldObject* t = world->Find(self->mParams->GetSel(0xCDF88CA0), 0xCDF88CA0);
    if (t) {
        const Entry27E390* entry = ((Table27E390*)t)->Find(self->mCurrent->mKey);
        bool flagged = entry && entry->mFlag;
        if (self->mUseTable != 0 && flagged)
            return true;
    }
    return self->mTarget != 0xFFFFFFFF;
}
