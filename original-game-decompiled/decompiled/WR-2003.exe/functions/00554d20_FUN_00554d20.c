
/* ==== FUN_00554d20 @ 00554d20 ==== 
 * signature: undefined FUN_00554d20(void)
 * body: 00554d20-00554dd6
 */

undefined4 * __fastcall FUN_00554d20(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_c [4];
  undefined **local_8;
  undefined4 *local_4;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_0061d188;
  local_8 = &PTR_FUN_0061aa84;
  FUN_00477f50(&DAT_0064e698);
  piVar4 = (int *)FUN_00554e70(&local_4,local_c,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  param_1[2] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar3 = local_4[1];
    local_4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_004780a0();
  return param_1;
}


