
/* ==== FUN_004bc540 @ 004bc540 ==== 
 * signature: undefined FUN_004bc540(void)
 * body: 004bc540-004bc640
 */

undefined4 * __thiscall FUN_004bc540(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *local_4;
  
  iVar1 = param_1[5];
  local_4 = param_1;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x44);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0049d4b0(param_2);
    puVar2[0xf] = 0;
    *(undefined2 *)(puVar2 + 0x10) = 0;
    *(undefined2 *)((int)puVar2 + 0x42) = 0;
    *puVar2 = &PTR_FUN_0060cd60;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  uVar3 = (uint)*(ushort *)(iVar1 + 0x40);
  local_4 = puVar2;
  if ((uint)*(ushort *)(iVar1 + 0x42) < uVar3 + 1) {
    uVar5 = uVar3;
    if (uVar3 < 2) {
      uVar5 = 1;
    }
    param_2 = uVar3 + uVar5;
    if ((uint)DAT_00631b00 < uVar3 + uVar5) {
      param_2 = (uint)DAT_00631b00;
    }
    uVar4 = FUN_0048be90(&param_2);
    FUN_0049a480(*(int *)(iVar1 + 0x3c),*(int *)(iVar1 + 0x3c) + (uint)*(ushort *)(iVar1 + 0x40) * 4
                 ,uVar4);
    FUN_00479a20(*(undefined4 *)(iVar1 + 0x3c),(uint)*(ushort *)(iVar1 + 0x42) << 2);
    *(undefined4 *)(iVar1 + 0x3c) = uVar4;
    *(undefined2 *)(iVar1 + 0x42) = (undefined2)param_2;
  }
  if (*(int *)(iVar1 + 0x3c) + (uint)*(ushort *)(iVar1 + 0x40) * 4 != 0) {
    FUN_004bf620(&local_4);
  }
  *(short *)(iVar1 + 0x40) = *(short *)(iVar1 + 0x40) + 1;
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  return puVar2;
}


