idf_component_register(SRCS "src/serial.cpp"
                    INCLUDE_DIRS "src"
                    REQUIRES 
                        freertos
                        driver
                        
                )
