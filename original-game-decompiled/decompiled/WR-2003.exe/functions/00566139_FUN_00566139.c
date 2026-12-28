
/* ==== FUN_00566139 @ 00566139 ==== 
 * signature: undefined FUN_00566139(void)
 * body: 00566139-005661b1
 */

int * __thiscall FUN_00566139(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00565d9e();
  if (((iVar1 == 0) && (param_2 != 1)) && (param_2 != 3)) {
    iVar1 = FUN_00565a71(0x10,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00566613(param_2);
    }
    if (iVar1 == 0) {
      *param_1 = 0;
    }
    else {
      iVar2 = FUN_00566431();
      *param_1 = iVar2;
      if (iVar2 != 0) {
        FUN_00566486(iVar1);
      }
    }
    if (*param_1 == 0) {
      param_1[1] = param_1[1] & 0xfffffff3U | 3;
    }
  }
  else {
    FUN_00566282(param_2);
  }
  return param_1;
}


