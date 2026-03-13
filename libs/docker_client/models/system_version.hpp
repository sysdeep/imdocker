#pragma once
#include <string>

namespace docker
{
    struct SystemVersion
    {
        std::string Version;
        std::string ApiVersion;
    };

} // namespace docker

/*
{
  "Platform": {
    "Name": "string"
  },
  "Components": [
    {
      "Name": "Engine",
      "Version": "27.0.1",
      "Details": {}
    }
  ],
  "Version": "27.0.1",
  "ApiVersion": "1.47",
  "MinAPIVersion": "1.24",
  "GitCommit": "48a66213fe",
  "GoVersion": "go1.22.7",
  "Os": "linux",
  "Arch": "amd64",
  "KernelVersion": "6.8.0-31-generic",
  "Experimental": true,
  "BuildTime": "2020-06-22T15:49:27.000000000+00:00"
}
*/