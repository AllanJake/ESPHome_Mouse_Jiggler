#include "nimble_jiggler.h"
#include "esphome/core/log.h"

extern "C" {
    #include "ble_func.h"
    #include "hid_func.h"
}

namespace nimble_jiggler
{
    static const char *TAG = "nimble_jiggler";

    void NimbleJiggler::setup() {
        ESP_LOGI(TAG, "Starting NimBLE HID Mouse Jiggler");

        ble_hid_start();

        ESP_LOGI(TAG, "NimBLE HID Start Complete");
    }

    void NimbleJiggler::loop() {
        // Do loopy things
    }
} // namespace nimble_jiggler
