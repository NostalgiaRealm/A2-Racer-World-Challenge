
/* ==== FUN_0060ba00 @ 0060ba00 ==== 
 * signature: undefined FUN_0060ba00(void)
 * body: 0060ba00-0060baaf
 */

void __thiscall FUN_0060ba00(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)FUN_00423d90((*(ushort *)(param_1 + 0xc) + 1) * 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  param_2 = param_2 & 0xffff;
  puVar5 = *(undefined4 **)(param_1 + 8);
  puVar6 = puVar1;
  for (iVar2 = param_2 * 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  puVar4 = puVar1 + param_2 * 3;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 8) + param_2 * 0xc);
  puVar6 = puVar1 + param_2 * 3 + 3;
  for (uVar3 = (*(ushort *)(param_1 + 0xc) - param_2) * 3 & 0x3fffffff; uVar3 != 0;
      uVar3 = uVar3 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  *puVar4 = *param_3;
  puVar4[1] = param_3[1];
  puVar4[2] = param_3[2];
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  FUN_00423dd0(*(undefined4 *)(param_1 + 8));
  *(undefined4 **)(param_1 + 8) = puVar1;
  return;
}


