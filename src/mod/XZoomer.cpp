#include "mod/XZoomer.h"

#include "ll/api/mod/RegisterHelper.h"

namespace xzoomer {

XZoomer& XZoomer::getInstance() {
    static XZoomer instance;
    return instance;
}

bool XZoomer::load() {
    getSelf().getLogger().debug("Loading...");
    // Code for loading the mod goes here.
    return true;
}

bool XZoomer::enable() {
    getSelf().getLogger().debug("Enabling...");
    // Code for enabling the mod goes here.
    return true;
}

bool XZoomer::disable() {
    getSelf().getLogger().debug("Disabling...");
    // Code for disabling the mod goes here.
    return true;
}

} // namespace xzoomer

LL_REGISTER_MOD(xzoomer::XZoomer, xzoomer::XZoomer::getInstance());
