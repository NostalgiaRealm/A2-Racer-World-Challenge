
/* ==== FUN_00508090 @ 00508090 ==== 
 * signature: undefined FUN_00508090(void)
 * body: 00508090-005081d7
 */

undefined4 * __fastcall FUN_00508090(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_10 [4];
  undefined **local_c;
  undefined4 *local_8;
  undefined **ppuStack_4;
  
  FUN_00554d20();
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0061aa8c;
  local_c = &PTR_FUN_0061aa84;
  FUN_00477f50(s_DeviceId_00649498);
  piVar4 = (int *)FUN_00554e70(&local_8,local_10,&local_c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[5];
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  param_1[5] = *piVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  FUN_004780a0();
  ppuStack_4 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_DeviceIndex_00649620);
  piVar4 = (int *)FUN_00554e70(&local_8,local_10,&ppuStack_4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[6];
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  param_1[6] = *piVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061aa7c;
  return param_1;
}


