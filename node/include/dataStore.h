#ifndef QUORUM_DATA_H
#define QUORUM_DATA_H
#include <map>
#include <shared_mutex>
#include <string>


class DataStore
{
    std::unordered_map<std::string, std::string> m_data;
    mutable std::shared_mutex m_mutex;

public:
    auto Get(const std::string &key) const -> std::optional<std::string>;

    auto Delete(const std::string &key) -> bool;

    auto Set(const std::string &key, const std::string &value) -> void;
};

#endif //QUORUM_DATA_H
