
/* ==== FUN_005cbae0 @ 005cbae0 ==== 
 * signature: undefined FUN_005cbae0(void)
 * body: 005cbae0-005cbbab
 */

int * __thiscall FUN_005cbae0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_40 [64];
  
  FUN_00401000(param_1 + 2,0x10,3,FUN_005af350);
  param_1[1] = param_2;
  *param_1 = param_3;
  param_1[0x19] = 0;
  *(int **)(*(int *)(param_3 + 0x98) + 0x10) = param_1;
  param_1[0x16] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_4 == 0) {
    FUN_0041ed20();
    return param_1;
  }
  if (param_5 != 0) {
    FUN_0041ed20();
    FUN_004329e0(local_40);
    FUN_0041f970(param_5,param_1 + 0xe);
    return param_1;
  }
  FUN_0041f2e0(*(int *)(param_3 + 0x98) + 0x110,param_1 + 2);
  return param_1;
}


