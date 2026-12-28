
/* ==== FUN_004a5500 @ 004a5500 ==== 
 * signature: undefined FUN_004a5500(void)
 * body: 004a5500-004a5592
 */

undefined4 * __thiscall FUN_004a5500(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)param_1[0xc];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  piVar1 = param_1 + 6;
  *param_1 = &PTR_FUN_0061835c;
  iVar4 = *piVar1;
  iVar3 = FUN_004c25f0();
  iVar3 = iVar4 + iVar3 * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  iVar3 = FUN_00477030();
  FUN_0047bb80(*piVar1,iVar3 * 4);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *piVar1 = 0;
  FUN_004780a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


