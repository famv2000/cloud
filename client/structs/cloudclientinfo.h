#ifndef CLOUDCLIENTINFO_H
#define CLOUDCLIENTINFO_H

#include "structs/userinfo.h"
#include "structs/webserverinfo.h"

#define STR_OBJ_USERINFO        "user"
#define STR_OBJ_WEBSERVERINFO   "web_server"

struct cloudClientInfo
{
    UserInfo        userInfo;
    WebServerInfo   webServerInfo;
};

#endif // CLOUDCLIENTINFO_H
