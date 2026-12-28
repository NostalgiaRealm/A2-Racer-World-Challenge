
/* ==== FUN_0047828b @ 0047828b ==== 
 * signature: undefined FUN_0047828b(void)
 * body: 0047828b-0047828b
 */

undefined4 __thiscall FUN_0047828b(int *param_1,int *param_2)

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
LAB_004782d2:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_004782d7;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004782d2;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004782d7:
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 1;
}


