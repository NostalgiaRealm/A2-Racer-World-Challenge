
/* ==== FUN_004bfb90 @ 004bfb90 ==== 
 * signature: undefined FUN_004bfb90(void)
 * body: 004bfb90-004bfc9f
 */

undefined4 * __thiscall FUN_004bfb90(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *local_4;
  
  iVar1 = param_1[5];
  local_4 = param_1;
  puVar2 = (undefined4 *)FUN_00423d90(0x44);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0049fb80(param_2);
    puVar2[0xf] = 0;
    *(undefined2 *)(puVar2 + 0x10) = 0;
    *(undefined2 *)((int)puVar2 + 0x42) = 0;
    *puVar2 = &PTR_FUN_00618d6c;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  uVar3 = (uint)*(ushort *)(iVar1 + 0x40);
  local_4 = puVar2;
  if ((uint)*(ushort *)(iVar1 + 0x42) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(iVar1 + 0x40) < 2) {
      uVar5 = 1;
    }
    param_2 = uVar5 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
      param_2 = (uint)DAT_0063fdc4;
    }
    uVar4 = FUN_004e3200(&param_2);
    FUN_004770a0(*(int *)(iVar1 + 0x3c),*(int *)(iVar1 + 0x3c) + (uint)*(ushort *)(iVar1 + 0x40) * 4
                 ,uVar4);
    FUN_0047bb80(*(undefined4 *)(iVar1 + 0x3c),(uint)*(ushort *)(iVar1 + 0x42) << 2);
    *(undefined4 *)(iVar1 + 0x3c) = uVar4;
    *(undefined2 *)(iVar1 + 0x42) = (undefined2)param_2;
  }
  if (*(int *)(iVar1 + 0x3c) + (uint)*(ushort *)(iVar1 + 0x40) * 4 != 0) {
    FUN_0050fda0(&local_4);
  }
  *(short *)(iVar1 + 0x40) = *(short *)(iVar1 + 0x40) + 1;
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return puVar2;
}


