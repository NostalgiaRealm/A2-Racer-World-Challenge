
/* ==== FUN_00476060 @ 00476060 ==== 
 * signature: undefined FUN_00476060(void)
 * body: 00476060-004760bd
 */

undefined4 __thiscall FUN_00476060(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (*(short *)(*param_1 + 2) == *(short *)(*param_2 + 2)) {
    pbVar4 = (byte *)(*param_2 + 6);
    pbVar2 = (byte *)(*param_1 + 6);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004760a8:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_004760ad;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004760a8;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004760ad:
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 1;
}


