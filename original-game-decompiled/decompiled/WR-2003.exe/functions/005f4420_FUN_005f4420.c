
/* ==== FUN_005f4420 @ 005f4420 ==== 
 * signature: undefined FUN_005f4420(void)
 * body: 005f4420-005f44cc
 */

void FUN_005f4420(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      piVar3 = (int *)(param_3 + 4);
      iVar1 = *piVar3;
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        uVar2 = FUN_005de850(iVar1);
        FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,uVar2);
        iVar1 = *piVar3;
      }
    }
  }
  else {
    FUN_005592e1(param_1,&DAT_00652fd0,param_2);
    if (param_3 != 0) {
      piVar3 = (int *)(param_3 + 4);
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        do {
          piVar3 = piVar3 + 1;
          uVar2 = FUN_005de850(iVar1);
          FUN_005592e1(param_1,&DAT_0065e4ac,uVar2);
          iVar1 = *piVar3;
        } while (iVar1 != 0);
        FUN_005592e1(param_1,&DAT_0063bb6c);
        return;
      }
    }
  }
  FUN_005592e1(param_1,&DAT_0063bb6c);
  return;
}


