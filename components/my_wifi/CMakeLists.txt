idf_component_register(SRCS "src/wifi.cpp"
                    INCLUDE_DIRS "src"
                    REQUIRES freertos nvs_flash esp_wifi esp_event esp_netif auto_json)
