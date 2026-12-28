
/* ==== FUN_005792a0 @ 005792a0 ==== 
 * signature: undefined FUN_005792a0(void)
 * body: 005792a0-005792e1
 */

void __fastcall FUN_005792a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0xfc) != '\0')) {
    iVar2 = (*(int **)(param_1 + 0xec))[7];
    uVar3 = (**(code **)(**(int **)(param_1 + 0xec) + 0x30))();
    (*(code *)PTR_FUN_006437e0)(uVar3,iVar2,iVar1,param_1 + 0x60);
    *(undefined1 *)(param_1 + 0xfc) = 0;
  }
  return;
}


