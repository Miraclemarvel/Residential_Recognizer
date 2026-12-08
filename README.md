# Residential_Recognizer
基于建筑物矢量图层的居民区（建筑物密集区）识别

## 第三方库
- **GDAL** 3.9.0
- **libpqxx** 7.9.2

## 使用说明

1. **配置 PostgreSQL 连接**
   - 在启动程序的 PowerShell 中设置 `RESIDENTIAL_PG_CONNINFO`，将示例中的主机、端口、数据库和用户名换成实际值。程序会为 GDAL 自动添加 `PG:` 前缀。
     ```powershell
     $env:RESIDENTIAL_PG_CONNINFO = 'host=localhost port=5432 dbname=residential_db user=residential_user'
     ```
   - 将密码保存在仓库外。Windows 默认读取 `%APPDATA%\postgresql\pgpass.conf`，也可用 `PGPASSFILE` 指定文件。每行的格式为 `主机:端口:数据库:用户名:密码`，前四项须与连接参数匹配。

2. **输入文件路径与输出文件路径**
   - 输入文件路径：指定您的输入建筑物矢量图层的路径。
   - 输出文件路径：指定识别结果输出的文件路径。

3. **执行**
   - 在 `main` 函数中修改文件路径，再从设置了环境变量的终端启动程序。

## 示例
```cpp
std::string inputFilePath = "input_buildings.shp";
std::string outputFilePath = "output_residential_area.shp";
```
