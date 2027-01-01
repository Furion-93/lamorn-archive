// port/setup/Install.cpp, Nup.cpp, Session.cpp and Report.cpp on folders the test makes itself.
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>

#include "../launcher/Module.h"
#include "../launcher/Sha256.h"
#include "../setup/Report.h"
#include "../include/port/SaveCopies.h"
#include "../setup/Session.h"
#include "Check.h"

using namespace setup;

static void Write(const sfs::path& p, const std::string& text) {
    sfs::create_directories(p.parent_path());
    std::ofstream(p, std::ios::binary) << text;
}
static std::string Read(const sfs::path& p) {
    std::ifstream in(p, std::ios::binary);
    return {std::istreambuf_iterator<char>(in), {}};
}

static void Take(const sfs::path& dumpFolder, const sfs::path& game, bool links) {
    sfs::create_directories(game);
    const auto dump = FindDump(dumpFolder);
    CHECK(dump && HasUpdate(*dump));
    if (!dump) return;
    CHECK(!Installed(game));
    CHECK(SameDrive(*dump, game) == links);
    Progress p;
    p.cancel = true;
    CHECK(TakeFiles(*dump, game, &p).kind == Outcome::Cancelled && !Installed(game));
    p.cancel = false;
    Outcome o = TakeFiles(*dump, game, &p);
    CHECK(o.kind == Outcome::Done && (links ? o.linked : o.copied) == 4 && o.kept == 0);
    CHECK(p.done == p.total && p.total > 5000000);
    CHECK(Installed(game) && Verify(game).empty());
    CHECK(Read(game / "exefs/main") == "NSO0" && Read(game / "romfs" / u8"Ünter" / "a.pak") == std::string(5000000, 'a'));
    CHECK(sfs::is_regular_file(game / "romfs/empty.bin"));
    o = TakeFiles(*dump, game, &p);
    CHECK(o.kind == Outcome::Done && o.kept == 4 && p.done == p.total);

    // a file cut short is found and made again; the dump keeps its own
    sfs::remove(game / "romfs" / u8"Ünter" / "a.pak");
    Write(game / "romfs" / u8"Ünter" / "a.pak", "short");
    const auto bad = Verify(game);
    CHECK(bad.size() == 1 && bad[0].filename() == "a.pak");
    o = TakeFiles(*dump, game, &p);
    CHECK(o.kind == Outcome::Done && o.kept == 3 && Verify(game).empty());
    CHECK(sfs::file_size(dump->romfs / u8"Ünter" / "a.pak") == 5000000);
    for (const auto& e : sfs::recursive_directory_iterator(game)) CHECK(e.path().extension() != ".part");
}

// A .nup package: programs with exefs/main and files in romfs, all stored without compression
struct Program {
    uint64_t title;
    int kind;       // 0 game, 1 update, 2 extra content
    std::string main;
    std::vector<std::pair<std::string, std::string>> romfs;     // at most one folder deep
};
static std::string Package(const std::vector<Program>& programs) {
    const auto put = [](std::string& s, size_t at, uint64_t v, int bytes) {
        if (s.size() < at + bytes) s.resize(at + bytes);
        for (int i = 0; i < bytes; i++) s[at + i] = (char)(v >> 8 * i);
    };
    const auto hash = [](const std::string& s) {
        launcher::Sha256Sum sum;
        std::string out(32, 0);
        sum.Add((const uint8_t*)s.data(), s.size());
        sum.End((uint8_t*)out.data());
        return out;
    };
    struct Dir { std::string name; std::vector<int> children; };    // a child below 0 is file -1 - i
    std::vector<Dir> dirs;
    std::vector<std::pair<std::string, std::string>> files;
    std::string heads, dirTable, fileTable, children, names, blobs;
    const auto folder = [&](const std::string& name) { return dirs.push_back({name, {}}), (int)dirs.size() - 1; };
    const auto file = [&](int dir, const std::string& name, const std::string& text) { files.push_back({name, text}), dirs[dir].children.push_back(-(int)files.size()); };
    for (const Program& p : programs) {
        const int exefs = folder("exefs"), romfs = folder("romfs");
        file(exefs, "main", p.main);
        for (const auto& [path, text] : p.romfs) {
            const size_t slash = path.find('|');
            const int in = slash == path.npos ? romfs : folder(path.substr(0, slash));
            if (in != romfs) dirs[romfs].children.push_back(in);
            file(in, slash == path.npos ? path : path.substr(slash + 1), text);
        }
        std::string h(0x40, 0);
        put(h, 0, p.title, 8), put(h, 0xC, p.kind == 2 ? 0xFFFFFFFF : exefs, 4), put(h, 0x10, romfs, 4), put(h, 0x18, p.kind, 1);
        heads += h;
    }
    const auto name = [&](std::string& record, const std::string& text) { put(record, 0, names.size(), 4), put(record, 4, text.size(), 4), names += text; };
    for (const Dir& d : dirs) {
        std::string r(0x18, 0);
        name(r, d.name), put(r, 8, children.size() / 4, 4), put(r, 12, d.children.size(), 4);
        for (int c : d.children) put(children, children.size(), c >= 0 ? c : (int)dirs.size() - 1 - c, 4);
        dirTable += r;
    }
    const size_t pool = 0x30 + heads.size() + dirTable.size() + files.size() * 0x50 + children.size();
    size_t start = 0x80 + pool;
    for (const auto& f : files) start += f.first.size();
    for (const Dir& d : dirs) start += d.name.size();
    start = (start + 15) & ~(size_t)15;
    for (const auto& [n, text] : files) {
        std::string r(0x50, 0);
        name(r, n), put(r, 8, text.size(), 8), put(r, 0x10, text.empty() ? 0 : start + blobs.size(), 8), put(r, 0x18, text.size(), 8);
        r.replace(0x20, 32, hash(text));
        fileTable += r, blobs += text;
        blobs.resize((blobs.size() + 15) & ~(size_t)15);
    }
    std::string toc = "TOC\1", head = "NUP\1";
    put(toc, 4, programs.size(), 4), put(toc, 8, dirs.size(), 8), put(toc, 0x10, files.size(), 8), put(toc, 0x18, pool, 8), put(toc, 0x20, names.size(), 8), put(toc, 0x28, 0, 8);
    toc += heads + dirTable + fileTable + children + names;
    put(head, 4, 0x80, 2), put(head, 6, 1, 2), put(head, 8, 0x80, 8), put(head, 0x10, toc.size(), 8), put(head, 0x38, start, 8), put(head, 0x40, start + blobs.size(), 8);
    put(head, 0x48, programs.size(), 4), head.resize(0x80), head.replace(0x18, 32, hash(toc));
    head += toc;
    head.resize(start);
    return head + blobs;
}

static void Packages(const sfs::path& base) {
    const std::string big(3000000, 'b'), patch = "Patch|Z_198_NXPatch.pak.patch";
    const Program other = {0x0400000000002001, 0, "NSO0 other", {{"x", "y"}}}, extra = {0x0100000000003001, 2, "", {{"extra", "e"}}},
                  game = {0x0100000000002000, 0, "NSO0 old", {{"a.pak", "old"}, {"big.pak", big}, {"empty", ""}}},
                  update = {0x0100000000002800, 1, "NSO0 right", {{"a.pak", "new"}, {patch, "p"}}},
                  merged = {0x0100000000002000, 0, "NSO0 right", {{"a.pak", "new"}, {"big.pak", big}, {patch, "p"}}};
    const Host host = {[](const sfs::path& main, std::string*) { return Read(main) == "NSO0 right" ? 0 : launcher::kCheckExit + (int)launcher::Fit::OtherVersion; },
                       [](std::error_code e) { return e.message(); }};
    const sfs::path file = base / "p" / u8"gäme.nup", to = base / "p/game";
    std::vector<std::string> lines;
    const auto print = [&](const std::string& line) { lines.push_back(line); };
    const auto prepare = [&](const sfs::path& copy) { return lines.clear(), Prepare(host, copy, to, print); };
    const auto last = [&] { return lines.empty() ? std::string() : lines.back(); };
    const auto good = [&](const std::vector<Program>& programs) {
        Write(file, Package(programs));
        sfs::remove_all(to);
        const bool ok = nup::IsPackage(file) && prepare(file) == 0 && Installed(to) && Verify(to).empty();
        CHECK(ok && last().rfind("wrong-input", 0) != 0);
        CHECK(ok && Read(to / "exefs/main") == "NSO0 right" && Read(to / "romfs/a.pak") == "new" && Read(to / "romfs/big.pak") == big);
        CHECK(ok && Read(to / "romfs/Patch/Z_198_NXPatch.pak.patch") == "p" && !sfs::exists(to / "romfs/x") && !sfs::exists(to / "romfs/extra"));
    };
    good({other, extra, game, update});     // as they come: an update beside its game, and other programs
    CHECK(sfs::is_regular_file(to / "romfs/empty"));
    good({other, merged, extra});

    // again: nothing to do, with the copy and without it; half files go
    Write(to / "romfs/big.pak.part", "half");
    CHECK(prepare(file) == 0 && lines == std::vector<std::string>{"progress 1 Already built"} && !sfs::exists(to / "romfs/big.pak.part"));
    CHECK(prepare({}) == 0 && last() == "progress 1 Already built");
    Write(to / "romfs/big.pak", "short");
    CHECK(prepare({}) == 1 && last().find("missing") != std::string::npos);
    CHECK(prepare(file) == 0 && Read(to / "romfs/big.pak") == big);
    CHECK(!lines.empty() && lines.front().rfind("progress 0 ", 0) == 0 && lines.size() > 2 && lines[lines.size() - 2].rfind("progress 1 ", 0) == 0);

    // copies that do not do
    const auto bad = [&](const std::string& bytes, const char* part) {
        Write(file, bytes);
        sfs::remove_all(to);
        const bool refused = prepare(file) == 1 && last().rfind("wrong-input game ", 0) == 0 && last().find(part) != std::string::npos && !Installed(to);
        if (!refused) std::printf("%s: %s\n", part, last().c_str());
        CHECK(refused);
        std::error_code ec;
        for (const auto& e : sfs::recursive_directory_iterator(to, ec)) CHECK(e.path().extension() != ".part");
    };
    bad(Package({other, extra}), "Switch 1 part");
    bad(Package({game}), "version");
    bad(Package({extra}), "no game");
    bad(Package({update}), "only holds the update");
    Program without = merged;
    without.romfs.pop_back();
    bad(Package({without}), "lacks the update's files");
    for (const char* name : {"..", "a/b", "a\\b", "C:"}) {
        Program evil = merged;
        evil.romfs.push_back({name, "evil"});
        bad(Package({evil}), "damaged");
    }
    std::string bytes = Package({merged});
    bad(bytes.substr(0, bytes.size() - 16), "damaged");
    std::string flipped = bytes;
    flipped[flipped.size() - 100000] ^= 1;      // in big.pak
    bad(flipped, "damaged");
    for (size_t at = 0; at < 0x400; at += 7) {  // the tables: never more than a refusal
        flipped = bytes;
        flipped[at] ^= 0x41;
        Write(file, flipped);
        if (nup::IsPackage(file)) nup::Read(file);
    }
    bad("no package", "exefs");
    CHECK(prepare(base / "none") == 1 && prepare({}) == 1 && last().rfind("wrong-input", 0) != 0);

    // the places of files for RecompLauncher
    CHECK(LogFile(to) == to / "log.txt" && CacheFolder(to) == to / "cache");
    gHosted = true;
    CHECK(LogFile(to) == to / "logs" / "mp4.log" && PreviousLog(to).extension() == ".log" && CacheFolder(to) == to / "cache" / "game");
    Write(LogFile(to), "hosted log\n");
    CHECK(Read(MakeReport(to, file, "", {})).find("hosted log") != std::string::npos);
    gHosted = false;
}

// The Switch 2 Edition's dump: its own program is refused, the one for Switch 1 next to it is taken
static void Switch2(const sfs::path& base) {
    const sfs::path all = base / "s2", two = all / "B Switch2", one = all / "C Switch1", game = all / "D game";
    const auto npdm = [](uint64_t program) {
        std::string s(0xA0, '\0');
        s[0x70] = (char)0x80;
        for (int i = 0; i < 8; i++) s[0x90 + i] = (char)(program >> 8 * i);
        return s;
    };
    const auto make = [&](const sfs::path& at, uint64_t program, const char* main) {
        Write(at / "exefs/main", main);
        Write(at / "exefs/main.npdm", npdm(program));
        Write(at / "romfs/Patch/Z_198_NXPatch.pak.patch", "p");
    };
    const auto at = [](const std::optional<Dump>& d) { return d ? d->romfs.parent_path().filename() : sfs::path(); };
    int asked = 0;
    const Host host = {[&](const sfs::path& main, std::string*) { return asked++, Read(main) == "NSO0 right" ? 0 : launcher::kCheckExit + (int)launcher::Fit::OtherVersion; },
                       [](std::error_code e) { return e.message(); }};
    Progress p;
    const auto refused = [&](const sfs::path& folder) {
        const Result look = LookAt(folder, game), r = Install(host, folder, game, &p);
        return !look.ok && !r.ok && r.wrongCopy && look.text == r.text && r.text.find("Switch 1 part") != std::string::npos && !Installed(game);
    };
    sfs::create_directories(game);
    make(two, 0x0400000000002001, "NSO0 two");
    CHECK(FindDump(two) && IsSwitch2(*FindDump(two)) && refused(two) && refused(all) && refused(two / "romfs") && asked == 0);
    // next to it: another game, half a copy in the game's own folder
    Write(all / "A other/exefs/main", "NSO0 other");
    Write(all / "A other/romfs/x", "x");
    make(game, 0x0100000000002000, "NSO0 right");
    CHECK(refused(two) && asked == 0);
    make(one, 0x0100000000002000, "NSO0 right");
    for (const sfs::path& chosen : {two, two / "", two / "exefs", two / "romfs", all, one}) CHECK(at(FindDump(chosen, game)) == "C Switch1");
    CHECK(FindDump(two, game)->instead && !FindDump(all, game)->instead && !FindDump(one, game)->instead);
    CHECK(LookAt(two, game).ok && LookAt(two, game).text.find("is used: C Switch1.") != std::string::npos && LookAt(one, game).text.find("Switch") == std::string::npos);
    CHECK(Install(host, two, game, &p).ok && Installed(game) && Read(game / "exefs/main") == "NSO0 right" && Read(two / "exefs/main") == "NSO0 two");
    // without main.npdm: the build ID
    std::string nso(0x60, '\0');
    nso.replace(0x40, 8, "\xB4\xD2\x9F\x87\x73\x2C\xAE\x04");
    Write(two / "exefs/main", nso);
    sfs::remove(two / "exefs/main.npdm");
    CHECK(at(FindDump(two, game)) == "C Switch1");
    nso[0x40] = 0;
    Write(two / "exefs/main", nso);
    CHECK(at(FindDump(two, game)) == "B Switch2");
}

static void Languages(const sfs::path& base) {
    CHECK(LangOf("de_DE.UTF-8") == Lang::De && LangOf("de") == Lang::De && LangOf("ja-JP") == Lang::Ja && LangOf("ko.UTF-8") == Lang::Ko);
    CHECK(LangOf("zh-CN") == Lang::ZhHans && LangOf("zh") == Lang::ZhHans && LangOf("zh_TW.UTF-8") == Lang::ZhHant && LangOf("zh-Hant-HK") == Lang::ZhHant);
    CHECK(LangOf("") == Lang::En && LangOf("C") == Lang::En && LangOf("pl-PL") == Lang::En && LangOf("fil") == Lang::En);
    const sfs::path file = base / "languages.ini";
    ChooseLanguage(file, "nl_NL");
    CHECK(gLang == Lang::Nl && LanguageOf(file) == 0 && std::string(LanguageName(0)) == "Automatisch");
    Write(file, "Volume = 80\nLanguage = zh-TW\n");
    ChooseLanguage(file, "nl_NL");
    CHECK(gLang == Lang::ZhHant && std::string(LanguageName(LanguageOf(file))) == "繁體中文");
    Write(file, "Language = fr-CA\n");
    ChooseLanguage(file, "nl_NL");
    CHECK(gLang == Lang::Fr && std::string(T("", "Play")) == "Jouer");
    CHECK(std::string(T("", "_Back")) == "_Retour" && std::string(T("", "&Back")) == "&Retour");     // GTK, Windows
    CHECK(std::string(T("", "off")) == "Non" && std::string(T("", "77 %")) == "77 %" && std::string(T("", "no_such_text")) == "no_such_text");
    CHECK(Gigabytes(3u << 29) == "1,5 GB");
    gLang = Lang::Ko;
    CHECK(Gigabytes(3u << 29) == "1.5 GB" && std::string(QualityNames().back()) == "사용자 설정");
    gLang = Lang::De;
    CHECK(std::string(T("Spielen", "Play")) == "Spielen" && Gigabytes(3u << 29) == "1,5 GB");
    gLang = Lang::En;
    CHECK(std::string(T("Spielen", "Play")) == "Play" && Gigabytes(3u << 29) == "1.5 GB");
}

int main() {
    const sfs::path base = sfs::temp_directory_path() / u8"mp4port_install_tést";
    sfs::remove_all(base);
    const sfs::path dump = base / "Mein Dump";
    CHECK(!FindDump(base / "none"));
    Write(dump / "exefs/main", "NSO0");
    CHECK(!FindDump(dump));
    Write(dump / "romfs/empty.bin", "");
    CHECK(FindDump(dump) && !HasUpdate(*FindDump(dump)));
    Write(dump / "romfs/Patch/Z_198_NXPatch.pak.patch", "patch");
    Write(dump / "romfs" / u8"Ünter" / "a.pak", std::string(5000000, 'a'));
    for (const sfs::path& p : {base, dump / "romfs", dump / "exefs", dump / ""}) CHECK(FindDump(p) && FindDump(p)->romfs == dump / "romfs");

    Take(dump, base / "game", true);
#ifdef __linux__
    // another file system: copies
    const sfs::path other = "/dev/shm/mp4port_install_test";
    std::error_code ec;
    sfs::remove_all(other, ec);
    if (sfs::create_directories(other, ec) && !SameDrive(*FindDump(dump), other)) Take(dump, other, false);
    sfs::remove_all(other, ec);
#endif
    // the dump lies in the game's folder already
    const auto own = FindDump(base / "game");
    Progress p;
    const Outcome o = TakeFiles(*own, base / "game", &p);
    CHECK(o.kind == Outcome::Done && o.kept == 4 && Verify(base / "game").empty());

    // the whole way, with the game's program played by `answer`
    int answer = 0;
    std::string text;
    const Host host = {[&](const sfs::path&, std::string* problem) { *problem = text; return answer; },
                       [](std::error_code) { return std::string("error"); }};
    const auto has = [](const Result& r, const char* part) { return r.text.find(part) != std::string::npos; };
    const sfs::path third = base / "third";
    sfs::create_directories(third);
    CHECK(!LookAt(base / "none", third).ok && LookAt(dump, third).ok && has(LookAt(dump, third), "same drive"));
    for (auto [fit, part] : {std::pair{launcher::Fit::NotMain, "NSO"}, {launcher::Fit::OtherVersion, "version"},
                             {launcher::Fit::Damaged, "damaged"}, {launcher::Fit::Unreadable, "cannot be read"}}) {
        answer = launcher::kCheckExit + (int)fit;
        const Result r = Install(host, dump, third, &p);
        CHECK(!r.ok && has(r, part) && !Installed(third));
    }
    answer = 139;
    CHECK(has(Install(host, dump, third, &p), "code 139"));
    answer = 1, text = "no library";
    CHECK(Install(host, dump, third, &p).text == "no library");
    answer = 0, text = "";
    CHECK(Install(host, dump, third, &p).ok && Installed(third) && VerifyFiles(host, third).ok);
    sfs::remove(third / "romfs/empty.bin");
    CHECK(!VerifyFiles(host, third).ok && has(VerifyFiles(host, third), "1 file(s)"));
    CHECK(Gigabytes(0) == "0.0 GB" && Gigabytes(27ull << 30) == "27.0 GB" && Gigabytes((3ull << 30) / 2) == "1.5 GB");

    const sfs::path ini = base / "pc_settings.ini";
    CHECK(ReadSettings(ini).empty());
    Write(ini, "# comment\nFullscreen = 0\r\nKey3 = 4 5\nVolume = 80\n");
    CHECK(ReadSettings(ini).at("Fullscreen") == "0" && ReadSettings(ini).at("Key3") == "4 5");
    CHECK(WriteSettings(ini, {{"Fullscreen", "1"}, {"Resolution", "1440"}, {"Volume", ""}}));
    CHECK(ReadShown(ini).fullscreen && ReadShown(ini).window == 2 && ReadShown(ini).picture == 4);
    std::string written = Read(ini);
    written.erase(std::remove(written.begin(), written.end(), '\r'), written.end());  // a text file on Windows
    CHECK(written == "# comment\nKey3 = 4 5\nFullscreen = 1\nResolution = 1440\n");
    // the renderer nobody chose: Vulkan, but OpenGL where its shaders lie
    CHECK(ReadShown(ini).renderer == 1);
    sfs::create_directories(base / "shadercache/glprogram");
    CHECK(ReadShown(ini).renderer == 1);
    Write(base / "shadercache/glprogram/1.bin", "x");
    CHECK(ReadShown(ini).renderer == 0);
    Write(base / "shadercache/vkpipelines.bin", "x");
    CHECK(ReadShown(ini).renderer == 1);
    sfs::remove(base / "shadercache/vkpipelines.bin");
    CHECK(WriteSettings(ini, {{"Renderer", "1"}}) && ReadShown(ini).renderer == 1);
    CHECK(WriteSettings(ini, {{"Renderer", "0"}}) && ReadShown(ini).renderer == 0);

    // a processor without AVX2
    CHECK(ComputerProblem().empty());
#ifdef _WIN32
    _putenv_s("MP4X_OLD_PROCESSOR", "1");
    CHECK(ComputerProblem().find("AVX2") != std::string::npos);
    _putenv_s("MP4X_OLD_PROCESSOR", "");
#else
    setenv("MP4X_OLD_PROCESSOR", "1", 1);
    CHECK(ComputerProblem().find("AVX2") != std::string::npos);
    unsetenv("MP4X_OLD_PROCESSOR");
#endif

    // quality and the page "Advanced"
    CHECK(QualityOf({}) == 2);
    for (int i = 0; i < kCustom; i++) CHECK(WriteSettings(ini, QualityValues(i)) && QualityOf(ReadSettings(ini)) == i);
    CHECK(ReadSettings(ini).at("Key3") == "4 5" && ReadSettings(ini).at("Fullscreen") == "1");
    CHECK(WriteSettings(ini, {{"Anisotropy", "4"}}) && QualityOf(ReadSettings(ini)) == kCustom);
    CHECK(WriteSettings(ini, StandardValues()) && QualityOf(ReadSettings(ini)) == 2);
    // "Handheld PC" sets a frame rate, the next choice takes back only that one
    CHECK(WriteSettings(ini, QualityChoice(0, ReadSettings(ini))) && ReadSettings(ini).at("FrameRate") == "40" && QualityOf(ReadSettings(ini)) == 0);
    CHECK(QualityChoice(1, ReadSettings(ini)).at("FrameRate") == "60" && !QualityChoice(1, {{"FrameRate", "40"}}).count("FrameRate"));
    // the two levels for slow cards switch the dynamic resolution on, the others take it back
    CHECK(QualityChoice(1, {}).at("DynamicScale") == "1" && ReadSettings(ini).at("DynamicScale") == "1" && QualityChoice(2, ReadSettings(ini)).at("DynamicScale") == "0");
    CHECK(!QualityChoice(3, {{"DynamicScale", "1"}}).count("DynamicScale"));
    CHECK(WriteSettings(ini, {{"FrameRate", "30"}}) && QualityOf(ReadSettings(ini)) == 0 && !QualityChoice(1, ReadSettings(ini)).count("FrameRate"));
    CHECK(WriteSettings(ini, StandardValues()));
    for (const Option& o : kOptions) {
        CHECK(o.choices[PlaceOf(o, {})].value == o.standard);
        for (int i = 0; i < (int)o.choices.size(); i++) CHECK(PlaceOf(o, {{o.key, std::to_string(o.choices[i].value)}}) == i);
        if (!std::strcmp(o.key, "Sharpening")) CHECK(o.choices[PlaceOf(o, {{o.key, "70"}})].value == 60);
    }

    // earlier saves: each state once, none that is broken, the way back keeps the present one
    {
        const sfs::path game = base / "saves", save = game / "save/save.bin", old = game / "save_backup";
        CHECK(SavedStates(game).empty() && PresentSave(game).empty());
        const auto state = [](char used, char mark) {
            const uint32_t head[] = {0, 24, 0x35, 0x55534534, 0, 6};
            std::string s(reinterpret_cast<const char*>(head), sizeof(head));
            return s + std::string({used, 1, 0, 0, 0, 0, mark, mark});
        };
        const auto at = [&](const sfs::path& p, const std::string& text, int hours) {
            Write(p, text);
            sfs::last_write_time(p, sfs::file_time_type::clock::now() - std::chrono::hours(hours));
        };
        at(old / "save.bin.first", state(0, 'a'), 90);
        at(old / "save.bin.last", state(1, 'c'), 5);
        at(old / "save.bin.2026-01-02_03-04-05", state(1, 'c'), 5);
        at(old / "save.bin.2026-01-01_03-04-05", state(1, 'b'), 30);
        at(old / "save.bin.2026-01-03_03-04-05", "damaged", 1);
        at(save, state(1, 'd'), 2);
        auto states = SavedStates(game);
        CHECK(states.size() == 3 && Read(states[0].file) == state(1, 'c') && Read(states[1].file) == state(1, 'b') && Read(states[2].file) == state(0, 'a'));
        CHECK(states.size() == 3 && states[0].text.find("2 slots") != std::string::npos && states[2].text.find("1 slot ") != std::string::npos);
        const Host host = {nullptr, [](std::error_code e) { return e.message(); }};
        const std::string text = states[2].text;
        CHECK(RestoreSave(host, game, states[2]).ok && Read(save) == state(0, 'a') && PresentSave(game) == text);
        states = SavedStates(game);
        CHECK(states.size() == 3 && Read(states[0].file) == state(1, 'd') && !sfs::exists(game / "save/save.bin.part"));
        CHECK(!RestoreSave(host, game, {old / "none", ""}).ok && Read(save) == state(0, 'a'));
        // only so many dated copies, the newest ones; the oldest state of all stays
        for (int i = 0; i < 15; i++) {
            at(save, state(1, (char)('A' + i)), 60 - i);
            std::error_code ec;
            for (int k = 0; k < 2; k++) port::saves::KeepDated(save, old, ec);
            CHECK(!ec);
        }
        CHECK(port::saves::Dated(old, "save.bin").size() == port::saves::kKept && sfs::exists(old / "save.bin.first"));
    }

    Packages(base);
    Switch2(base);
    Languages(base);

    // the error report
    const Person anna = {"C:\\Users\\Anna", "Anna"};
    CHECK(WithoutNames("open c:/users/anna/Games/x and C:\\Users\\Annabell and D:\\Anna\\y, Anna", anna) == "open ~/Games/x and C:\\Users\\Annabell and D:\\<user>\\y, Anna");
    CHECK(WithoutNames("/home/anna: /media/anna/disk /home/anna", {"/home/anna/", "anna"}) == "~: /media/<user>/disk ~");
    CHECK(WithoutNames("/a/b", {"/", ""}) == "/a/b" && WithoutNames("", anna).empty());
    Write(third / "log.txt", "start\n" + std::string(7 << 20, 'x') + "C:/Users/Anna/end\n");
    Write(third / "pc_settings.ini", "Volume = 80\n");
    const sfs::path report = MakeReport(third, dump / "exefs/main", "CPU: test\n", anna);
    const std::string zip = Read(report);
    CHECK(report.extension() == ".zip" && zip.compare(0, 4, "PK\3\4") == 0 && zip.size() < (6u << 20));
    for (const char* part : {"system.txt", "CPU: test", "Volume = 80", "start\n", "~/end", "bytes left out"}) CHECK(zip.find(part) != std::string::npos);
    for (const char* part : {"Anna", "NSO0", "installed.txt", "romfs"}) CHECK(zip.find(part) == std::string::npos);
    CHECK(zip.find("4 bytes, CRC-32") != std::string::npos);
    CHECK(MakeReport(base / "none", dump, "", anna).empty());
#ifdef __linux__
    CHECK(std::system(("python3 -c \"import sys,zipfile; z=zipfile.ZipFile(sys.argv[1]); sys.exit(z.testzip() is not None or len(z.namelist())!=3)\" '" + report.string() + "'").c_str()) == 0);
#endif
    sfs::remove_all(base);
    return Done();
}
