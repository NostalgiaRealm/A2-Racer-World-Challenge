
/* ==== FUN_005ff5b0 @ 005ff5b0 ==== 
 * signature: undefined FUN_005ff5b0(void)
 * body: 005ff5b0-005ff647
 */

void __thiscall FUN_005ff5b0(int param_1,ushort param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60((*(ushort *)(param_1 + 0xc) + 1) * 0xc);
  uVar2 = (uint)param_2;
  puVar5 = *(undefined4 **)(param_1 + 8);
  puVar6 = puVar1;
  for (iVar3 = uVar2 * 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 0xc);
  puVar6 = puVar1 + uVar2 * 3 + 3;
  for (uVar4 = (*(ushort *)(param_1 + 0xc) - uVar2) * 3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1)
  {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  puVar5 = puVar1 + uVar2 * 3;
  *puVar5 = *param_3;
  puVar5[1] = param_3[1];
  puVar5[2] = param_3[2];
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 8));
  *(undefined4 **)(param_1 + 8) = puVar1;
  return;
}


