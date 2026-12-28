
/* ==== FUN_00598d30 @ 00598d30 ==== 
 * signature: undefined FUN_00598d30(void)
 * body: 00598d30-00598dcb
 */

uint __thiscall FUN_00598d30(int *param_1,int *param_2)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  
  if (param_2 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar7 = (byte *)*puVar2;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar3 = (byte *)*puVar2;
    do {
      bVar1 = *pbVar3;
      bVar9 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_00598d79:
        in_EAX = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00598d7e;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar9 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_00598d79;
      pbVar3 = pbVar3 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_00598d7e:
    if (in_EAX == 0) {
      uVar4 = param_1[2];
      if (uVar4 != param_2[2]) {
LAB_00598d93:
        return uVar4 & 0xffffff00;
      }
      uVar6 = 0;
      uVar5 = 0;
      if (uVar4 != 0) {
        iVar8 = 0;
        do {
          uVar4 = FUN_00598860(param_2[3] + iVar8);
          if ((char)uVar4 == '\0') goto LAB_00598d93;
          uVar5 = param_1[2];
          uVar6 = uVar6 + 1;
          iVar8 = iVar8 + 0x2c;
        } while (uVar6 < uVar5);
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


