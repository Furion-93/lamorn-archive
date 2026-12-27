// Hands the damage of a message on with the places where the sender and the entity are (MakeDamagePlaces,
// game/DamageInfo.h), for components whose flags are in the range 0xD8..0xDF. The places that were not filled in are
// not copied. Names are guesses.
// DamagePlaces has the same layout in game/DamageInfo.h; its copy is written out here for the markers.
#include "math/Transform.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");  // memcpy (PLT)

struct DamagePlace {
    u32 mEntity;              // 0x00
    OptionalMatrix34 mPlace;  // 0x04, valid at 0x34
};
static_assert(sizeof(DamagePlace) == 0x38);

// what Fn_7100948080 returns: the number of entries, then the entries
struct DamagePlaces {
    s32 mCount;
    DamagePlace mPlaces[4];
};

struct OptionalDamagePlaces {
    s32 mCount;              // 0x00
    DamagePlace mPlaces[4];  // 0x04
    bool mValid;             // 0xE4
};

struct DamageComponent {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 unk1D[3];
    void* mEntity;  // 0x20
};

DamagePlaces MakeDamagePlaces(const void* sender,
                              const void* entity) __asm__("_Z16MakeDamagePlacesRK10SenderInfoPK10EntityInfo");
void ProcessDamage(DamageComponent* self, void* context, OptionalDamagePlaces* places) __asm__("Fn_7100F5DD58");

void HandleDamage(DamageComponent* self, void* context, u8* message) __asm__("Fn_7100916984");

// M (equiv --real over tools/synth/ApplyPose916984.py with MP4_EQUIV_POINTEE=0xE8: REAL-EQUAL, 100 %)
// 0x7100916984
void HandleDamage(DamageComponent* self, void* context, u8* message) {  // hot 2
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    OptionalDamagePlaces places;
    DamagePlaces made = MakeDamagePlaces(message + 8, self->mEntity);
    places.mValid = true;
    s64 n = made.mCount;
    places.mCount = (s32)n;
    if (n > 0) {
        const DamagePlace* src = made.mPlaces;
        DamagePlace* dst = places.mPlaces;
        for (s64 i = 0; i < n; i++, dst++, src++) {
            dst->mEntity = src->mEntity;              // count 3000
            dst->mPlace.mValid = src->mPlace.mValid;  // count 3000
            if (src->mPlace.mValid)
                CopyBytes(&dst->mPlace.mMatrix, &src->mPlace.mMatrix, sizeof(Matrix34));  // count 3000
        }
    }
    ProcessDamage(self, context, &places);
}
