#include "persondata.h"

PersonData PersonData::mapJson(const QJsonObject &json){
    PersonData objP;
    objP.id=json["id"].toInt();
    objP.firstname=json("FirstName").toString();
    objP.lastname=json("LastName").toString();
}
