
/* ==== FUN_00580230 @ 00580230 ==== 
 * signature: undefined FUN_00580230(void)
 * body: 00580230-005802b9
 */

int __thiscall FUN_00580230(int param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  if ((param_2 != (byte *)0x0) &&
     (pbVar5 = *(byte **)(param_1 + 8), pbVar3 = param_2, pbVar5 != (byte *)0x0)) {
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_0058026f:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00580274;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_0058026f;
      pbVar5 = pbVar5 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00580274:
    if (iVar4 == 0) {
      return param_1;
    }
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if ((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x50))(param_2), iVar4 != 0)) {
        return iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  return 0;
}


