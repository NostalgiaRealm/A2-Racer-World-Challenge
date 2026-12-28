
/* ==== FUN_004a6d80 @ 004a6d80 ==== 
 * signature: undefined FUN_004a6d80(void)
 * body: 004a6d80-004a6e0f
 */

void __fastcall FUN_004a6d80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_VehicleObject_00632c24);
  uVar1 = FUN_00494310(&local_4);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  FUN_00475e70();
  if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x6c);
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(*(undefined4 *)(param_1 + 0xc),iVar2 + 0x50);
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x6c);
  }
  if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x6c);
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(iVar2 + 0x50,iVar3 + 0x2c);
  return;
}


