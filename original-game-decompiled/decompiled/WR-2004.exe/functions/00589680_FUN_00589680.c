
/* ==== FUN_00589680 @ 00589680 ==== 
 * signature: undefined FUN_00589680(void)
 * body: 00589680-005896ff
 */

uint __thiscall FUN_00589680(int *param_1,int *param_2)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (param_2 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar4 = (byte *)*puVar2;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar3 = (byte *)*puVar2;
    do {
      bVar1 = *pbVar3;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_005896c9:
        in_EAX = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_005896ce;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_005896c9;
      pbVar3 = pbVar3 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_005896ce:
    if (in_EAX == 0) {
      if ((char)param_1[2] != (char)param_2[2]) {
        return 0;
      }
      return (uint)((char)param_1[4] == (char)param_2[4]);
    }
  }
  return in_EAX & 0xffffff00;
}


