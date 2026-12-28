
/* ==== FUN_005605a5 @ 005605a5 ==== 
 * signature: undefined FUN_005605a5(void)
 * body: 005605a5-00560608
 */

int * __thiscall FUN_005605a5(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0056026e();
  if (iVar1 == 0) {
    iVar1 = FUN_0056026e();
    if (iVar1 == 0) {
      iVar1 = FUN_00560901();
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
      else {
        FUN_00560956(*param_2);
      }
    }
    else {
      FUN_005606fa(param_2);
    }
  }
  else {
    FUN_00560609((int)(param_2[1] << 0x1c) >> 0x1c);
  }
  return param_1;
}


