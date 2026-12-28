
/* ==== FUN_0047ddf0 @ 0047ddf0 ==== 
 * signature: undefined FUN_0047ddf0(void)
 * body: 0047ddf0-0047de48
 */

int FUN_0047ddf0(int param_1,int *param_2)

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
LAB_0047de36:
      FUN_004780a0();
      return (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar4 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_0047de36;
    pbVar3 = pbVar3 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  FUN_004780a0();
  return 0;
}


