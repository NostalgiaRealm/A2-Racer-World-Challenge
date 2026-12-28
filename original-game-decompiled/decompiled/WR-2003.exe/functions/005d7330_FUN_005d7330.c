
/* ==== FUN_005d7330 @ 005d7330 ==== 
 * signature: undefined FUN_005d7330(void)
 * body: 005d7330-005d73fb
 */

int * __thiscall FUN_005d7330(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_40 [64];
  
  FUN_00401000(param_1 + 2,0x10,3,FUN_0042d8d0);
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
    FUN_0041f3b0();
    return param_1;
  }
  if (param_5 != 0) {
    FUN_0041f3b0();
    FUN_00433840(local_40);
    FUN_0041fff0(param_5,param_1 + 0xe);
    return param_1;
  }
  FUN_0041f970(*(int *)(param_3 + 0x98) + 0x110,param_1 + 2);
  return param_1;
}


