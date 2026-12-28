
/* ==== FUN_004994e0 @ 004994e0 ==== 
 * signature: undefined FUN_004994e0(void)
 * body: 004994e0-00499621
 */

undefined4 * __thiscall
FUN_004994e0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar2 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    FUN_00477f50(&DAT_006633a4);
    puVar2[3] = 0xffffffff;
    *puVar2 = &PTR_FUN_006180b0;
    FUN_004dcef0();
    *puVar2 = &PTR_FUN_006180a4;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_4 = puVar2;
  FUN_004780e0(param_4);
  local_4[3] = param_3;
  uVar3 = (uint)*(ushort *)(param_1 + 6);
  if ((uint)*(ushort *)((int)param_1 + 0x1a) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(param_1 + 6) < 2) {
      uVar5 = 1;
    }
    param_4 = uVar5 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
      param_4 = (uint)DAT_0063fdc4;
    }
    uVar4 = FUN_004e3200(&param_4);
    FUN_004770a0(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4,uVar4);
    FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
    param_1[5] = uVar4;
    *(undefined2 *)((int)param_1 + 0x1a) = (undefined2)param_4;
  }
  if (param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4 != 0) {
    FUN_0050fda0(&local_4);
  }
  *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  *param_2 = local_4;
  if (local_4 != (undefined4 *)0x0) {
    local_4[1] = local_4[1] + 1;
    if (local_4 != (undefined4 *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
    }
  }
  return param_2;
}


