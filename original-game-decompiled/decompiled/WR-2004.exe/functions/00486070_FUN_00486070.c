
/* ==== FUN_00486070 @ 00486070 ==== 
 * signature: undefined FUN_00486070(void)
 * body: 00486070-00486267
 */

undefined4 __thiscall FUN_00486070(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *local_a0;
  uint uStack_9c;
  uint *local_44;
  
  FUN_00475eb0(param_2);
  FUN_005951d0();
  DAT_00658b14 = 0;
  DAT_00658b80 = 0;
  cVar4 = FUN_00595e30(*param_2 + 6);
  if (cVar4 == '\0') {
    uVar5 = FUN_00475330(&local_a0,s_Cannot_load_file__s__error__d____00631740,*param_2 + 6,
                         DAT_00658b14,&DAT_00658b80);
  }
  else {
    piVar1 = (int *)*local_44;
    if (piVar1 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00658890) {
          puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))();
          goto joined_r0x00486151;
        }
      }
    }
    uVar5 = FUN_00475330(&local_a0,s_Cannot_load_file__s__object_0__i_00631710,*param_2 + 6);
  }
  FUN_00475eb0(uVar5);
  FUN_00475e70();
  FUN_00595310();
  return 0;
joined_r0x00486151:
  if (puVar6 == (undefined4 *)0x0) {
    bVar3 = 0;
LAB_00486167:
    piVar7 = *(int **)(param_1 + 8);
    uStack_9c = -(uint)bVar3 & (uint)piVar1;
    if (piVar7 != (int *)0x0) {
      uVar8 = 0;
      if (piVar7[0x3c] != 0) {
        do {
          (**(code **)(*piVar7 + 0xa4))(&local_a0,uVar8);
          if ((local_a0 != (undefined4 *)0x0) &&
             (iVar2 = local_a0[1], local_a0[1] = iVar2 + -1, iVar2 + -1 == 0)) {
            (**(code **)*local_a0)(1);
          }
          piVar7 = *(int **)(param_1 + 8);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)piVar7[0x3c]);
      }
      iVar9 = *(int *)(param_1 + 0x11);
      iVar2 = iVar9 + (uint)*(ushort *)(param_1 + 0x15) * 4;
      for (; iVar9 != iVar2; iVar9 = iVar9 + 4) {
        FUN_0049a440(0);
      }
      *(undefined2 *)(param_1 + 0x15) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    uVar8 = uStack_9c;
    if ((*(int *)(param_1 + 8) != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      FUN_0048b690(iVar2);
    }
    if (uVar8 != 0) {
      *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 1;
    }
    puVar6 = *(undefined4 **)(param_1 + 8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar6)(1);
      }
    }
    *(uint *)(param_1 + 8) = uVar8;
    if ((uVar8 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      FUN_00486270(*(int *)(param_1 + 0x1c));
    }
    FUN_00485ee0(param_4);
    FUN_00595310();
    return 1;
  }
  if (puVar6 == &DAT_00658890) {
    bVar3 = 1;
    goto LAB_00486167;
  }
  puVar6 = (undefined4 *)puVar6[1];
  goto joined_r0x00486151;
}


