
/* ==== FUN_00580900 @ 00580900 ==== 
 * signature: undefined FUN_00580900(void)
 * body: 00580900-00580b47
 */

void __thiscall FUN_00580900(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar3 = (int)param_2;
  FUN_00567d20(param_2);
  iVar5 = *(int *)(iVar3 + 0x84);
  *(int *)(iVar3 + 0x84) = iVar5 + 1;
  puVar10 = *(undefined4 **)(*(int *)(iVar3 + 0x78) + iVar5 * 4);
  if (puVar10 != (undefined4 *)0x0) {
    param_2 = puVar10;
    if (puVar10 != (undefined4 *)param_1[0x3b]) {
      if (puVar10 < (undefined4 *)param_1[0x3c]) {
        do {
          iVar5 = *(int *)(param_1[0x3a] + (int)puVar10 * 4);
          FUN_0048ba30();
          if (iVar5 != 0) {
            param_1[0x3d] = param_1[0x3d] + -1;
          }
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        } while (puVar10 < (undefined4 *)param_1[0x3c]);
        param_1[0x3c] = (int)param_2;
      }
      puVar10 = param_2;
      iVar5 = param_1[0x3b];
      param_1[0x3b] = (int)param_2;
      iVar5 = FUN_00459ff0(param_2,param_1[0x3c],param_1[0x3a],iVar5);
      param_1[0x3a] = iVar5;
    }
    puVar9 = (undefined4 *)0x0;
    if (puVar10 != (undefined4 *)0x0) {
      do {
        iVar5 = *(int *)(iVar3 + 0x74);
        *(int *)(iVar3 + 0x74) = iVar5 + 1;
        iVar5 = *(int *)(*(int *)(iVar3 + 0x68) + iVar5 * 4);
        if (iVar5 == -1) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x34) + iVar5 * 4);
        }
        (**(code **)(*param_1 + 0xa8))(&param_2,puVar9,uVar6);
        if ((param_2 != (undefined4 *)0x0) &&
           (iVar5 = param_2[1], param_2[1] = iVar5 + -1, iVar5 + -1 == 0)) {
          (**(code **)*param_2)(1);
        }
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      } while (puVar9 < puVar10);
    }
  }
  iVar5 = *(int *)(iVar3 + 0x84);
  *(int *)(iVar3 + 0x84) = iVar5 + 1;
  param_2 = *(undefined4 **)(*(int *)(iVar3 + 0x78) + iVar5 * 4);
  if (*(uint *)(iVar3 + 4) < 0x4010008) {
    if (param_2 != (undefined4 *)0x0) {
      do {
        iVar5 = *(int *)(iVar3 + 0x74);
        *(int *)(iVar3 + 0x74) = iVar5 + 1;
        iVar5 = *(int *)(*(int *)(iVar3 + 0x68) + iVar5 * 4);
        if ((iVar5 != -1) && (iVar5 = *(int *)(*(int *)(iVar3 + 0x34) + iVar5 * 4), iVar5 != 0)) {
          piVar7 = (int *)param_1[0x40];
          piVar2 = param_1 + 0x3f;
          while (piVar1 = piVar7, piVar1 != (int *)0x0) {
            piVar2 = piVar1;
            piVar7 = (int *)piVar1[1];
          }
          if (*piVar2 == 0) {
            *piVar2 = iVar5;
          }
          else {
            piVar7 = (int *)FUN_004799e0(8);
            if (piVar7 != (int *)0x0) {
              *piVar7 = iVar5;
              piVar7[1] = 0;
            }
            piVar2[1] = (int)piVar7;
          }
          for (puVar10 = (undefined4 *)(iVar5 + 0xf4); puVar10 != (undefined4 *)0x0;
              puVar10 = (undefined4 *)puVar10[1]) {
            if ((int *)*puVar10 == param_1) goto LAB_00580ab1;
          }
          FUN_005b0930(param_1);
          FUN_0057fa30(iVar5);
        }
LAB_00580ab1:
        param_2 = (undefined4 *)((int)param_2 + -1);
        if (param_2 == (undefined4 *)0x0) {
          return;
        }
      } while( true );
    }
  }
  else {
    for (; param_2 != (undefined4 *)0x0; param_2 = (undefined4 *)((int)param_2 + -1)) {
      iVar5 = *(int *)(iVar3 + 0x74);
      *(int *)(iVar3 + 0x74) = iVar5 + 1;
      iVar5 = *(int *)(*(int *)(iVar3 + 0x68) + iVar5 * 4);
      if ((iVar5 != -1) && (iVar5 = *(int *)(*(int *)(iVar3 + 0x34) + iVar5 * 4), iVar5 != 0)) {
        if (param_1[0x3f] != 0) {
          iVar8 = FUN_005b2d20(param_1[0x3f]);
          *(int *)(iVar8 + 4) = param_1[0x40];
          param_1[0x40] = iVar8;
        }
        param_1[0x3f] = iVar5;
        cVar4 = FUN_005b08b0(param_1);
        if (cVar4 == '\0') {
          FUN_005b0930(param_1);
          FUN_0057fa30(iVar5);
        }
      }
    }
  }
  return;
}


