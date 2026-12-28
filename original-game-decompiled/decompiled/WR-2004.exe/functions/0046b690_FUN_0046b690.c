
/* ==== FUN_0046b690 @ 0046b690 ==== 
 * signature: undefined FUN_0046b690(void)
 * body: 0046b690-0046ba74
 */

undefined4 * __fastcall FUN_0046b690(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_8;
  undefined4 *local_4;
  
  uVar5 = 0;
  puVar3 = param_1;
  FUN_004bf0d0(0);
  FUN_0049a650(0,puVar3,uVar5);
  FUN_004bdac0();
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00475cf0();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *param_1 = &PTR_FUN_0060b3a4;
  iVar2 = thunk_FUN_00479a60(0x2c);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00485cc0();
  }
  if (local_8 != 0) {
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 1;
  }
  FUN_00472b80(&local_8);
  if ((local_8 != 0) &&
     (iVar2 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar2 = thunk_FUN_00479a60(0x7c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0046cdb0();
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (param_1[0x22] != 0) {
    piVar4 = (int *)(param_1[0x22] + 4);
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0x22] = iVar2;
  iVar2 = thunk_FUN_00479a60(0x38);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00589980();
  }
  param_1[0x26] = puVar3;
  *puVar3 = 0;
  *(undefined4 *)(param_1[0x26] + 4) = 0;
  *(undefined4 *)(param_1[0x26] + 8) = 1;
  *(undefined1 *)(param_1[0x26] + 0x10) = 1;
  *(undefined1 *)(param_1[0x26] + 0x11) = 1;
  *(undefined1 *)(param_1[0x26] + 0x34) = 0;
  *(undefined1 *)(param_1[0x26] + 0x35) = 0;
  *(undefined1 *)(param_1[0x26] + 0x37) = 0;
  FUN_00475d20(s_MenuLeft_006313ac);
  FUN_00480530();
  piVar4 = (int *)FUN_004973c0(&local_4,0x3e9,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x27];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x27] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_00475e70();
  FUN_00475d20(s_MenuRight_006313a0);
  FUN_00480530();
  piVar4 = (int *)FUN_004973c0(&local_4,0x3ea,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x28];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x28] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_00475e70();
  FUN_00475d20(s_MenuUp_00631398);
  FUN_00480530();
  piVar4 = (int *)FUN_004973c0(&local_4,0x3eb,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x29];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x29] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_00475e70();
  FUN_00475d20(s_MenuDown_0063138c);
  FUN_00480530();
  piVar4 = (int *)FUN_004973c0(&local_4,0x3ec,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x2a];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x2a] = *piVar4;
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  FUN_00475d20(s_MenuSelect_00631380);
  FUN_00480530();
  piVar4 = (int *)FUN_004973c0(&local_4,0x3ed,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x2b];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x2b] = *piVar4;
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  return param_1;
}


