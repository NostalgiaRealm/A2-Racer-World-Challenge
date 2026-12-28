
/* ==== FUN_004d5ae0 @ 004d5ae0 ==== 
 * signature: undefined FUN_004d5ae0(void)
 * body: 004d5ae0-004d5d4a
 */

undefined4 * __thiscall
FUN_004d5ae0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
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
  FUN_0048e6c0();
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *param_1 = &PTR_FUN_00619778;
  if (param_3 == 0) {
    puVar1 = (undefined4 *)FUN_00423d90(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004d39d0(param_1);
      *puVar1 = &PTR_FUN_00619330;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    if (param_1[0x1b] != 0) {
      piVar4 = (int *)(param_1[0x1b] + 4);
      *piVar4 = *piVar4 + -1;
      iVar3 = *piVar4;
joined_r0x004d5bba:
      if (iVar3 == 0) {
        FUN_004f4230();
      }
    }
LAB_004d5bc1:
    param_1[0x1b] = puVar1;
  }
  else if (param_3 == 2) {
    puVar1 = (undefined4 *)FUN_00423d90(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004d39d0(param_1);
      *puVar1 = &PTR_FUN_0061933c;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    if (param_1[0x1b] != 0) {
      piVar4 = (int *)(param_1[0x1b] + 4);
      *piVar4 = *piVar4 + -1;
      iVar3 = *piVar4;
      goto joined_r0x004d5bba;
    }
    goto LAB_004d5bc1;
  }
  if (param_4 == 1) {
    puVar1 = (undefined4 *)FUN_00423d90(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004ccf50(param_1);
      *(undefined1 *)(puVar1 + 3) = 0;
      puVar1[4] = 0;
      puVar1[5] = 0xbf800000;
      puVar1[6] = 0x3f800000;
      *(undefined1 *)(puVar1 + 7) = 1;
      *puVar1 = &PTR_FUN_006193d0;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    if (param_1[0x1c] != 0) {
      piVar4 = (int *)(param_1[0x1c] + 4);
      *piVar4 = *piVar4 + -1;
      iVar3 = *piVar4;
joined_r0x004d5c51:
      if (iVar3 == 0) {
        FUN_004f4230();
      }
    }
  }
  else {
    if (param_4 != 0) goto LAB_004d5c5b;
    puVar1 = (undefined4 *)FUN_00423d90(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004ccf50(param_1);
      *puVar1 = &PTR_FUN_006196f8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    if (param_1[0x1c] != 0) {
      piVar4 = (int *)(param_1[0x1c] + 4);
      *piVar4 = *piVar4 + -1;
      iVar3 = *piVar4;
      goto joined_r0x004d5c51;
    }
  }
  param_1[0x1c] = puVar1;
LAB_004d5c5b:
  if (param_5 == 0) {
    puVar1 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004c9b40(param_1);
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
      *puVar1 = &PTR_FUN_00619320;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    iVar3 = param_1[0x1d];
  }
  else {
    puVar1 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004c9b40(param_1);
      *(undefined1 *)(puVar1 + 3) = 0;
      *puVar1 = &PTR_FUN_006195a4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    iVar3 = param_1[0x1d];
  }
  if (iVar3 != 0) {
    FUN_00401e50();
  }
  param_1[0x1d] = puVar1;
  piVar4 = param_1 + 0x1f;
  iVar3 = 2;
  do {
    if (*piVar4 != 0) {
      FUN_00401e50();
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = FUN_00423d90(0x14);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004d39f0(param_1);
  }
  FUN_004fbe10(uVar2);
  iVar3 = FUN_00423d90(0x14);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004ccdf0(param_1);
  }
  FUN_004fbe10(uVar2);
  FUN_004d6140(param_6);
  return param_1;
}


