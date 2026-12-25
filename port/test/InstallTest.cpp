// port/setup/Install.cpp, Session.cpp and Report.cpp on folders the test makes itself.
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>

#include "../launcher/Module.h"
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
    CHECK(ReadShown(ini).fullscreen && ReadShown(ini).window == 2 && ReadShown(ini).picture == 4 && ReadShown(ini).renderer == 0);
    std::string written = Read(ini);
    written.erase(std::remove(written.begin(), written.end(), '\r'), written.end());  // a text file on Windows
    CHECK(written == "# comment\nKey3 = 4 5\nFullscreen = 1\nResolution = 1440\n");
    CHECK(WriteSettings(ini, {{"Renderer", "1"}}) && ReadShown(ini).renderer == 1);

    // quality and the page "Advanced"
    CHECK(QualityOf({}) == 1);
    for (int i = 0; i < kCustom; i++) CHECK(WriteSettings(ini, QualityValues(i)) && QualityOf(ReadSettings(ini)) == i);
    CHECK(ReadSettings(ini).at("Key3") == "4 5" && ReadSettings(ini).at("Fullscreen") == "1");
    CHECK(WriteSettings(ini, {{"Anisotropy", "4"}}) && QualityOf(ReadSettings(ini)) == kCustom);
    CHECK(WriteSettings(ini, StandardValues()) && QualityOf(ReadSettings(ini)) == 1);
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
