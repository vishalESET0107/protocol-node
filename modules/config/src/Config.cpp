#include "Config.h"

bool Config::Load(const std::string&)
{
    return true;
}

std::string Config::Get(const std::string& key) const
{
    auto it = values_.find(key);

    if(it != values_.end())
        return it->second;

    return "";
}

void Config::Set(const std::string& key,
                 const std::string& value)
{
    values_[key] = value;
}
