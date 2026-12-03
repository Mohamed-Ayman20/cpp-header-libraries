// Minimal stand-in for the course's clsString.h (not included in the original files).
// Provides only clsString::Split, which clsDate.h needs.
#pragma once
#include <string>
#include <vector>

class clsString
{
public:
    static std::vector<std::string> Split(std::string S1, std::string Delim)
    {
        std::vector<std::string> v;
        size_t pos;
        while ((pos = S1.find(Delim)) != std::string::npos)
        {
            std::string w = S1.substr(0, pos);
            if (w != "") v.push_back(w);
            S1.erase(0, pos + Delim.length());
        }
        if (S1 != "") v.push_back(S1);
        return v;
    }
};
