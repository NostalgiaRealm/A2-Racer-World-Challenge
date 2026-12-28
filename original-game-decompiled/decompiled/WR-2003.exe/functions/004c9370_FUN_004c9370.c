
/* ==== FUN_004c9370 @ 004c9370 ==== 
 * signature: undefined FUN_004c9370(void)
 * body: 004c9370-004c9440
 */

void __thiscall FUN_004c9370(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int local_4;
  
  piVar4 = &local_4;
  puVar6 = &DAT_006633a4;
  puVar5 = &DAT_0063ac3c;
  local_4 = param_1;
  FUN_00479ef0(s_HornSound_00644f80);
  FUN_0047a670(puVar5,puVar6);
  piVar4 = (int *)FUN_0047b470(piVar4);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  piVar4 = (int *)FUN_004b00e0(&param_2,*piVar4 + 6,1,*param_3);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = *piVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[1];
    param_2[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  FUN_004780a0();
  *(undefined1 *)(param_1 + 8) = 1;
  FUN_00478e90();
  return;
}


