 #pragma once

#include <string>
#include <unordered_map>

class Config
{
public:

    bool Load(const std::string& filename);

    std::string Get(const std::string& key) const;

    void Set(const std::string& key,
             const std::string& value);

private:

    std::unordered_map<std::string,std::string> values_;
};
