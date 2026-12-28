
/* ==== FUN_004d1c00 @ 004d1c00 ==== 
 * signature: undefined FUN_004d1c00(void)
 * body: 004d1c00-004d1e35
 */

undefined4 * __thiscall
FUN_004d1c00(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  undefined4 *extraout_EDX_03;
  undefined4 *extraout_EDX_04;
  undefined4 *puVar3;
  int *piVar4;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = param_2;
  FUN_0048c5c0();
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *param_1 = &PTR_FUN_0060d770;
  if (param_3 == 0) {
    iVar1 = thunk_FUN_00479a60(0xc);
    if (iVar1 == 0) {
LAB_004d1cb4:
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004cfae0(param_1);
      *extraout_EDX = &PTR_FUN_0060d320;
      puVar3 = extraout_EDX;
    }
LAB_004d1cb6:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    if (param_1[0x1b] != 0) {
      piVar4 = (int *)(param_1[0x1b] + 4);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        FUN_00401e00();
      }
    }
    param_1[0x1b] = puVar3;
  }
  else if (param_3 == 2) {
    iVar1 = thunk_FUN_00479a60(0xc);
    if (iVar1 == 0) goto LAB_004d1cb4;
    FUN_004cfae0(param_1);
    *extraout_EDX_00 = &PTR_FUN_0060d32c;
    puVar3 = extraout_EDX_00;
    goto LAB_004d1cb6;
  }
  if (param_4 == 1) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
LAB_004d1d37:
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004c91b0(param_1);
      *(undefined1 *)(extraout_EDX_01 + 3) = 0;
      extraout_EDX_01[4] = 0;
      extraout_EDX_01[5] = 0xbf800000;
      extraout_EDX_01[6] = 0x3f800000;
      *(undefined1 *)(extraout_EDX_01 + 7) = 1;
      *extraout_EDX_01 = &PTR_FUN_0060d3c0;
      puVar3 = extraout_EDX_01;
    }
LAB_004d1d39:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    if (param_1[0x1c] != 0) {
      piVar4 = (int *)(param_1[0x1c] + 4);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        FUN_00401e00();
      }
    }
    param_1[0x1c] = puVar3;
  }
  else if (param_4 == 0) {
    iVar1 = thunk_FUN_00479a60(0xc);
    if (iVar1 == 0) goto LAB_004d1d37;
    FUN_004c91b0(param_1);
    *extraout_EDX_02 = &PTR_FUN_0060d6f0;
    puVar3 = extraout_EDX_02;
    goto LAB_004d1d39;
  }
  if (param_5 == 0) {
    iVar1 = thunk_FUN_00479a60(0x10);
    if (iVar1 != 0) {
      FUN_004c5e60(param_1);
      *(undefined1 *)(extraout_EDX_03 + 3) = 0;
      *(undefined1 *)((int)extraout_EDX_03 + 0xd) = 0;
      *extraout_EDX_03 = &PTR_FUN_0060d310;
      puVar3 = extraout_EDX_03;
      goto LAB_004d1da7;
    }
  }
  else {
    iVar1 = thunk_FUN_00479a60(0x10);
    if (iVar1 != 0) {
      FUN_004c5e60(param_1);
      *(undefined1 *)(extraout_EDX_04 + 3) = 0;
      *extraout_EDX_04 = &PTR_FUN_0060d598;
      puVar3 = extraout_EDX_04;
      goto LAB_004d1da7;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_004d1da7:
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (param_1[0x1d] != 0) {
    FUN_00401e10();
  }
  param_1[0x1d] = puVar3;
  piVar4 = param_1 + 0x1f;
  iVar1 = 2;
  do {
    if (*piVar4 != 0) {
      FUN_00401e10();
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = thunk_FUN_00479a60(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004cfb00(param_1);
  }
  FUN_004f73c0(uVar2);
  iVar1 = thunk_FUN_00479a60(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004c9050(param_1);
  }
  FUN_004f73c0(uVar2);
  FUN_004d2210(param_6);
  return param_1;
}


