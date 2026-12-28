
/* ==== FUN_004ca7a0 @ 004ca7a0 ==== 
 * signature: undefined FUN_004ca7a0(void)
 * body: 004ca7a0-004ca824
 */

int __thiscall FUN_004ca7a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(ushort *)(param_1 + 0x44) != 0) {
    iVar4 = *(int *)(param_1 + 0x40);
    iVar1 = *(int *)(iVar4 + -4 + (uint)*(ushort *)(param_1 + 0x44) * 4);
    uVar2 = (uint)*(ushort *)(param_1 + 0x44);
    puVar5 = (undefined4 *)(iVar4 + -4 + uVar2 * 4);
    for (puVar3 = (undefined4 *)(iVar4 + uVar2 * 4); puVar3 != (undefined4 *)(iVar4 + uVar2 * 4);
        puVar3 = puVar3 + 1) {
      *puVar5 = *puVar3;
      puVar5 = puVar5 + 1;
    }
    *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + -1;
    FUN_004cbb10(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar4 = FUN_004ca6c0(param_2,param_3);
  return iVar4;
}


