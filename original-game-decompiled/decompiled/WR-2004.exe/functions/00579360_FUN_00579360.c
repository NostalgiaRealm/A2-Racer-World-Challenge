
/* ==== FUN_00579360 @ 00579360 ==== 
 * signature: undefined FUN_00579360(void)
 * body: 00579360-005793a1
 */

void __fastcall FUN_00579360(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0xfd) != '\0')) {
    iVar2 = (*(int **)(param_1 + 0xec))[8];
    uVar3 = (**(code **)(**(int **)(param_1 + 0xec) + 0x30))();
    (*(code *)PTR_FUN_006437dc)(uVar3,iVar2,iVar1,param_1 + 0x60);
    *(undefined1 *)(param_1 + 0xfd) = 0;
  }
  return;
}


