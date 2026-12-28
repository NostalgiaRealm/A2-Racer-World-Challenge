
/* ==== FUN_0054c870 @ 0054c870 ==== 
 * signature: undefined FUN_0054c870(void)
 * body: 0054c870-0054cac0
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0054c870(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int local_54 [21];
  
  local_54[9] = 0;
  local_54[10] = 0;
  local_54[0xb] = 0;
  local_54[0xc] = 0x3f800000;
  local_54[0xd] = 0;
  local_54[0xe] = 0;
  local_54[0xf] = 0x3f800000;
  local_54[0x10] = 0x3f800000;
  local_54[0x11] = 0;
  local_54[0x12] = 0;
  local_54[0x13] = 0x3f800000;
  local_54[0x14] = 0;
  local_54[1] = 0x3f800000;
  local_54[2] = 0x3f800000;
  local_54[3] = 0;
  local_54[4] = 0x3f800000;
  local_54[5] = 0;
  local_54[6] = 0;
  local_54[7] = 0x3f800000;
  local_54[8] = 0;
  iVar1 = thunk_FUN_00479a60(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0058da80(4,local_54 + 9,local_54 + 1,0);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  puVar2 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar2 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar2[6] = 3;
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0045e3b0(0,0);
  FUN_0045e3b0(0,1);
  FUN_00407be0(puVar2);
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0059ad00();
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
  }
  piVar4[6] = 0;
  local_54[0] = *(int *)piVar4[9];
  if (local_54[0] == 0) {
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_54[0] = 0;
    }
    else {
      local_54[0] = FUN_0046fec0();
    }
    FUN_00459330(0,local_54);
  }
  *(undefined4 *)(local_54[0] + 0xc) = 1;
  local_54[0] = *(int *)piVar4[9];
  if (local_54[0] == 0) {
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_54[0] = 0;
    }
    else {
      local_54[0] = FUN_0046fec0();
    }
    FUN_00459330(0,local_54);
  }
  FUN_004f72f0(param_2);
  (**(code **)(*piVar4 + 0x2c))(piVar4);
  FUN_004f72f0(piVar4);
  FUN_004bf0d0(iVar1);
  FUN_0041b1e0(&param_2);
  if (param_2 != 0) {
    FUN_00401960();
  }
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 1;
  FUN_00401960();
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00401960();
  return;
}


