

#include <Geode/Geode.hpp>
#include <string>
#include <vector>

using namespace geode::prelude;

namespace AutoDeco {

    const std::vector<std::string> styles = {
        "Grief",
        "Cycles X",
        "Future Funk",
        "iSpy",
        "Bloodbath",
        "Heartbeat",
        "Bloodlust",
        "Time Extreme",
        "Stereo Extremeness",
        "Sonic Wave",
        "Nine Circles"
    };

    std::string getSelectedStyle() {
        return Mod::get()->getSettingValue<std::string>(
            "selected-style"
        );
    }

    bool isValidStyle(const std::string& style) {
        for (const auto& item : styles) {
            if (item == style) {
                return true;
            }
        }
        return false;
    }
}

$execute {
    auto style = AutoDeco::getSelectedStyle();

    if (AutoDeco::isValidStyle(style)) {
        log::info("AUTO DECO loaded!");
        log::info("Selected style: {}", style);
    } else {
        log::error("Invalid AUTO DECO style!");
    }
}

