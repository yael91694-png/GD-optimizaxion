#include <Geode/Geode.hpp>

using namespace geode::prelude;

namespace Optimization {
    void initialize();
}

$on_mod(Loaded) {
    auto mod = Mod::get();

    log::info("GD Ultra Optimization cargado");

    log::info("FPS Boost: {}",
        mod->getSettingValue<bool>("fps-boost"));

    log::info("Anti Lag: {}",
        mod->getSettingValue<bool>("anti-lag"));

    log::info("Reducir particulas: {}",
        mod->getSettingValue<bool>("less-particles"));

    log::info("Optimizar efectos: {}",
        mod->getSettingValue<bool>("effects"));

    log::info("Optimizar memoria: {}",
        mod->getSettingValue<bool>("memory"));

    Optimization::initialize();
}
