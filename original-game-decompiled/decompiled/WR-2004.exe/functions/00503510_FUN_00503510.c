
/* ==== FUN_00503510 @ 00503510 ==== 
 * signature: undefined FUN_00503510(void)
 * body: 00503510-00503647
 */

undefined4 * __fastcall FUN_00503510(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_10 [4];
  undefined **local_c;
  undefined4 *local_8;
  undefined **ppuStack_4;
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0060eab4;
  local_c = &PTR_FUN_0060eaac;
  FUN_00475d20(s_DeviceId_0063aff8);
  piVar4 = (int *)FUN_0054f500(&local_8,local_10,&local_c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[5];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  param_1[5] = *piVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  FUN_00475e70();
  ppuStack_4 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_DeviceIndex_0063b16c);
  piVar4 = (int *)FUN_0054f500(&local_8,local_10,&ppuStack_4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[6];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  param_1[6] = *piVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060eaa4;
  return param_1;
}


