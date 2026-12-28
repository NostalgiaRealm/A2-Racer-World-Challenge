
/* ==== FUN_00428e90 @ 00428e90 ==== 
 * signature: undefined FUN_00428e90(void)
 * body: 00428e90-00428ed0
 */

void __thiscall FUN_00428e90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + param_2 * 4);
  iVar3 = *(int *)(iVar1 + param_3 * 4);
  *(int *)(iVar1 + param_2 * 4) = iVar3;
  *(int *)(*(int *)(param_1 + 4) + param_3 * 4) = iVar2;
  if (*(int *)(iVar2 + 0xc) == param_2) {
    *(int *)(iVar2 + 0xc) = param_3;
  }
  else {
    *(int *)(iVar2 + 0x10) = param_3;
  }
  if (*(int *)(iVar3 + 0xc) == param_3) {
    *(int *)(iVar3 + 0xc) = param_2;
    return;
  }
  *(int *)(iVar3 + 0x10) = param_2;
  return;
}


