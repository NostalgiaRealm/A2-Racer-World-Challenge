
/* ==== FUN_005e8780 @ 005e8780 ==== 
 * signature: undefined FUN_005e8780(void)
 * body: 005e8780-005e881e
 */

void FUN_005e8780(undefined4 param_1,int param_2,int param_3)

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
        uVar2 = FUN_005d2ec0(iVar1);
        FUN_00553791(param_1,&PTR_DAT_0062cdcc,uVar2);
        iVar1 = *piVar3;
      }
    }
  }
  else {
    FUN_00553791(param_1,&DAT_00644954,param_2);
    if (param_3 != 0) {
      piVar3 = (int *)(param_3 + 4);
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        do {
          piVar3 = piVar3 + 1;
          uVar2 = FUN_005d2ec0(iVar1);
          FUN_00553791(param_1,&DAT_0064ff38,uVar2);
          iVar1 = *piVar3;
        } while (iVar1 != 0);
        FUN_00553791(param_1,&DAT_0062da7c);
        return;
      }
    }
  }
  FUN_00553791(param_1,&DAT_0062da7c);
  return;
}


