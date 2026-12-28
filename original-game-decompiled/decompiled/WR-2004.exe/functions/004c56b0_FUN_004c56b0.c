
/* ==== FUN_004c56b0 @ 004c56b0 ==== 
 * signature: undefined FUN_004c56b0(void)
 * body: 004c56b0-004c5778
 */

void __thiscall FUN_004c56b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int local_4;
  
  piVar4 = &local_4;
  puVar6 = &DAT_00654ebc;
  puVar5 = &DAT_0062cb84;
  local_4 = param_1;
  FUN_00477bd0(s_HornSound_00636bbc);
  FUN_00478330(puVar5,puVar6);
  piVar4 = (int *)FUN_00479110(piVar4);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  piVar4 = (int *)FUN_004ad5a0(&param_2,*piVar4 + 6,1,*param_3);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = *piVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[1];
    param_2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  FUN_00475e70();
  *(undefined1 *)(param_1 + 8) = 1;
  FUN_00476b90();
  return;
}


