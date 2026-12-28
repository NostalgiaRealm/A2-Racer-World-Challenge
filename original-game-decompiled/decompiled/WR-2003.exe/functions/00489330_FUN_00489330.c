
/* ==== FUN_00489330 @ 00489330 ==== 
 * signature: undefined FUN_00489330(void)
 * body: 00489330-004894b8
 */

int * __thiscall FUN_00489330(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = param_3;
  iVar6 = 0;
  if ((short)param_1[1] != 0) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*param_1 + iVar6 * 4) + 0xc) + 6),
                        (char *)(*piVar1 + 6));
      if (iVar2 == 0) {
        if (iVar6 != -1) {
          iVar6 = *(int *)(*param_1 + iVar6 * 4);
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
          goto LAB_00489491;
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  piVar3 = (int *)FUN_00580de0();
  param_3 = (int *)(**(code **)(*piVar3 + 8))(*piVar1 + 6,0);
  if (param_3 != (int *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  iVar6 = FUN_00423d90(600);
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00571370();
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  iVar6 = *(int *)(DAT_006643b0 + 0xc);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (puVar4[0x6d] != 0) {
    FUN_004019a0();
  }
  puVar4[0x6d] = iVar6;
  iVar6 = FUN_00423d90(0x54);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_004889b0(piVar1,&param_3,&stack0x00000010,puVar4,param_4,param_1);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  if ((uint)*(ushort *)((int)param_1 + 6) < *(ushort *)(param_1 + 1) + 1) {
    uVar5 = FUN_00558420(*(ushort *)(param_1 + 1) + 1);
    FUN_0048de20(uVar5);
  }
  piVar1 = (int *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar6;
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  if (((param_3 != (int *)0x0) && (iVar2 = param_3[1], param_3[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (param_3 != (int *)0x0)) {
    (**(code **)*param_3)(1);
  }
LAB_00489491:
  *param_2 = iVar6;
  if (iVar6 != 0) {
    iVar2 = *(int *)(iVar6 + 4);
    *(int *)(iVar6 + 4) = iVar2 + 1;
    *(int *)(iVar6 + 4) = iVar2;
    if (iVar2 == 0) {
      FUN_004f4230();
    }
  }
  return param_2;
}


