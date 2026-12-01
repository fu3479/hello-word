//假设数码管为共阴极
//定位线选脚
int seh_1=5;
int seh_2=18;
int seh_3=19;
int seh_4=21;
//数组
int seh_array[4]={seh_1,seh_2,seh_3,seh_4};
//段选线选脚
int a=32;
int b=25;
int c=27;
int d=12;
int e=13;
int f=33;
int g=26;
int dp=14;
//数组1
int led_array[8]={a,b,c,d,e,f,g,dp};
//二维数组（数字）对应
int logic_array[10][8]={
  //a,b,c,d,e,f,g,dp
   {1,1,1,1,1,1,0,0},//0
   {0,1,1,0,0,0,0,0},//1
   {1,1,0,1,1,0,1,0},//2
   {1,1,1,1,0,0,1,0},//3
   {0,1,1,0,0,1,1,0},//4
   {1,0,1,1,0,1,1,0},//5
   {0,0,1,1,1,1,0,0},//6
   {1,1,1,0,0,0,0,0},//7
   {1,1,1,1,1,1,1,1},//8
   {1,1,1,0,0,1,1,0},//9
};

void setup() {
  //设置位选线输出+灯先不亮
  for (int i=0;i<4;i++){
    pinMode(seh_array[i],OUTPUT);
    digitalWrite(seh_array[i],HIGH);
  }
  for (int i=0;i<8;i++){
    pinMode(led_array[i],OUTPUT);
    digitalWrite(led_array[i],LOW);
  }
  // put your setup code here, to run once:

}

void loop() {
  digitalWrite(seh_array[0],LOW);
  for (int i=0;i<8;i++){
    digitalWrite(led_array[i],logic_array[0][i]);
  }
  // put your main code here, to run repeatedly:

}
/*王加双引号以及单边括号，单项利用变量名，总出现定义重复，这个问题没有解决。
位选线ESG1-D5,ESG2-D18,ESG3-D19,ESG4-D21.
  段选线a-d32,b-25,c-27,d-12,e-13,f-33,g-26,dp-14;
