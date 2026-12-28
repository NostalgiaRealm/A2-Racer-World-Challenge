
/* ==== FUN_004aec70 @ 004aec70 ==== 
 * signature: undefined FUN_004aec70(void)
 * body: 004aec70-004aeda1
 */

void __fastcall FUN_004aec70(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_0060ca64;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 0x10))
              (param_1,param_1[0x14],param_1[0x15],*(undefined1 *)(param_1[0x14] + 9));
  }
  if (*(short *)(param_1 + 0x17) != 0) {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x17) != 0) {
      do {
        (**(code **)(*(int *)param_1[0x13] + 0xc))(*(undefined4 *)(param_1[0x16] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x17));
    }
    FUN_00479a20(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
    *(undefined2 *)(param_1 + 0x17) = 0;
    *(undefined2 *)((int)param_1 + 0x5e) = 0;
    param_1[0x16] = 0;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    uVar5 = (uint)*(ushort *)(param_1[0x11] + 0x54);
    iVar4 = 0;
    if (uVar5 != 0) {
      piVar3 = *(int **)(param_1[0x11] + 0x50);
      do {
        if ((undefined4 *)*piVar3 == param_1) goto LAB_004aed56;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < (int)uVar5);
    }
  }
  else {
    iVar1 = param_1[0x11];
    iVar4 = 0;
    if (*(ushort *)(iVar1 + 0x5c) != 0) {
      piVar3 = *(int **)(iVar1 + 0x58);
      do {
        if ((undefined4 *)*piVar3 == param_1) {
          FUN_004ddb20(iVar4,1);
          break;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x5c));
    }
    iVar4 = 0;
    if (*(ushort *)(iVar1 + 8) != 0) {
      piVar3 = *(int **)(iVar1 + 4);
      do {
        if ((undefined4 *)*piVar3 == param_1) goto LAB_004aed56;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 8));
    }
  }
LAB_004aed5e:
  FUN_00479a20(param_1[0x16],(uint)*(ushort *)((int)param_1 + 0x5e) << 2);
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x16] = 0;
  puVar2 = (undefined4 *)param_1[0x14];
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  return;
LAB_004aed56:
  FUN_004ddb20(iVar4,1);
  goto LAB_004aed5e;
}


