
/* ==== FUN_005073f0 @ 005073f0 ==== 
 * signature: undefined FUN_005073f0(void)
 * body: 005073f0-00507435
 */

float10 FUN_005073f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = (int *)FUN_005072a0(&param_1,param_1);
  iVar1 = *piVar2;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  fVar3 = (float10)FUN_004b0530(iVar1 + 6);
  FUN_004780a0();
  return (float10)(float)fVar3;
}


