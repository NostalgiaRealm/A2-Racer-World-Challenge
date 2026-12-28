
/* ==== FUN_005660d5 @ 005660d5 ==== 
 * signature: undefined FUN_005660d5(void)
 * body: 005660d5-00566138
 */

int * __thiscall FUN_005660d5(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00565d9e();
  if (iVar1 == 0) {
    iVar1 = FUN_00565d9e();
    if (iVar1 == 0) {
      iVar1 = FUN_00566431();
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
      else {
        FUN_00566486(*param_2);
      }
    }
    else {
      FUN_0056622a(param_2);
    }
  }
  else {
    FUN_00566139((int)(param_2[1] << 0x1c) >> 0x1c);
  }
  return param_1;
}


