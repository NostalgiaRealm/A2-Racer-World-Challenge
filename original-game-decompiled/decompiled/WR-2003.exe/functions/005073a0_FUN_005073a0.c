
/* ==== FUN_005073a0 @ 005073a0 ==== 
 * signature: undefined FUN_005073a0(void)
 * body: 005073a0-005073e0
 */

void FUN_005073a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_005072a0(&param_1,param_1);
  iVar1 = *piVar2;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0390(iVar1 + 6,param_2);
  FUN_004780a0();
  return;
}


