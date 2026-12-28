
/* ==== FUN_005902f0 @ 005902f0 ==== 
 * signature: undefined FUN_005902f0(void)
 * body: 005902f0-0059036f
 */

uint __thiscall FUN_005902f0(int *param_1,int *param_2)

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
LAB_00590339:
        in_EAX = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0059033e;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00590339;
      pbVar3 = pbVar3 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_0059033e:
    if (in_EAX == 0) {
      if ((char)param_1[2] != (char)param_2[2]) {
        return 0;
      }
      return (uint)((char)param_1[4] == (char)param_2[4]);
    }
  }
  return in_EAX & 0xffffff00;
}


