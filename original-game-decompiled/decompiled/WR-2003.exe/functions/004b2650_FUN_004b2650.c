
/* ==== FUN_004b2650 @ 004b2650 ==== 
 * signature: undefined FUN_004b2650(void)
 * body: 004b2650-004b2846
 */

int __thiscall FUN_004b2650(undefined4 *param_1,uint param_2,uint param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int unaff_EBX;
  
  iVar2 = FUN_0047d1f0(*(int *)(param_3 + 0x18) + 6);
  pcVar1 = param_4;
  iVar3 = param_2;
  iVar7 = 0;
  if (*(ushort *)(param_1 + 2) != 0) {
    piVar8 = (int *)param_1[1];
    do {
      if (iVar2 == *(int *)(*piVar8 + 0x10)) {
        iVar2 = ((int *)param_1[1])[iVar7];
        if (iVar2 != 0) {
          if (param_2 == 0) goto LAB_004b2837;
          iVar7 = 0;
          if (*(ushort *)(iVar2 + 0x18) == 0) goto LAB_004b27ac;
          piVar8 = *(int **)(iVar2 + 0x14);
          goto LAB_004b279c;
        }
        break;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  param_1[5] = param_1[5] + 1;
  iVar3 = (**(code **)*param_1)(param_3,param_4);
  if (((iVar3 != 0) && (*pcVar1 != '\0')) && (unaff_EBX != 0)) {
    iVar2 = 0;
    if (*(ushort *)(iVar3 + 0x18) != 0) {
      piVar8 = *(int **)(iVar3 + 0x14);
      do {
        if (*piVar8 == unaff_EBX) {
          return iVar3;
        }
        iVar2 = iVar2 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(iVar3 + 0x18));
    }
    uVar4 = (uint)*(ushort *)(iVar3 + 0x18);
    if ((uint)*(ushort *)(iVar3 + 0x1a) < uVar4 + 1) {
      uVar6 = uVar4;
      if (*(ushort *)(iVar3 + 0x18) < 2) {
        uVar6 = 1;
      }
      param_2 = uVar6 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
        param_2 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&param_2);
      FUN_0054f320(*(int *)(iVar3 + 0x14),
                   *(int *)(iVar3 + 0x14) + (uint)*(ushort *)(iVar3 + 0x18) * 4,uVar5);
      FUN_0047bb80(*(undefined4 *)(iVar3 + 0x14),(uint)*(ushort *)(iVar3 + 0x1a) << 2);
      *(undefined4 *)(iVar3 + 0x14) = uVar5;
      *(undefined2 *)(iVar3 + 0x1a) = (undefined2)param_2;
    }
    piVar8 = (int *)(*(int *)(iVar3 + 0x14) + (uint)*(ushort *)(iVar3 + 0x18) * 4);
    if (piVar8 != (int *)0x0) {
      *piVar8 = unaff_EBX;
    }
    *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + 1;
  }
  return iVar3;
  while( true ) {
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 1;
    if ((int)(uint)*(ushort *)(iVar2 + 0x18) <= iVar7) break;
LAB_004b279c:
    if (*piVar8 == param_2) goto LAB_004b2837;
  }
LAB_004b27ac:
  uVar4 = (uint)*(ushort *)(iVar2 + 0x18);
  if ((uint)*(ushort *)(iVar2 + 0x1a) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(iVar2 + 0x18) < 2) {
      uVar6 = 1;
    }
    param_3 = uVar6 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
      param_3 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_004e3200(&param_3);
    FUN_0054f320(*(int *)(iVar2 + 0x14),*(int *)(iVar2 + 0x14) + (uint)*(ushort *)(iVar2 + 0x18) * 4
                 ,uVar5);
    FUN_0047bb80(*(undefined4 *)(iVar2 + 0x14),(uint)*(ushort *)(iVar2 + 0x1a) << 2);
    *(undefined4 *)(iVar2 + 0x14) = uVar5;
    *(undefined2 *)(iVar2 + 0x1a) = (undefined2)param_3;
  }
  piVar8 = (int *)(*(int *)(iVar2 + 0x14) + (uint)*(ushort *)(iVar2 + 0x18) * 4);
  if (piVar8 != (int *)0x0) {
    *piVar8 = iVar3;
  }
  *(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) + 1;
LAB_004b2837:
  *param_4 = '\x01';
  return iVar2;
}


