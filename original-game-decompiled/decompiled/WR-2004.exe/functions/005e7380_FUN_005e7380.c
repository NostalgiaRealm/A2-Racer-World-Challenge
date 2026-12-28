
/* ==== FUN_005e7380 @ 005e7380 ==== 
 * signature: undefined FUN_005e7380(void)
 * body: 005e7380-005e73e3
 */

undefined4 FUN_005e7380(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = param_1;
  uVar2 = FUN_005d0e40(param_1);
  param_1 = FUN_005d0ea0(uVar2);
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      FUN_005d02c0(&param_1,*(undefined4 *)(iVar1 + 8));
      iVar1 = *piVar3;
    }
  }
  uVar2 = FUN_005e98f0(DAT_006590ec + -1,param_1);
  FUN_005d0f70(&param_1);
  return uVar2;
}


