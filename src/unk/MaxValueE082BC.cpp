// The largest component (and at least 0) of the xyz values an id list refers to: ids with bits 26..28
// clear index one triple in a shared table, the others one triple per active instance (rows of
// mStride floats). Names are guesses.
#include "types.h"

struct LayoutE082BC {
    u8 unk00[0x2C];
    s32 mStride;  // 0x2C, floats per instance row
};

struct IdListE082BC {
    s32 mCount;
    u32 mIds[1];
};

struct DescE082BC {
    u8 unk00[0x18];
    LayoutE082BC* mLayout;  // 0x18
    u8 unk20[0x100];
    IdListE082BC* mIds;     // 0x120
};

struct InstanceE082BC {
    bool mActive;  // 0x00
    u8 unk01[0x6F];
};

struct ObjE082BC {
    u8 unk00[0x38];
    f32* mShared;               // 0x38
    u8 unk40[0x160];
    DescE082BC* mDesc;          // 0x1A0
    u8 unk1A8[8];
    InstanceE082BC* mInstances; // 0x1B0
    s32 mInstanceCount;         // 0x1B8
    u8 unk1BC[4];
    f32* mRows;                 // 0x1C0
};

static inline f32 MaxE082BC(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

f32 MaxValueE082BC(const ObjE082BC* self);  // 0x7100E082BC

// 0x7100E082BC
f32 MaxValueE082BC(const ObjE082BC* self) {
    const DescE082BC* desc = self->mDesc;
    s64 stride = desc->mLayout ? desc->mLayout->mStride : 0;
    const IdListE082BC* ids = desc->mIds;
    f32 m = 0.0f;
    const InstanceE082BC* instances = self->mInstances;
    s32 count = self->mInstanceCount;
    const f32* rows = self->mRows;
    const f32* shared = self->mShared;
    for (const u32 *it = ids->mIds, *end = it + ids->mCount; it != end; ++it) {
        u32 id = *it;
        if (id & 0x1C000000) {
            const f32* v = rows + (id & 0x7FF);
            const InstanceE082BC* inst = instances;
            for (const InstanceE082BC* last = inst + count; inst != last; ++inst, v += stride) {
                if (inst->mActive) {
                    m = MaxE082BC(m, v[0]);
                    m = MaxE082BC(m, v[1]);
                    m = MaxE082BC(m, v[2]);
                }
            }
        } else {
            const f32* v = shared + (id & 0x7FF);
            m = MaxE082BC(m, v[0]);
            m = MaxE082BC(m, v[1]);
            m = MaxE082BC(m, v[2]);
        }
    }
    return m;
}
