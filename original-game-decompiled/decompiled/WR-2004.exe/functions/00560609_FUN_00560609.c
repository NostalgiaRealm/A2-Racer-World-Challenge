
/* ==== FUN_00560609 @ 00560609 ==== 
 * signature: undefined FUN_00560609(void)
 * body: 00560609-00560681
 */

int * __thiscall FUN_00560609(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0056026e();
  if (((iVar1 == 0) && (param_2 != 1)) && (param_2 != 3)) {
    iVar1 = FUN_0055ff41(0x10,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00560ae3(param_2);
    }
    if (iVar1 == 0) {
      *param_1 = 0;
    }
    else {
      iVar2 = FUN_00560901();
      *param_1 = iVar2;
      if (iVar2 != 0) {
        FUN_00560956(iVar1);
      }
    }
    if (*param_1 == 0) {
      param_1[1] = param_1[1] & 0xfffffff3U | 3;
    }
  }
  else {
    FUN_00560752(param_2);
  }
  return param_1;
}


