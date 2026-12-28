
/* ==== FUN_00597050 @ 00597050 ==== 
 * signature: undefined FUN_00597050(void)
 * body: 00597050-005970d1
 */

uint __thiscall FUN_00597050(int param_1,int param_2)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (*(uint *)(param_1 + 8) != *(uint *)(param_2 + 8)) {
    return *(uint *)(param_1 + 8) & 0xffffff00;
  }
  pbVar2 = *(byte **)(param_1 + 0x14);
  if (pbVar2 != (byte *)0x0) {
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_00597086;
    if (pbVar2 != (byte *)0x0) goto LAB_00597090;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    if (pbVar2 == (byte *)0x0) {
      return 1;
    }
LAB_00597090:
    pbVar4 = *(byte **)(param_2 + 0x14);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_005970bc:
        uVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_005970c1;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_005970bc;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_005970c1:
    if (uVar3 == 0) {
      return 1;
    }
    return uVar3 & 0xffffff00;
  }
LAB_00597086:
  return (uint)pbVar2 & 0xffffff00;
}


