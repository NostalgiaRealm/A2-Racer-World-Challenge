
/* ==== FUN_00560539 @ 00560539 ==== 
 * signature: undefined FUN_00560539(void)
 * body: 00560539-005605a4
 */

int * __thiscall FUN_00560539(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar1 = FUN_0056026e();
    if (iVar1 == 0) {
      iVar1 = FUN_00560901();
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
      else {
        iVar1 = FUN_0055ff41(0x10,0);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_005609bd(param_2,0);
        }
        FUN_00560956(uVar2);
      }
    }
    else {
      FUN_005606d7(param_2);
    }
  }
  return param_1;
}


