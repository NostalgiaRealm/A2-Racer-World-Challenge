
/* ==== FUN_0059e1e0 @ 0059e1e0 ==== 
 * signature: undefined FUN_0059e1e0(void)
 * body: 0059e1e0-0059e261
 */

uint __thiscall FUN_0059e1e0(int param_1,int param_2)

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
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_0059e216;
    if (pbVar2 != (byte *)0x0) goto LAB_0059e220;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    if (pbVar2 == (byte *)0x0) {
      return 1;
    }
LAB_0059e220:
    pbVar4 = *(byte **)(param_2 + 0x14);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0059e24c:
        uVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0059e251;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0059e24c;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_0059e251:
    if (uVar3 == 0) {
      return 1;
    }
    return uVar3 & 0xffffff00;
  }
LAB_0059e216:
  return (uint)pbVar2 & 0xffffff00;
}


