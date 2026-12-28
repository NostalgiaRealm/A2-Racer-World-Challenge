
/* ==== FUN_004a73e0 @ 004a73e0 ==== 
 * signature: undefined FUN_004a73e0(void)
 * body: 004a73e0-004a742a
 */

void __fastcall FUN_004a73e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar1 + 8) >> 3 & 1) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x6c);
  }
  if ((*(uint *)(iVar1 + 8) >> 3 & 1) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(*(int *)(iVar1 + 0x6c) + 0x50,iVar2 + 0x2c);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(0x50,iVar2 + 0x2c);
  return;
}


