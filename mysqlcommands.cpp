

MSG msg = { 0 };
UINT erRor;
HWND loginn = { 0 }, registrationn = { 0 }, mKhardamkharuser = { 0 }, post = { 0 };
int i = 0;
SOCKET s_client;
SOCKET s_client1;



int myIdnum = 0;
char myIDnum[15] = { 0 };
int msgbox = 0;

int lbCount = 0;

int likelistbox = -1;
int unlikelistbox = -1;
int editlistbox = -1;


char likebi[32] = "25";



char command[800] = { 0 };
char command1[256] = { 0 };
char command2[256] = { 0 };
char closecommand[3] = { 0 };
const char Dot[2] = "]";
char CheK[10] = { 0 };

//---------------------------------------- REGISTRATION COMMANDS ----------------------------------------------
char userName[32] = { 0 };
char userPass[32] = { 0 };
const char namePassword1[128] = "INSERT INTO varjishi (user_name, user_password) VALUES('%s', '%s')";
const char regNum1[3] = "1]";
int regcounter = 0;
//-------------------------------------------- LOGIN COMMANDS -------------------------------------------------
const char selectfromusername1[128] = "SELECT * FROM varjishi WHERE user_name='%s'";
const char regNum2[3] = "2]";
int sizepass1 = 0, sizepass2 = 0;
//----------------------------------------------- ADD POSTS ---------------------------------------------------
char insertIntoPosts1[700] = { 0 };
const char insertIntoPosts2[700] = "INSERT INTO allposts(post_header, post_content, likes, user_id, post_date, post_time) VALUES('%s', '%s', '1','%d',CURRENT_DATE(), CURRENT_TIME())";
char postHeader[32] = { 0 };
char postContent[512] = { 0 };
const char regNum3[3] = "3]";
int postHeader1 = 0;
int postContent1 = 0;

//---------------------------------------- INSERT MY POSTS IN LISTBOX -----------------------------------------------

char selectMyPosts1[50] = { 0 };
const char selectMyPosts2[50] = "SELECT *FROM allposts WHERE user_id='%s'";
char myPost[256] = { 0 };
const char regNum4[3] = "4]";

int qwe = 2;

//------------------------------------------- TOP POSTEBIS GAMOTANA -------------------------------------------------

const char selectFromLikes[45] = "SELECT * FROM allposts ORDER BY likes DESC";
const char regNum5[3] = "5]";

//------------------------------------------ LIKED POSTEBIS GAMOTANA-------------------------------------------------------------------

const char selectfromlikedpost[64]= "SELECT *FROM likedPosts WHERE user_id='%d'";
char regNum6[3] = "6]";

//------------------------------------------------ LIKE POST --------------------------------------------


const char selectFromLikedPost[64] = "SELECT *FROM likedPosts WHERE user_id='%d' AND post_id='%d'";
char postlikestr[64] = { 0 };
char postidstr[15] = { 0 };
char regNum7[3] = "7]";
int postid = 0;

//------------------------------------------- POSTS CONTENT ------------------------------------

const char postContentShow[64] = "SELECT * FROM allposts WHERE post_id='%d'"; 

char regNum8[3] = "8]";

int indexlb = 0;

//---------------------------------------- REFRESH TOP POSTS ---------------------------------

char regNum9[20] = "9]";
char topPoststr[15] = {0};

int topPosts = 5;
int refwhile1 = 2;

//------------------------------------------- EDIT POST --------------------------------------


const char updatePost[700] = "UPDATE allposts SET post_content='%s' WHERE post_id='%d'";
char editPostId[15] = { 0 };
char editPostContent1[700] = { 0 };
char editPostContent2[700] = { 0 };

char regNum10[5] = "10]";

//-------------------------------------------- UNLIKE POST ------------------------------------



char regNum11[5] = "11]";
int lbindex = 0;