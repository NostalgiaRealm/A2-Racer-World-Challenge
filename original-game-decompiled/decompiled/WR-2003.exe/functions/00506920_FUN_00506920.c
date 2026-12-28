
/* ==== FUN_00506920 @ 00506920 ==== 
 * signature: undefined FUN_00506920(void)
 * body: 00506920-005069db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00506920(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18 [4];
  float local_8;
  float local_4;
  
  iVar1 = param_1[2];
  puVar3 = (undefined4 *)(iVar1 + 0x158);
  puVar4 = local_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (local_8 < local_4 / _DAT_00651d00) {
    local_8 = local_4 / _DAT_00651d00;
  }
  if (local_8 < _DAT_00651cfc) {
    local_8 = _DAT_00651cfc;
  }
  *(float *)(iVar1 + 0x168) = local_8;
  *(undefined4 *)(iVar1 + 0x158) = 0xbf000000;
  *(undefined4 *)(iVar1 + 0x15c) = 0x3f000000;
  *(undefined4 *)(iVar1 + 0x160) = 0x3ec00000;
  *(undefined4 *)(iVar1 + 0x164) = 0xbec00000;
  *(float *)(iVar1 + 0x16c) = local_4;
  FUN_005734f0();
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return;
}


