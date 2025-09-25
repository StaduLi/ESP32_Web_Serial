# 使用初始化
在使用前，你需要在 app_main(),进行一些默认配置,用来初始化nvs和netif以便WiFi能够正常运行。
```cpp
  // Initialize NVS
  esp_err_t ret = nvs_flash_init();
  if (ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND)
  {
    ESP_ERROR_CHECK(nvs_flash_erase());
    ret = nvs_flash_init();
  }
  ESP_ERROR_CHECK(ret);
  ESP_ERROR_CHECK(esp_netif_init());
  ESP_ERROR_CHECK(esp_event_loop_create_default());
```
# 此外，为了减少资源占用，可以设置softap关闭
在sdkconfig.default中添加以下配置
```txt
CONFIG_ESP_WIFI_SOFTAP_SUPPORT=n
```