#pragma once
// The component of something that the scan visor can scan (kTypeScannable). Names are guesses.
#include "game/ComponentParts.h"
#include "game/ComponentTypes.h"

struct EntityWorld;
struct ScanMessage;

struct ScannableProps {
    u8 _00[0x83];
    bool mKnownFromStart;  // 0x83
};

struct alignas(64) Scannable : Component {
    enum : u16 {
        kUnk2 = 2,
        kNoRank = 4,        // keeps the last rank
        kNotPickable = 8,
        kIsOutOfView = 16,
    };

    static constexpr u32 kClass = kTypeScannable;

    explicit Scannable(ComponentCreateDesc* desc);
    ~Scannable() __asm__("Fn_7100CC9764");  // 0x7100CC9764

    // null: the entity has none; the second one asks for the type twice
    static Scannable* FindOf(EntityWorld* world, const u32* entity)
        __asm__("_Z19FindComponent368B40P11EntityWorldPKj");  // 0x7100368B40
    static Scannable* FindTwiceOf(EntityWorld* world, const u32* entity) __asm__("fn_710073E410");

    void Tell(EntityWorld* world, const ScanMessage* message) __asm__("Fn_71006C1FB0");  // 0x71006C1FB0
    void Show(EntityWorld* world, Entity* viewer, u32 unk2, u32 unk) __asm__("Fn_71003FF060");

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;       // 0x040
    ComponentListener mListener2;      // 0x080
    ComponentUnique mObjects[2] = {};  // 0x0C0
    u8 _0D0[0x100 - 0xD0];
    ComponentListener mListener3;                                           // 0x100
    ComponentListener mListener4;                                           // 0x140
    u32 mUnk180[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x180
    u64 mUnk190[8] = {};                                                    // 0x190
    f32 mUnk1D0 = 1.0f;                                                     // 0x1D0
    u8 _1D4[0x1D8 - 0x1D4];
    ComponentTrackedArray<ComponentInlineArray<0xB4>> mUnk1D8;  // 0x1D8
    u32 mUnk2B0 = 1;                                            // 0x2B0
    f32 mUnk2B4 = 1.0f;                                         // 0x2B4
    u32 mUnk2B8 = 0;                                            // 0x2B8
    u32 mUnk2BC = kNullHandle;                                  // 0x2BC
    u32 mUnk2C0 = 0;                                            // 0x2C0
    ComponentEnumRef mEntry;                                    // 0x2C4, what it adds to in the map directory
    u16 mScanFlags : 13;                                        // 0x2D8
    u16 mUnk2DA = 0xFFFF;                                       // 0x2DA
    u8 _2DC[0x2E0 - 0x2DC];
    u64 mUnk2E0[2] = {};  // 0x2E0
};
SIZE_ASSERT(Scannable, 0x300);
