idf_component_register(SRCS "uart.cc" "UDPManager.cc" 
                    INCLUDE_DIRS "."
                    REQUIRES driver lwip freertos log driver hal auto_json)

