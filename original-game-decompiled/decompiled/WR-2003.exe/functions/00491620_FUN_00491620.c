
/* ==== FUN_00491620 @ 00491620 ==== 
 * signature: undefined FUN_00491620(void)
 * body: 00491620-0049180a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00491620(int param_1,float *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 local_14 [20];
  
  FUN_004342e0();
  local_30 = _DAT_00640a0c * *param_2;
  local_2c = _DAT_00640a0c * param_2[1];
  local_28 = _DAT_00640a0c * param_2[2];
  FUN_00434350(*(undefined4 *)(param_1 + 0x10),local_30,local_2c,local_28);
  local_1c = local_14;
  local_18 = local_14;
  param_2 = (float *)FUN_00423d90(0x94);
  if (param_2 == (float *)0x0) {
    param_2 = (float *)0x0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc0);
    FUN_004344d0(*(undefined4 *)(iVar4 + 0x14),local_20,4);
    param_2[0x1d] = 0.0;
    param_2[0x1e] = 0.0;
    param_2[0x1f] = 0.0;
    local_30 = 0.0;
    param_2[0x20] = 0.0;
    local_2c = 0.0;
    param_2[0x21] = 0.0;
    local_28 = 0.0;
    param_2[0x22] = 0.0;
    *param_2 = (float)&PTR_FUN_00617cec;
    param_2[0x1c] = (float)iVar4;
    param_2[0x23] = (float)local_24;
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  uVar2 = *(ushort *)(param_1 + 0x1c);
  local_34 = (uint)uVar2;
  uVar3 = (uint)uVar2;
  if ((uint)*(ushort *)(param_1 + 0x1e) < uVar3 + 1) {
    uVar6 = uVar3;
    if (uVar2 < 2) {
      uVar6 = 1;
    }
    uVar5 = uVar3 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar3 + uVar6) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    iVar4 = FUN_0047baf0(uVar5 * 4,&local_38);
    if ((iVar4 != 0) && (local_38 != uVar5 * 4)) {
      uVar5 = local_38 >> 2;
    }
    FUN_0054f320(*(int *)(param_1 + 0x18),
                 *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4,iVar4);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
    *(int *)(param_1 + 0x18) = iVar4;
    *(short *)(param_1 + 0x1e) = (short)uVar5;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  return local_34;
}


