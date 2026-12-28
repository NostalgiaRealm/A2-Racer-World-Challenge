
/* ==== FUN_00462ab0 @ 00462ab0 ==== 
 * signature: undefined FUN_00462ab0(void)
 * body: 00462ab0-00462b6a
 */

undefined4 * __thiscall FUN_00462ab0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)((int)param_1 + 0x1a);
  iVar4 = *piVar1;
  iVar3 = FUN_004c25f0();
  iVar3 = iVar4 + iVar3 * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  iVar3 = FUN_00477030();
  FUN_0047bb80(*piVar1,iVar3 << 2);
  piVar2 = (int *)((int)param_1 + 0x12);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *piVar1 = 0;
  iVar4 = *piVar2;
  iVar3 = FUN_004c25f0();
  iVar3 = iVar4 + iVar3 * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  iVar3 = FUN_00477030();
  FUN_0047bb80(*piVar2,iVar3 * 4);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *piVar2 = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


