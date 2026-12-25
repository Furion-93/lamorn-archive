// build-flags: -fno-delete-null-pointer-checks
// A point in the frame of the item an id names in a BigIdObjectList (the item is not checked:
// its frame is read at 0x235F0 from null as well).
// Names are guesses.
#include "types.h"

struct Mtx34 {
    f32 m[3][4];
};

struct Vec3f {
    f32 x, y, z;
};

Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

struct BigIdObject83DE30 {
    u8 unk00000[0x235F0];
    Mtx34 mFrame;  // 0x235F0
    u8 unk23620[4];
    u32 mId;       // 0x23624
};

struct BigIdList83DE30 {
    s32 mCount;                    // 0x00
    u8 unk04[4];
    BigIdObject83DE30** mItems;    // 0x08

    // BigIdObjectList::Find (0x71002C15D0), inlined
    BigIdObject83DE30* Find(u32 id) const {
        if (id == 0xFFFFFFFF)
            return nullptr;
        for (BigIdObject83DE30 *const *it = mItems, *const *end = it + mCount; it != end; ++it) {
            if ((*it)->mId == id)
                return *it;
        }
        return nullptr;
    }
};

struct FrameRef83DE30 {
    BigIdList83DE30* mList;  // 0x00
    u32 mId;                 // 0x08

    Vec3f ToWorld(const Vec3f& local) const;  // 0x710083DE30
};

// 0x710083DE30
Vec3f FrameRef83DE30::ToWorld(const Vec3f& local) const {
    BigIdObject83DE30* item = mList->Find(mId);
    Vec3f v = {local.x, local.y, local.z};
    return Mtx34MulPoint(item->mFrame, v);
}
