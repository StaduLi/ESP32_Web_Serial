# 在项目中的声明
```cmake
set(EXTRA_COMPONENT_DIRS components/my_spiffs)
```


# 使用spiffs系统 
### 1.在根目录下创建分区表文件（partition.csv）
```csv
# Name,   Type, SubType, Offset,  Size, Flags
# Note: if you have increased the bootloader size, make sure to update the offsets to avoid overlap
nvs,      data, nvs,     0x9000,  0x6000,
phy_init, data, phy,     0xf000,  0x1000,
factory,  app,  factory, 0x10000, 1M,
storage,  data, spiffs,  ,        0xF0000,

```
**需要注意，分区标签（name）应当为“storage”（在my_spiffs中注册spiffs时所自定义的（partition_label））**

** 此外，storage的配置要根据实际需求配置。单位是字节，也支持M K等单位 **

### 2.在根目录添加文件sdkconfig.default

```txt
CONFIG_PARTITION_TABLE_CUSTOM=y
CONFIG_PARTITION_TABLE_CUSTOM_FILENAME="your_partition_name.csv"
CONFIG_PARTITION_TABLE_FILENAME="your_partition_name.csv"
```

**如此就成功的建立了分区表**

# 向spiffs中在烧录程序的同时写入文件
### 1.在根目录下添加文件夹spiffs_data(dir_name)
在这个文件夹下添加的文件将被写入，spiffs的"base_path"下，也可以在这个文件夹下继续添加文件夹
### 2.在main文件夹下的cmake中添加如下代码
```cmake
spiffs_create_partition_image(storage ../spiffs_data FLASH_IN_PROJECT)
```
** 其中，spiffs_data 填对应的文件夹名 **

