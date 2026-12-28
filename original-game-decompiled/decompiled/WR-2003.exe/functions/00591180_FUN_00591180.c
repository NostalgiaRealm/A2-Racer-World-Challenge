
/* ==== FUN_00591180 @ 00591180 ==== 
 * signature: undefined FUN_00591180(void)
 * body: 00591180-0059127d
 */

uint __thiscall FUN_00591180(int *param_1,int *param_2)

{
  byte bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  if (param_2 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar6 = (byte *)*puVar2;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar3 = (byte *)*puVar2;
    do {
      bVar1 = *pbVar3;
      bVar9 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_005911cd:
        in_EAX = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_005911d2;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar9 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_005911cd;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_005911d2:
    if (((in_EAX == 0) && (in_EAX = param_1[8], in_EAX == param_2[8])) && (param_1[9] == param_2[9])
       ) {
      if ((int *)param_1[10] != (int *)0x0) {
        in_EAX = (**(code **)(*(int *)param_1[10] + 0x1c))(param_2[10]);
        if ((char)in_EAX == '\0') goto LAB_00591275;
      }
      if ((param_1[0xf] == param_2[0xf]) && (in_EAX = param_1[0x10], in_EAX == param_2[0x10])) {
        in_EAX = 0;
        uVar5 = 0;
        if (param_1[0xf] != 0) {
          do {
            if (((*(int *)(param_1[0xc] + in_EAX * 4) != *(int *)(in_EAX * 4 + param_2[0xc])) ||
                (*(int *)(param_1[0xd] + in_EAX * 4) != *(int *)(param_2[0xd] + in_EAX * 4))) ||
               (*(int *)(param_1[0xe] + in_EAX * 4) != *(int *)(param_2[0xe] + in_EAX * 4)))
            goto LAB_00591275;
            uVar5 = param_1[0xf];
            in_EAX = in_EAX + 1;
          } while (in_EAX < uVar5);
        }
        iVar4 = *(int *)(param_1[0xe] + uVar5 * 4);
        in_EAX = param_2[0xe];
        if (iVar4 == *(int *)(in_EAX + uVar5 * 4)) {
          bVar9 = true;
          pcVar7 = (char *)param_1[0xb];
          pcVar8 = (char *)param_2[0xb];
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar9 = *pcVar7 == *pcVar8;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (bVar9);
          return CONCAT31((int3)(in_EAX >> 8),bVar9);
        }
      }
    }
  }
LAB_00591275:
  return in_EAX & 0xffffff00;
}


