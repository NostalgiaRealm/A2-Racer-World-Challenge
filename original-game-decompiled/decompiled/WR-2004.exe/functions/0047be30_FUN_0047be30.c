
/* ==== FUN_0047be30 @ 0047be30 ==== 
 * signature: undefined FUN_0047be30(void)
 * body: 0047be30-0047be88
 */

int FUN_0047be30(int param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar2 = (byte *)(*param_2 + 6);
  pbVar3 = (byte *)(param_1 + 6);
  do {
    bVar1 = *pbVar3;
    bVar4 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_0047be76:
      FUN_00475e70();
      return (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar4 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_0047be76;
    pbVar3 = pbVar3 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  FUN_00475e70();
  return 0;
}


