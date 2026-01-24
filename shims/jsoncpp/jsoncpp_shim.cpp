#include <json/value.h>

extern "C" Json::Value* _ZN4Json5ValueC1Ex(Json::Value* thisptr, Json::Int64 value) 
{
  new (thisptr) Json::Value(value);
  return thisptr;
}

extern "C" Json::Value* _ZN4Json5ValueC1Ey(Json::Value* thisptr, Json::UInt64 value) 
{
  new (thisptr) Json::Value(value);
  return thisptr;
}

