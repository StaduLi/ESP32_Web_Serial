idf_component_register(SRCS "src/auto_json.cc"
                            "cjson/cJSON.c"
                            "cjson/cJSON_Utils.c"
                    INCLUDE_DIRS "src" "cjson"
                    REQUIRES )

