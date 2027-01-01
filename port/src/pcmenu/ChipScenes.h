#pragma once
// "Chips at once" on the page "Game Mode" (settings::ChipShots): whoever finds the Fire, Ice or Thunder Chip has the shot right away, with
// the scene that builds it in, played where the chip was. The game has these scenes in Base Camp, each a part of the room that needs little
// of the rest: a chain of shots, the find's window and what gives the shot. A copy of it, only with the shots Samus is alone in, goes into
// the room of the chip, and the sounds that run beside the whole scene begin where the copy does. All of it is made from the player's own
// packages when the game opens the patch package, as in Looks.cpp; component numbers are those of tools/assets/room.py.
#include <filesystem>
#include <map>
#include <set>
#include <unordered_map>

#include "Package.h"

namespace port::pcmenu {

struct ChipScene {
    const char* name;
    Bytes room;                // GUID of the chip's room
    int roomCount;             // its number of components; another version of the game has others
    int start, scene, relay;   // in Base Camp: the relay that starts it, the entity with the scene, the one that gives the shot
    int box;                   // the root of the find's window
    std::vector<int> shots;    // entities of the camera shots, in their order
    int engineer, engineerPart;
    std::vector<int> voices;   // sound components that speak
    Bytes cameras;             // its animations of the camera: one clip for each shot of the whole scene
    int sounds[2];             // sound components that run beside it, before and after the window
    int starter;               // in the chip's room: the relay it follows
    Vec3 shift;                // from its place in Base Camp to the one in the chip's room
    int ambush = -1, end = -1; // in the chip's room: the relay that wakes an ambush; the scene's last relay wakes it instead
};
struct ChipCamp {
    Bytes room;
    int count;
    int shared;  // an entity outside of the scenes that all of them need
};
const ChipCamp& ChipsCamp();
const std::vector<ChipScene>& ChipScenes();

// The packages these assets can be in. The game has the first ones loaded all the time, the others come with some rooms only
class AssetLibrary {
public:
    void Add(const std::filesystem::path& package, bool always);
    const Asset* Find(const Bytes& guid) const;
    bool Always(const Bytes& guid) const;
    Bytes Content(const Bytes& guid);
    Bytes Stored(const Bytes& guid);
    Bytes Entry(const Bytes& guid) const;
    Bytes About(const Bytes& guid) const;  // Package.h: FindAbout, with its size; empty: nothing
    NewAsset InFile(const Bytes& guid) const;  // for AddAssets, read from its package while the game runs
    std::vector<Bytes> Named(const Bytes& data) const;  // the assets whose GUID stands somewhere in it
    std::set<Bytes> Closure(const std::set<Bytes>& from, const std::set<Bytes>& ends = {}, bool skins = false);  // and all that they use, but not what `ends` use; no rooms, nor the list of all characters (CABH), which is always there and names thousands. `skins`: of a character (CHPR) only its models, as in the game's own lists: the sounds and effects of all its movements are hundreds

private:
    struct Source {
        std::ifstream file;
        std::string path;
        Bytes contents;
        bool always;
    };
    std::vector<std::unique_ptr<Source>> mSources;
    std::unordered_map<Bytes, std::pair<int, Asset>> mAssets;
    std::vector<bool> mHeads = std::vector<bool>(1 << 24);  // their first three bytes: a quick test
    std::unordered_map<Bytes, std::vector<Bytes>> mUses;
};

// A sound (CSMP with DSP-ADPCM) from a time on, not encoded anew, and `about` for it. Whole frames of 14 samples go
Bytes CutSound(const Bytes& sound, double seconds, Bytes* about);
// The room with the scene in it. `loads`: type and GUID of each asset it needs; `own`: the assets made for it
Bytes AddChipScene(const Bytes& room, const Bytes& camp, const ChipCamp& of, const ChipScene& scene, AssetLibrary* library, std::map<Bytes, Bytes>* loads, std::vector<NewAsset>* own);
// All three, for the overlay: rooms as (place in the table of contents, new content), and the assets they need
std::vector<std::pair<size_t, Bytes>> ChipRooms(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added);

}  // namespace port::pcmenu
