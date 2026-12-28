
/* ==== FUN_005913c0 @ 005913c0 ==== 
 * signature: undefined FUN_005913c0(void)
 * body: 005913c0-0059142b
 */

uint __thiscall FUN_005913c0(int *param_1,int *param_2)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (param_2 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar5 = (byte *)*puVar2;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar3 = (byte *)*puVar2;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00591409:
        in_EAX = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0059140e;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00591409;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_0059140e:
    if (in_EAX == 0) {
                    /* WARNING: Could not recover jumptable at 0x00591429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*(int *)param_1[2] + 0x1c))();
      return uVar4;
    }
  }
  return in_EAX & 0xffffff00;
}


