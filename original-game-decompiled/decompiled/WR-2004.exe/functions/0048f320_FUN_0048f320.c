
/* ==== FUN_0048f320 @ 0048f320 ==== 
 * signature: undefined FUN_0048f320(void)
 * body: 0048f320-0048f4fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0048f320(int param_1,float *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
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
  
  FUN_00433430();
  local_30 = *param_2 * _DAT_006326f8;
  local_2c = param_2[1] * _DAT_006326f8;
  local_28 = _DAT_006326f8 * param_2[2];
  FUN_004334a0(*(undefined4 *)(param_1 + 0x10),local_30,local_2c,local_28);
  local_1c = local_14;
  local_18 = local_14;
  param_2 = (float *)thunk_FUN_00479a60(0x94);
  if (param_2 == (float *)0x0) {
    param_2 = (float *)0x0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc0);
    FUN_00433620(*(undefined4 *)(iVar3 + 0x14),local_20,4);
    param_2[0x1d] = 0.0;
    param_2[0x1e] = 0.0;
    param_2[0x1f] = 0.0;
    local_30 = 0.0;
    param_2[0x20] = 0.0;
    local_2c = 0.0;
    param_2[0x21] = 0.0;
    local_28 = 0.0;
    param_2[0x22] = 0.0;
    *param_2 = (float)&PTR_FUN_0060bd08;
    param_2[0x1c] = (float)iVar3;
    param_2[0x23] = (float)local_24;
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x1c);
  local_34 = (uint)*(ushort *)(param_1 + 0x1c);
  if ((uint)*(ushort *)(param_1 + 0x1e) < uVar2 + 1) {
    uVar5 = uVar2;
    if (uVar2 < 2) {
      uVar5 = 1;
    }
    uVar4 = uVar2 + uVar5;
    if ((uint)DAT_00631b00 < uVar2 + uVar5) {
      uVar4 = (uint)DAT_00631b00;
    }
    iVar3 = FUN_00479990(uVar4 * 4,&local_38);
    if ((iVar3 != 0) && (local_38 != uVar4 * 4)) {
      uVar4 = local_38 >> 2;
    }
    FUN_004796b0(*(int *)(param_1 + 0x18),
                 *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4,iVar3);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
    *(int *)(param_1 + 0x18) = iVar3;
    *(short *)(param_1 + 0x1e) = (short)uVar4;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  return local_34;
}


