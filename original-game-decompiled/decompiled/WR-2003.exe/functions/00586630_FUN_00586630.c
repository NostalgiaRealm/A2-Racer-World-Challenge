
/* ==== FUN_00586630 @ 00586630 ==== 
 * signature: undefined FUN_00586630(void)
 * body: 00586630-0058687f
 */

void __thiscall FUN_00586630(int *param_1,undefined4 *param_2)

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
  FUN_0056d3d0(param_2);
  iVar5 = *(int *)(iVar3 + 0x84);
  *(int *)(iVar3 + 0x84) = iVar5 + 1;
  puVar10 = *(undefined4 **)(*(int *)(iVar3 + 0x78) + iVar5 * 4);
  if (puVar10 != (undefined4 *)0x0) {
    param_2 = puVar10;
    if (puVar10 != (undefined4 *)param_1[0x3b]) {
      if (puVar10 < (undefined4 *)param_1[0x3c]) {
        do {
          iVar5 = *(int *)(param_1[0x3a] + (int)puVar10 * 4);
          FUN_004fbcc0();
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
      iVar5 = FUN_0045b940(param_2,param_1[0x3c],param_1[0x3a],iVar5);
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
        if (((param_2 != (undefined4 *)0x0) &&
            (iVar5 = param_2[1], param_2[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
           (param_2 != (undefined4 *)0x0)) {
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
            piVar7 = (int *)FUN_0047bb40(8);
            if (piVar7 != (int *)0x0) {
              *piVar7 = iVar5;
              piVar7[1] = 0;
            }
            piVar2[1] = (int)piVar7;
          }
          for (puVar10 = (undefined4 *)(iVar5 + 0xf4); puVar10 != (undefined4 *)0x0;
              puVar10 = (undefined4 *)puVar10[1]) {
            if ((int *)*puVar10 == param_1) {
              if (puVar10 != (undefined4 *)0x0) goto LAB_005867ef;
              break;
            }
          }
          FUN_005bae10(param_1);
          FUN_00585760(iVar5);
        }
LAB_005867ef:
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
          iVar8 = FUN_005bddf0(param_1[0x3f]);
          *(int *)(iVar8 + 4) = param_1[0x40];
          param_1[0x40] = iVar8;
        }
        param_1[0x3f] = iVar5;
        cVar4 = FUN_005badd0(param_1);
        if (cVar4 == '\0') {
          FUN_005bae10(param_1);
          FUN_00585760(iVar5);
        }
      }
    }
  }
  return;
}


