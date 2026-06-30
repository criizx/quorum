#include "../include/dataStore.h"

#include <logger.h>

auto DataStore::Get(const std::string &key) const -> std::optional<std::string>
{
    std::shared_lock lock(m_mutex);
    const auto it = m_data.find(key);
    if (it == m_data.end())
    {
        LOG("GET key ='{}' not found", key);
        return std::nullopt;
    }
    LOG("GET key ='{}'", key);
    return it->second;
}

auto DataStore::Delete(const std::string &key) -> bool
{
    std::unique_lock lock(m_mutex);
    const auto it = m_data.find(key);
    if (it == m_data.end())
    {
        LOG("DELETE key ='{}' not found", key);
        return false;
    }
    m_data.erase(it);
    LOG("DELETE key ='{}'", key);
    return true;
}

auto DataStore::Set(const std::string &key, const std::string &value) -> void
{
    std::unique_lock lock(m_mutex);
    m_data[key] = value;
    LOG("SET key ='{}'", key);
}
