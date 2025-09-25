idf_component_register(SRCS "src/my_web_server.cpp"
                    INCLUDE_DIRS "include"
                    REQUIRES 
                        freertos 
                        esp_http_server
                    
                        mbedtls
                    ) 

