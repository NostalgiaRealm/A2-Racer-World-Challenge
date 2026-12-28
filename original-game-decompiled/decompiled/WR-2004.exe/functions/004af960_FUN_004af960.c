
/* ==== FUN_004af960 @ 004af960 ==== 
 * signature: undefined FUN_004af960(void)
 * body: 004af960-004afb3f
 */

int __thiscall FUN_004af960(undefined4 *param_1,uint param_2,uint param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int unaff_EBX;
  
  iVar2 = FUN_0047b250(*(int *)(param_3 + 0x18) + 6);
  pcVar1 = param_4;
  iVar3 = param_2;
  iVar6 = 0;
  if (*(ushort *)(param_1 + 2) != 0) {
    piVar8 = (int *)param_1[1];
    do {
      if (iVar2 == *(int *)(*piVar8 + 0x10)) {
        iVar2 = ((int *)param_1[1])[iVar6];
        if (iVar2 != 0) {
          if (param_2 == 0) goto LAB_004afb30;
          iVar6 = 0;
          if (*(ushort *)(iVar2 + 0x18) == 0) goto LAB_004afab0;
          piVar8 = *(int **)(iVar2 + 0x14);
          goto LAB_004afaa0;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 2));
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
      uVar7 = uVar4;
      if (uVar4 < 2) {
        uVar7 = 1;
      }
      param_2 = uVar4 + uVar7;
      if ((uint)DAT_00631b00 < uVar4 + uVar7) {
        param_2 = (uint)DAT_00631b00;
      }
      uVar5 = FUN_0048be90(&param_2);
      FUN_004796b0(*(int *)(iVar3 + 0x14),
                   *(int *)(iVar3 + 0x14) + (uint)*(ushort *)(iVar3 + 0x18) * 4,uVar5);
      FUN_00479a20(*(undefined4 *)(iVar3 + 0x14),(uint)*(ushort *)(iVar3 + 0x1a) << 2);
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
    iVar6 = iVar6 + 1;
    piVar8 = piVar8 + 1;
    if ((int)(uint)*(ushort *)(iVar2 + 0x18) <= iVar6) break;
LAB_004afaa0:
    if (*piVar8 == param_2) goto LAB_004afb30;
  }
LAB_004afab0:
  uVar4 = (uint)*(ushort *)(iVar2 + 0x18);
  if ((uint)*(ushort *)(iVar2 + 0x1a) < uVar4 + 1) {
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    param_3 = uVar4 + uVar7;
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      param_3 = (uint)DAT_00631b00;
    }
    uVar5 = FUN_0048be90(&param_3);
    FUN_004796b0(*(int *)(iVar2 + 0x14),*(int *)(iVar2 + 0x14) + (uint)*(ushort *)(iVar2 + 0x18) * 4
                 ,uVar5);
    FUN_00479a20(*(undefined4 *)(iVar2 + 0x14),(uint)*(ushort *)(iVar2 + 0x1a) << 2);
    *(undefined4 *)(iVar2 + 0x14) = uVar5;
    *(undefined2 *)(iVar2 + 0x1a) = (undefined2)param_3;
  }
  piVar8 = (int *)(*(int *)(iVar2 + 0x14) + (uint)*(ushort *)(iVar2 + 0x18) * 4);
  if (piVar8 != (int *)0x0) {
    *piVar8 = iVar3;
  }
  *(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) + 1;
LAB_004afb30:
  *param_4 = '\x01';
  return iVar2;
}


