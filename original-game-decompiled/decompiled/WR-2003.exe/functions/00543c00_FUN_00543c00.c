
/* ==== FUN_00543c00 @ 00543c00 ==== 
 * signature: undefined FUN_00543c00(void)
 * body: 00543c00-00543c51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00543c00(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x91) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar1 + 8) >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x6c);
  }
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar1 + 8) >> 3 & 1) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x6c) + 0x60))(0,1);
    return;
  }
  (**(code **)(_DAT_00000000 + 0x60))(0,1);
  return;
}


