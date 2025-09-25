idf_component_register(SRCS "src/my_spiffs.cpp"
                    INCLUDE_DIRS "include"
                    REQUIRES freertos spiffs nvs_flash esp_wifi 
                )
