
/* ==== FUN_005f2fc0 @ 005f2fc0 ==== 
 * signature: undefined FUN_005f2fc0(void)
 * body: 005f2fc0-005f3026
 */

undefined4 FUN_005f2fc0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_1;
  uVar4 = FUN_005dc790(param_1);
  param_1 = FUN_005dc7f0(uVar4);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    piVar2 = (int *)(iVar3 + 8);
    while (iVar1 != 0) {
      FUN_005dbc20(&param_1,*(undefined4 *)(iVar1 + 8));
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
    }
  }
  uVar4 = FUN_005f5660(DAT_006677a4 + -1,param_1);
  FUN_005dc8c0(&param_1);
  return uVar4;
}


