#include <iostream>
#include <sstream>
#include <sqlite3.h>
#include "VegetableShop.h"

using namespace std;

int callback(void *NotUsed, int argc, char **argv, char **azColName) {
    for (int i = 0; i < argc; i++) {
        cout << azColName[i] << " = " << (argv[i] ? argv[i] : "NULL") << endl;
    }
    cout << endl;
    return 0;
}

void WriteToDb() {
    sqlite3 *db;
    char *errMsg = 0;
    int rc;

    rc = sqlite3_open("dataA.db", &db);

    if (rc) {
        cerr << "Can't open database: " << sqlite3_errmsg(db) << endl;
        return;
    } else {
        cout << "Opened database successfully.\n" << endl;
    }

    const char *sql_create_table = "CREATE TABLE IF NOT EXISTS VEGETABLESHOP ("
                                   "VEGETABLENAME TEXT PRIMARY KEY NOT NULL, "
                                   "STOCKPRICE FLOAT NOT NULL, "
                                   "TOTALSTOCK FLOAT NOT NULL);";

    rc = sqlite3_exec(db, sql_create_table, 0, 0, &errMsg);
    if (rc != SQLITE_OK) {
        cerr << "SQL error: " << errMsg << endl;
        sqlite3_free(errMsg);
        sqlite3_close(db);
        return;
    } else {
        cout << "Table created successfully.\n" << endl;
    }
    const char *sql_insert = "INSERT OR REPLACE INTO VEGETABLESHOP "
                             "(VEGETABLENAME, STOCKPRICE, TOTALSTOCK) "
                             "VALUES ('Tomato', 30.5, 100.0), "
                             "('Potato', 20.0, 150.0), "
                             "('Carrot', 40.75, 80.0);";

    rc = sqlite3_exec(db, sql_insert, 0, 0, &errMsg);
    if (rc != SQLITE_OK) {
        cerr << "Insert error: " << errMsg << endl;
        sqlite3_free(errMsg);
    } else {
        cout << "Data inserted successfully." << endl;
    }

    sqlite3_close(db);
}


void readFromDb()
{

}
