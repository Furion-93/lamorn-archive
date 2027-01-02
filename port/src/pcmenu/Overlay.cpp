// Serves the patch package with our menus in it (PcMenu.h), and with other looks of the randomizer's places (Looks.cpp).
// Rooms of mods (port/Mods.h) take the same way.
// The package stores the two scenes and the text table of the menus uncompressed; the changed ones, and the rooms, go behind its last asset and its table of contents points there, as tools/assets/pak.py does with a file. New assets make that table longer (AddAssets).
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdlib>
#include <filesystem>
#include <map>
#include <mutex>
#include <set>
#include <tuple>

#include "CampDrone.h"
#include "ChipScenes.h"
#include "Font.h"
#include "Gallery.h"
#include "LiveEnding.h"
#include "LiveScenes.h"
#include "Package.h"
#include "PagePaths.h"
#include "Pages.h"
#include "Pirates.h"
#include "TabBar.h"
#include "port/FreeGame.h"
#include "port/Mods.h"
#include "port/PcMenu.h"
#include "port/Pirates.h"
#include "port/Port.h"

namespace port::movie {
bool HasBackend();  // movie/Movie.h
}
namespace port::pcmenu {

struct Source {  // a file that stays open
    std::mutex lock;
    std::ifstream stream;
};
struct FilePart {
    int64_t at = 0, size = 0, from = 0;
    std::shared_ptr<Source> source;
};
struct Overlay {
    std::vector<std::pair<int64_t, Bytes>> parts;  // offset in the file, what stands there
    std::vector<FilePart> files;                   // and what comes from other files
    int64_t size = 0;
};

namespace {

std::atomic<bool> gInstalled{false}, gSymbols{false}, gFound{false};

Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::strtol(Bytes(s, 2).c_str(), nullptr, 16);
    return out;
}

struct Place {
    size_t entry = 0;
    uint64_t offset = 0, size = 0, stored = 0;
};
Place Find(const Bytes& toc, const char* type, const Bytes& guid) {
    for (size_t p = 64; p + 28 <= toc.size(); p += 24 + Get<uint64_t>(toc, p + 4)) {
        if (toc.compare(p, 4, "ADIR")) continue;
        for (uint32_t i = 0, n = Get<uint32_t>(toc, p + 24); i < n; i++) {
            const size_t q = p + 28 + 60 * (size_t)i;
            if (!toc.compare(q, 4, type) && !toc.compare(q + 4, 16, guid)) return {q, Get<uint64_t>(toc, q + 28), Get<uint64_t>(toc, q + 36), Get<uint64_t>(toc, q + 44)};
        }
    }
    throw SceneError("the font is not in the package");
}
// where the table of contents tells of the asset (textures: sizes of their parts)
size_t About(const Bytes& toc, const Bytes& guid) {
    const size_t at = FindAbout(toc, guid);
    Require(at != 0, "the font's picture is not described");
    return at;
}

// Signs for the buttons of other controllers: both fonts of the game get them, for the language of this run
void AddFonts(std::ifstream& f, const Bytes& toc, Overlay* o, uint64_t* at) {
    const uint8_t* const tables = CodeTables();
    Require(tables != nullptr, "no code tables");
    const int set = FontSet(GameLanguage());
    std::vector<std::pair<int64_t, Bytes>> parts;
    uint64_t end = *at;
    auto put = [&](const Place& was, Bytes data) {
        const uint64_t size = data.size();
        parts.emplace_back((int64_t)was.entry + 28, Pack(end, size, size, (uint64_t)0));
        data.append((32 - (end + size) % 32) % 32, '\0');
        const uint64_t next = end + data.size();
        parts.emplace_back((int64_t)end, std::move(data));
        end = next;
    };
    for (const char* guid : {"5df2615cb47cf748b33dda4345abcd3f", "a3613b31ec9abb46819a913db77c338c"}) {
        const Place font = Find(toc, "FONT", Hex(guid));
        Require(font.size < (16u << 20) && font.stored <= font.size, "size of the font");
        Bytes d = ReadPart(f, font.offset, font.stored);
        if (font.stored != font.size) d = Unpack(d, font.size, tables);
        const Bytes picture = d.substr(36 + 16 * (size_t)set, 16);
        const Place texture = Find(toc, "TXTR", picture);
        Require(texture.size == texture.stored && texture.size < (64u << 20), "the font's picture");
        Bytes t = ReadPart(f, texture.offset, texture.size);
        const size_t about = About(toc, picture);
        Bytes sizes = toc.substr(about, 90);
        AddSymbols(&d, &t, &sizes, set, tables);
        put(font, std::move(d));
        put(texture, std::move(t));
        parts.emplace_back((int64_t)about, std::move(sizes));
    }
    for (auto& p : parts) o->parts.push_back(std::move(p));
    *at = end;
}

// Puts the new content of an asset behind everything else, and the table of contents points there.
void Append(Overlay* o, uint64_t* at, size_t entry, Bytes data) {
    const uint64_t size = data.size();
    o->parts.emplace_back((int64_t)entry + 28, Pack(*at, size, size, (uint64_t)0));
    const size_t padding = (32 - (*at + size) % 32) % 32;
    data.reserve(size + padding);  // append alone takes twice the size, and these stay: some 50 MB
    data.append(padding, '\0');
    data.shrink_to_fit();
    const uint64_t next = *at + data.size();
    o->parts.emplace_back((int64_t)*at, std::move(data));
    *at = next;
}

// chips: the shots come with their chips; ownTabs: the pictures of MakeTabs will be in the package
void AddMenus(std::ifstream& f, const Bytes& toc, bool chips, bool ownTabs, const std::vector<GalleryFilm>& films, Overlay* o, uint64_t* at) {
    const std::pair<const char*, Bytes> wanted[] = {{"ROOM", Hex("f18946f8b257de4297d766a9af787a2a")},
                                                    {"ROOM", Hex("87d3f1d9d735214790b8606cd8794bf8")},
                                                    {"MSBT", Hex("792a370ee6442d44ac4e11578ad48e2c")},
                                                    {"FSMC", Hex("be57df1e643b5b4fada3925c29887165")}};
    size_t entries[4] = {};
    Bytes data[4];
    for (const Asset& a : Assets(toc)) {
        for (int i = 0; i < 4; i++) {
            if (a.type != wanted[i].first || a.guid != wanted[i].second) continue;
            Require(a.size < (64u << 20) && a.stored <= a.size && (i == 3 || (a.size == a.stored && !Get<uint64_t>(toc, a.entry + 52))), "a menu is stored compressed");
            entries[i] = a.entry, data[i] = ReadPart(f, a.offset, a.stored);
            if (a.size != a.stored) data[i] = Unpack(data[i], a.size, CodeTables());
        }
    }
    for (size_t entry : entries) Require(entry != 0, "a menu is not in the package");
    Built menus = BuildMenus(data[0], data[1], ownTabs, films);
    data[0] = std::move(menus.title);
    data[1] = std::move(menus.pause);
    data[2] = AddTexts(data[2], [](Lang lang, const PutText& put) { AddMenuTexts(lang, put); });
    data[3] = AddPagePaths(data[3]);
    for (int i = 0; i < 4; i++) Append(o, at, entries[i], std::move(data[i]));
    try {
        const Bytes guid = Hex("c9004d85ad64e14ab59d17a64ecacad9");  // what the game says about finds
        for (const Asset& a : Assets(toc)) {
            if (a.type != "MSBT" || a.guid != guid) continue;
            Require(a.size == a.stored && !Get<uint64_t>(toc, a.entry + 52) && a.size < (64u << 20), "the texts are stored compressed");
            Bytes texts = AddVariants(ReadPart(f, a.offset, a.size), FoundTexts());
            if (chips) texts = FirstPages(texts, {"Acquire_FireChip", "Acquire_IceChip", "Acquire_ThunderChip"});  // the second one: somebody has to build it in
            Append(o, at, a.entry, std::move(texts));
            gFound = true;
        }
    } catch (const std::exception& e) {
        Log("pcmenu: finds of Free Roam without their second text: %s", e.what());
    }
    try {
        AddFonts(f, toc, o, at);
        gSymbols = true;
    } catch (const std::exception& e) {
        Log("pcmenu: button names instead of pictures: %s", e.what());
    }
}

// The assets the rooms of the mods need, out of the packages that have them
std::vector<NewAsset> ModAssets(const std::filesystem::path& romfs, const Bytes& patch) {
    std::vector<NewAsset> out;
    std::set<Bytes> have;
    for (const Asset& a : Assets(patch)) have.insert(a.guid);
    std::map<std::string, std::vector<Bytes>> wanted;
    for (const mods::Extra& x : mods::All().extras)
        if (have.insert(x.guid).second) wanted[x.package].push_back(x.guid);
    for (const auto& [name, guids] : wanted) {
        std::ifstream f(romfs / HostPath(name), std::ios::binary);
        Require((bool)f, ("there is no package " + name).c_str());
        const Bytes toc = ReadContents(f);
        std::map<Bytes, Asset> assets;
        for (Asset& a : Assets(toc)) assets.emplace(a.guid, a);
        for (const Bytes& guid : guids) {
            const auto it = assets.find(guid);
            Require(it != assets.end(), ("an asset is not in " + name).c_str());
            NewAsset a{toc.substr(it->second.entry, 60), {}, ReadPart(f, it->second.offset, it->second.stored)};
            if (const size_t about = FindAbout(toc, guid)) a.about = toc.substr(about, 4 + Get<uint32_t>(toc, about));
            out.push_back(std::move(a));
        }
    }
    return out;
}
std::vector<std::pair<size_t, Bytes>> ModRooms(const Bytes& toc) {
    std::vector<std::pair<size_t, Bytes>> out;
    for (const mods::Room& room : mods::All().rooms) {
        const auto assets = Assets(toc);
        const auto a = std::find_if(assets.begin(), assets.end(), [&](const Asset& x) { return x.type == "ROOM" && x.guid == room.guid; });
        std::ifstream f(HostPath(room.file), std::ios::binary);
        f.seekg(0, std::ios::end);
        const auto size = (int64_t)f.tellg();
        Require(a != assets.end() && size > 64 && size < (256 << 20), ("not a room of this package: " + room.file).c_str());
        Bytes data = ReadPart(f, 0, (uint64_t)size);
        Require(!data.compare(0, 4, "RFRM") && !data.compare(20, 4, "ROOM"), ("no room: " + room.file).c_str());
        out.emplace_back(a->entry, std::move(data));
    }
    return out;
}

// Puts rooms and new assets into the overlay; on an error it is as before
void AddRooms(std::ifstream& f, const Bytes& toc, std::vector<std::pair<size_t, Bytes>> rooms, const std::vector<NewAsset>& added, Overlay* o, uint64_t* at) {
    const auto before = o->parts;
    const uint64_t was = *at;
    try {
        for (auto& [entry, room] : rooms) {
            // the sizes and "not compressed": a room of a mod can be of another size than the one it replaces
            o->parts.emplace_back((int64_t)entry + 52, Pack((uint64_t)0));
            Append(o, at, entry, std::move(room));
        }
        if (added.empty()) return;
        // the table of contents as it is now; from here on it is one part
        Bytes now = toc;
        std::vector<std::pair<int64_t, Bytes>> parts;
        std::vector<FilePart> files;
        for (auto& [to, bytes] : o->parts) {
            if (to >= (int64_t)toc.size()) parts.emplace_back(to, std::move(bytes));
            else Require(to + bytes.size() <= toc.size(), "a part over the end of the table"), now.replace((size_t)to, bytes.size(), bytes);
        }
        Bytes contents = AddAssets(f, now, added, at, &parts);
        // changes of an asset that made room for the longer table go with it
        std::map<Bytes, uint64_t> places;
        for (const Asset& a : Assets(contents)) places[a.guid] = a.offset;
        for (const NewAsset& a : added) {
            if (a.file.empty()) continue;
            FilePart part{(int64_t)places.at(a.entry.substr(4, 16)), (int64_t)Get<uint64_t>(a.entry, 44), (int64_t)a.from, std::make_shared<Source>()};
            part.source->stream.open(HostPath(a.file), std::ios::binary);
            Require((bool)part.source->stream, "a film cannot be opened");
            files.push_back(std::move(part));
        }
        std::vector<std::pair<int64_t, Bytes>> moved;
        for (const Asset& a : Assets(now)) {
            if (places[a.guid] == a.offset) continue;
            for (const auto& [to, bytes] : parts)
                if (to >= (int64_t)a.offset && to + bytes.size() <= a.offset + a.stored) moved.emplace_back((int64_t)(places[a.guid] + (uint64_t)to - a.offset), bytes);
        }
        std::erase_if(parts, [&](const auto& p) { return p.first < (int64_t)contents.size(); });
        for (auto& part : moved) parts.push_back(std::move(part));
        parts.emplace_back(0, std::move(contents));
        o->parts = std::move(parts);
        o->files.insert(o->files.end(), files.begin(), files.end());
    } catch (...) {  // rooms that name an effect no package has would crash the game
        o->parts = before, *at = was;
        throw;
    }
}

// The scenes that the viewer of the gallery can show in this run: it goes into the world after the story, which is the normal game's
std::vector<std::string> Watchable(bool ending) {
    if (!settings::NormalGame()) return {};
    std::vector<std::string> names{"aberax", "rescue"};
    if (ending) names.push_back("ending");
    return names;
}

// The menus, the looks of the randomizer's places and the mods: each of them can fail alone
std::shared_ptr<const Overlay> Make(const std::string& path, bool menus, bool own = true) {
    std::ifstream f(HostPath(path), std::ios::binary);
    const Bytes toc = ReadContents(f);
    const uint64_t end = 32 + Get<uint64_t>(toc, 4);
    auto o = std::make_shared<Overlay>();
    uint64_t at = end;
    std::vector<std::pair<size_t, Bytes>> rooms;
    std::vector<NewAsset> added;
    if (settings::ChipsAtOnce()) {
        try {
            rooms = ChipRooms(f, toc, path, &added);
        } catch (const std::exception& e) {
            rooms.clear(), added.clear();
            Log("chips: the shots come in Base Camp as in the original: %s", e.what());
        }
    }
    const bool chips = !rooms.empty();
    if (settings::DroneInCamp()) {
        try {
            rooms.push_back(CampWithDrone(f, toc, path, &added));
        } catch (const std::exception& e) {
            Log("drone: nobody offers the Boss Rush in Base Camp: %s", e.what());
        }
    }
    size_t unit = 0;  // of the scene after Aberax: how it loads, in the table of contents
    std::optional<ending::OutsideParts> outside;  // and what of it stands outside
    if (settings::NormalGame()) {  // without the setting it loads only for the viewer of the gallery (launcher/StoryStart.cpp)
        try {
            Require(port::movie::HasBackend(), "this build plays no films");  // the scene has the film's sound, and the film goes on behind it
            HangarRoom hangar = HangarWithEnding(f, toc, path);
            rooms.emplace_back(hangar.entry, std::move(hangar.room)), unit = hangar.unit, outside = hangar.outside;
            for (NewAsset& a : hangar.added) added.push_back(std::move(a));
        } catch (const std::exception& e) {
            Log("ending: the film of Aberax' end plays as in the original: %s", e.what());
        }
    }
    LiveRooms live;
    if (settings::ScenesInGame() && port::movie::HasBackend()) {
        std::set<Bytes> taken;  // a scene can need two rooms: with one of a mod, the other one would wait for it for ever
        for (const mods::Room& room : mods::All().rooms) taken.insert(room.guid);
        live = RoomsWithScenes(f, toc, path, &added, taken);
        for (auto& room : live.rooms) rooms.push_back(std::move(room));
    }
    PirateRoom pirates;
    const auto mended = [&] {
        if (pirates.entry) pirates::SetBuilt();
        if (unit && outside) ending::SetOutside(*outside);
        if (unit) ending::SetBuilt();
        for (const size_t i : live.scenes) live::SetBuilt(i);
    };
    std::vector<NewAsset> tabs;  // the scene of the pause menu names them, so they come in whatever else fails
    if (menus) {
        const auto start = std::chrono::steady_clock::now();
        try {
            if (own) tabs = MakeTabs(HostPath(path).parent_path().parent_path());
        } catch (const std::exception& e) {
            Log("pcmenu: the bar of the pause menu stays the game's own: %s", e.what());
        }
        std::vector<GalleryFilm> films;
        const bool bar = !tabs.empty();
        try {
            if (own && port::movie::HasBackend())
                films = MakeFilms(HostPath(path).parent_path().parent_path(), HostPath(GetConfig().shaderCachePath) / "gallery", Watchable(unit != 0));
            for (const GalleryFilm& film : films) tabs.insert(tabs.end(), film.assets.begin(), film.assets.end());
        } catch (const std::exception& e) {
            films.clear();
            Log("gallery: only the game's own films: %s", e.what());
        }
        try {
            AddMenus(f, toc, chips, bar, films, o.get(), &at);
            gInstalled = true;
            Log("pcmenu: \"PC Settings\" is in the game's menus (%.2f s)", std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());
        } catch (const std::exception& e) {
            tabs.clear();
            Log("pcmenu: the menus of this game version stay as they are: %s", e.what());
        }
    }
    // conditions of rooms and of the table of contents, at their own places; never with the randomizer, whose looks can move that table
    auto changes = freegame::Changes("z_198_nxpatch.pak.patch", f);
    const bool changed = !changes.empty();
    o->parts.insert(o->parts.begin(), std::make_move_iterator(changes.begin()), std::make_move_iterator(changes.end()));
    if (unit) o->parts.emplace_back((int64_t)unit, Bytes(1, kLoads));  // alone it does nothing: nobody says yes when the unit asks
    for (const size_t at : live.units) o->parts.emplace_back((int64_t)at, Bytes(1, kLoads));
    if (!changed && rooms.empty()) {  // the chips' rooms, or the drone's, and the randomizer's looks: never both
        try {
            rooms = ChangedRooms(f, toc, path, &added);
        } catch (const std::exception& e) {
            rooms.clear(), added.clear();
            Log("looks: every place looks as in the original: %s", e.what());
        }
    }
    if (settings::AtStart(settings::Pirates)) {  // behind the looks, which only come where no other room has changed
        const auto& theirs = mods::All().rooms;
        try {
            Require(std::none_of(theirs.begin(), theirs.end(), [](const mods::Room& r) { return r.guid == ThePirates().into; }), "a mod has their encounter");
            pirates = PiratesForValley(f, toc, path);
            rooms.emplace_back(pirates.entry, std::move(pirates.room));
            for (NewAsset& a : pirates.added)
                if (std::none_of(added.begin(), added.end(), [&](const NewAsset& x) { return !x.entry.compare(4, 16, a.entry, 4, 16); })) added.push_back(std::move(a));
        } catch (const std::exception& e) {
            pirates = {};
            Log("pirates: none in Sol Valley: %s", e.what());
        }
    }
    if (const mods::Mods& mods = mods::All(); !mods.rooms.empty()) {
        try {
            auto more = ModRooms(toc);
            auto extras = ModAssets(HostPath(path).parent_path().parent_path(), toc);  // an asset both need comes once
            std::erase_if(extras, [&](const NewAsset& x) { return std::any_of(added.begin(), added.end(), [&](const NewAsset& a) { return !a.entry.compare(4, 16, x.entry, 4, 16); }); });
            auto both = rooms;
            for (auto& room : more) {
                std::erase_if(both, [&](const auto& r) { return r.first == room.first; });
                if (toc.compare(room.first + 4, 16, TheEnding().room) == 0) unit = 0;  // the mod's own hangar
                both.push_back(std::move(room));
            }
            const size_t count = extras.size();
            for (const NewAsset& a : added) extras.push_back(a);
            extras.insert(extras.end(), tabs.begin(), tabs.end());
            AddRooms(f, toc, std::move(both), extras, o.get(), &at);
            mended();
            Log("mods: %zu rooms and %zu assets are in the game", mods.rooms.size(), count);
            rooms.clear(), added.clear(), tabs.clear();
        } catch (const std::exception& e) {
            Log("mods: the rooms stay the game's own: %s", e.what());
        }
    }
    try {
        if (!rooms.empty()) {
            added.insert(added.end(), tabs.begin(), tabs.end());
            AddRooms(f, toc, std::move(rooms), added, o.get(), &at);
            mended();
            tabs.clear();
        }
    } catch (const std::exception& e) {
        Log("looks: every place looks as in the original: %s", e.what());
    }
    try {
        if (!tabs.empty()) AddRooms(f, toc, {}, tabs, o.get(), &at);
    } catch (const std::exception& e) {
        Log("pcmenu: the bar of the pause menu stays the game's own: %s", e.what());
        return Make(path, menus, false);
    }
    if (at == end && !changed) return nullptr;
    o->parts.emplace_back(4, Pack(at - 32));
    o->size = (int64_t)at;
    return o;
}

}  // namespace

Bytes AddAssets(std::ifstream& package, const Bytes& contents, const std::vector<NewAsset>& assets, uint64_t* at, std::vector<std::pair<int64_t, Bytes>>* moved) {
    // The game searches both tables by the fields of the GUID: a number of 4 bytes, two of 2, then the last eight bytes one by one. Two copies
    // of one asset can differ in those only; in a wrong order the game does not find one of them.
    auto order = [](const Bytes& guid) { return std::tuple{Get<uint32_t>(guid, 0), Get<uint16_t>(guid, 4), Get<uint16_t>(guid, 6), guid.substr(8)}; };
    auto entryLess = [&](const Bytes& a, const Bytes& b) { return order(a.substr(4, 16)) < order(b.substr(4, 16)); };
    auto rowLess = [&](const std::pair<Bytes, uint32_t>& a, const std::pair<Bytes, uint32_t>& b) { return order(a.first) < order(b.first); };
    auto put = [&](Bytes data) {
        const uint64_t place = *at;
        data.append((32 - (place + data.size()) % 32) % 32, '\0');
        *at += data.size();
        moved->emplace_back((int64_t)place, std::move(data));
        return place;
    };
    struct Part {
        Bytes head, data;
    };
    std::vector<Part> parts;
    std::vector<Bytes> entries;
    for (size_t p = 64; p < contents.size();) {
        const uint64_t size = Get<uint64_t>(contents, p + 4);
        Require(size <= contents.size() - p - 24, "size of a table");
        Part part{contents.substr(p, 24), contents.substr(p + 24, size)};
        p += 24 + size;
        Bytes& d = part.data;
        if (!part.head.compare(0, 4, "ADIR")) {
            const uint32_t n = Get<uint32_t>(d, 0);
            Require(entries.empty() && d.size() == 4 + 60 * (size_t)n, "size of the directory");
            for (uint32_t i = 0; i < n; i++) entries.push_back(d.substr(4 + 60 * (size_t)i, 60));
            Require(std::is_sorted(entries.begin(), entries.end(), entryLess), "order of the directory");
            for (const NewAsset& a : assets) {
                Bytes entry = a.entry;
                const uint64_t size = Get<uint64_t>(entry, 44);
                Require(entry.size() == 60 && (!a.file.empty() || size == a.data.size()), "entry of a new asset");
                Set(entry, 28, a.file.empty() ? put(a.data) : *at);
                if (!a.file.empty()) *at += (size + 31) / 32 * 32;
                entries.push_back(std::move(entry));
            }
            std::sort(entries.begin(), entries.end(), entryLess);
            d = Bytes(4 + 60 * entries.size(), '\0');  // filled in below
        } else if (!part.head.compare(0, 4, "META")) {
            const uint32_t n = Get<uint32_t>(d, 0);
            const size_t head = 4 + 20 * (size_t)n;
            Require(head <= d.size(), "size of the descriptions");
            std::vector<std::pair<Bytes, uint32_t>> rows;
            for (uint32_t i = 0; i < n; i++) rows.emplace_back(d.substr(4 + 20 * (size_t)i, 16), Get<uint32_t>(d, 20 + 20 * (size_t)i));
            Require(std::is_sorted(rows.begin(), rows.end(), rowLess), "order of the descriptions");
            Bytes blobs = d.substr(head);
            for (const NewAsset& a : assets) {
                if (a.about.empty()) continue;
                blobs.append((4 - (head + blobs.size()) % 4) % 4, '\0');
                rows.emplace_back(a.entry.substr(4, 16), (uint32_t)(head + blobs.size()));
                blobs += a.about;
            }
            const uint32_t longer = (uint32_t)(20 * (rows.size() - n));
            std::sort(rows.begin(), rows.end(), rowLess);
            d = Pack((uint32_t)rows.size());
            for (const auto& [guid, offset] : rows) d += guid + Pack(offset + longer);
            d += blobs;
        }
        Set(part.head, 4, (uint64_t)d.size());
        parts.push_back(std::move(part));
    }
    Require(!entries.empty(), "no directory");
    uint64_t end = 64;
    for (const Part& p : parts) end += 24 + p.data.size();
    std::map<uint64_t, uint64_t> places;  // several entries can name the same one
    for (Bytes& e : entries) {
        const uint64_t offset = Get<uint64_t>(e, 28), stored = Get<uint64_t>(e, 44);
        if (offset >= end || !stored) continue;
        auto [it, added] = places.try_emplace(offset);
        if (added) it->second = put(ReadPart(package, offset, stored));
        Set(e, 28, it->second);
    }
    Bytes out = contents.substr(0, 64);
    Set(out, 36, end - 64);
    for (Part& p : parts) {
        if (!p.head.compare(0, 4, "ADIR")) {
            p.data = Pack((uint32_t)entries.size());
            for (const Bytes& e : entries) p.data += e;
        }
        out += p.head + p.data;
    }
    return out;
}

std::shared_ptr<const Overlay> OverlayFor(const std::string& gamePath, const std::string& hostPath) {
    std::string name = gamePath.substr(gamePath.find_last_of("/\\:") + 1);
    std::transform(name.begin(), name.end(), name.begin(), [](unsigned char c) { return (char)std::tolower(c); });
    static std::mutex lock;
    if (name != "z_198_nxpatch.pak.patch") {
        if (!freegame::On() || !freegame::Changes(name)) return nullptr;
        static std::map<std::string, std::shared_ptr<const Overlay>> others;
        std::lock_guard guard(lock);
        const auto [it, first] = others.try_emplace(name);
        if (first) {
            std::ifstream f(HostPath(hostPath), std::ios::binary);
            auto o = std::make_shared<Overlay>();
            o->parts = freegame::Changes(name, f);
            f.clear();
            f.seekg(0, std::ios::end);
            o->size = (int64_t)f.tellg();
            if (!o->parts.empty()) it->second = std::move(o);
        }
        return it->second;
    }
    static bool tried = false;
    static std::shared_ptr<const Overlay> made;
    std::lock_guard guard(lock);
    if (tried) return made;
    tried = true;
    PackageAt(hostPath);
    const char* const v = std::getenv("MP4_PCMENU");
    try {
        made = Make(hostPath, !v || std::strcmp(v, "0"));
    } catch (const std::exception& e) {
        Log("pcmenu: the package stays as it is: %s", e.what());
    }
    return made;
}
int64_t OverlaySize(const Overlay& o) { return o.size; }

size_t OverlayRead(const Overlay& o, int64_t offset, void* buffer, size_t have, size_t size) {
    const int64_t end = std::min(offset + (int64_t)size, o.size);
    if (offset >= end) return 0;
    const size_t total = (size_t)(end - offset);
    if (have < total) std::memset((char*)buffer + have, 0, total - have);
    for (const auto& [at, bytes] : o.parts) {
        const int64_t from = std::max(at, offset), to = std::min(at + (int64_t)bytes.size(), end);
        if (from < to) std::memcpy((char*)buffer + (from - offset), bytes.data() + (from - at), (size_t)(to - from));
    }
    for (const FilePart& p : o.files) {
        const int64_t from = std::max(p.at, offset), to = std::min(p.at + p.size, end);
        if (from >= to) continue;
        std::lock_guard lock(p.source->lock);
        std::ifstream& f = p.source->stream;
        f.clear();
        f.seekg(p.from + (from - p.at));
        f.read((char*)buffer + (from - offset), to - from);
    }
    return total;
}
bool Installed() { return gInstalled; }
bool HasSymbols() { return gSymbols; }
bool HasFoundTexts() { return gFound; }

}  // namespace port::pcmenu
