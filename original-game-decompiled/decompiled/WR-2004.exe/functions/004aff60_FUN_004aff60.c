
/* ==== FUN_004aff60 @ 004aff60 ==== 
 * signature: undefined FUN_004aff60(void)
 * body: 004aff60-004affda
 */

undefined4 __thiscall FUN_004aff60(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  
  uVar4 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_1[3] + param_2 * 4),param_3,param_4);
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  *(uint *)(unaff_EBX + 4) = param_4;
  iVar2 = *(int *)(param_1[3] + param_2 * 4);
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 <= param_4) {
    iVar2 = param_1[3];
    uVar1 = *(ushort *)(param_1 + 4);
    puVar7 = (undefined4 *)(iVar2 + param_2 * 4);
    for (puVar6 = (undefined4 *)(iVar2 + 4 + param_2 * 4);
        puVar6 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar6 = puVar6 + 1) {
      *puVar7 = *puVar6;
      puVar7 = puVar7 + 1;
    }
    *(short *)(param_1 + 4) = (short)param_1[4] + -1;
    return CONCAT31((int3)((uint)puVar6 >> 8),1);
  }
  iVar5 = uVar3 - param_4;
  *(int *)(iVar2 + 4) = iVar5;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


