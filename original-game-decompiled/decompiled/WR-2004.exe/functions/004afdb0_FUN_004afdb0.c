
/* ==== FUN_004afdb0 @ 004afdb0 ==== 
 * signature: undefined FUN_004afdb0(void)
 * body: 004afdb0-004aff0b
 */

void __thiscall FUN_004afdb0(int *param_1,int param_2,int param_3,int param_4,char param_5)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_5 == '\0') {
    if (param_4 != 0) {
      uVar8 = (uint)*(ushort *)(param_4 + 0x18);
      while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
        iVar6 = *(int *)(param_4 + 0x14);
        if (*(int *)(iVar6 + uVar8 * 4) == param_2) {
          uVar2 = *(ushort *)(param_4 + 0x18);
          puVar4 = (undefined4 *)(iVar6 + uVar8 * 4);
          for (puVar3 = (undefined4 *)(iVar6 + 4 + uVar8 * 4);
              puVar3 != (undefined4 *)(iVar6 + (uint)uVar2 * 4); puVar3 = puVar3 + 1) {
            *puVar4 = *puVar3;
            puVar4 = puVar4 + 1;
          }
          *(short *)(param_4 + 0x18) = *(short *)(param_4 + 0x18) + -1;
        }
      }
    }
  }
  else if (param_4 != 0) {
    _param_5 = 0;
    if (*(ushort *)(param_1 + 2) != 0) {
      piVar5 = (int *)param_1[1];
      do {
        if (*(int *)(param_4 + 0x10) == *(int *)(*piVar5 + 0x10)) goto LAB_004afdfb;
        _param_5 = _param_5 + 1;
        piVar5 = piVar5 + 1;
      } while (_param_5 < (int)(uint)*(ushort *)(param_1 + 2));
    }
    _param_5 = -1;
LAB_004afdfb:
    iVar6 = *(int *)(param_1[1] + _param_5 * 4);
    iVar7 = *(ushort *)(iVar6 + 0x18) - 1;
    piVar5 = param_1 + 1;
    if (-1 < iVar7) {
      do {
        if (*(int *)(*(int *)(iVar6 + 0x14) + iVar7 * 4) == param_2) {
          FUN_004ddb20(iVar7,1);
        }
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
    piVar1 = (int *)(*piVar5 + _param_5 * 4);
    if (*(short *)(*piVar1 + 0x18) == 0) {
      param_1[6] = param_1[6] + 1;
      (**(code **)(*param_1 + 4))(param_3,*piVar1);
      piVar1 = *(int **)(*piVar5 + param_3 * 4);
      iVar6 = 0;
      if ((short)piVar1[1] != 0) {
        do {
          FUN_004afb40(*(undefined4 *)(*piVar1 + iVar6 * 4));
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(piVar1 + 1));
      }
      iVar6 = *(int *)(*piVar5 + param_3 * 4);
      if (iVar6 != 0) {
        FUN_004aff10();
        thunk_FUN_00479b20(iVar6);
      }
      FUN_004ddb20(param_3,1);
      return;
    }
  }
  return;
}


