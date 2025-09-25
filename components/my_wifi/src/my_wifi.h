#ifndef _WIFI_FOR_STATION_H
#define _WIFI_FOR_STATION_H
#include <stdio.h>
#include "esp_wifi.h"
#include "freertos/FreeRTOS.h"
#include "nvs_flash.h"
#include "esp_event.h"
#include <string>
#include <functional>

#ifdef __cplusplus
typedef enum
{
  WIFI_CONNECTED,
  WIFI_DISCONNECTED,
} wifi_status_t;


class WiFi
{

private:
  std::string ssid;
  std::string password;
  std::string ap_ssid = "";
  std::string ap_password = "";
  wifi_status_t status = wifi_status_t::WIFI_DISCONNECTED;
  std::function<void(wifi_status_t)> status_cb = nullptr;
  std::string sta_ip = "";



public:
  WiFi(const std::string &ap_ssid = "ESP32Wifi", const std::string &ap_password = "", const std::string &ssid = "", const std::string &password = "");

  esp_err_t init();
  esp_err_t connect();
  esp_err_t connect(const std::string &ssid, const std::string &password);
  esp_netif_t *staInit();
  esp_netif_t *apInit();

  void setWifiStatusCallback(std::function<void(wifi_status_t)> cb)
  {
    status_cb = cb;
  }

  esp_err_t setMode(wifi_mode_t mode)
  {
    return esp_wifi_set_mode(mode);
  }

  wifi_mode_t getMode()
  {
    wifi_mode_t mode;
    esp_wifi_get_mode(&mode);
    return mode;
  }
  wifi_status_t getStatus()
  {
    return status;
  }
  std::string &getIP();
  esp_err_t deinit();
  ~WiFi();
};

#endif
#endif
