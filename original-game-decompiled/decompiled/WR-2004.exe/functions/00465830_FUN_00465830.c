
/* ==== FUN_00465830 @ 00465830 ==== 
 * signature: undefined FUN_00465830(void)
 * body: 00465830-00465a24
 */

void __fastcall FUN_00465830(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_14;
  int local_10;
  int local_c;
  uint uStack_8;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(param_1 + 0x3c0);
  FUN_004de6b0(0);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x3b4)) {
    do {
      local_14 = 0;
      if (0 < *(int *)(param_1 + 900)) {
        do {
          FUN_00475cf0();
          uVar3 = FUN_00475330(local_4,s__sCell__02u__02u_00630b68,*(int *)(param_1 + 0x54) + 6,
                               local_14,local_10);
          FUN_00475eb0(uVar3);
          FUN_00475e70();
          if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = *(int **)(param_1 + 0x6c);
          }
          piVar4 = (int *)(**(code **)(*piVar4 + 0x50))(local_c + 6);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar5 != (undefined4 *)0x0;
                puVar5 = (undefined4 *)puVar5[1]) {
              if (puVar5 == &DAT_00658890) goto LAB_0046590d;
            }
            piVar4 = (int *)0x0;
          }
LAB_0046590d:
          iVar6 = thunk_FUN_00479a60(0x1c);
          if (iVar6 == 0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            iVar6 = local_14;
            iVar9 = local_14;
            iVar10 = local_10;
            FUN_0041b5b0(piVar4);
            puVar5 = (undefined4 *)FUN_00464c80(iVar6,iVar9,iVar10);
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[1] = puVar5[1] + 1;
            }
          }
          uVar7 = (uint)*(ushort *)(param_1 + 0x3c4);
          if ((uint)*(ushort *)(param_1 + 0x3c6) < uVar7 + 1) {
            uVar8 = uVar7;
            if (uVar7 < 2) {
              uVar8 = 1;
            }
            uStack_8 = uVar7 + uVar8;
            if ((uint)DAT_00631b00 < uVar7 + uVar8) {
              uStack_8 = (uint)DAT_00631b00;
            }
            iVar6 = FUN_0048be90(&uStack_8);
            FUN_0049a480(*piVar1,*piVar1 + (uint)*(ushort *)(param_1 + 0x3c4) * 4,iVar6);
            FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0x3c6) << 2);
            *piVar1 = iVar6;
            *(undefined2 *)(param_1 + 0x3c6) = (undefined2)uStack_8;
          }
          puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x3c4) * 4);
          if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar5, puVar5 != (undefined4 *)0x0)) {
            puVar5[1] = puVar5[1] + 1;
          }
          *(short *)(param_1 + 0x3c4) = *(short *)(param_1 + 0x3c4) + 1;
          if (puVar5 != (undefined4 *)0x0) {
            piVar4 = puVar5 + 1;
            *piVar4 = *piVar4 + -1;
            if (*piVar4 == 0) {
              puVar5[1] = 0xffffffff;
              (**(code **)*puVar5)(1);
            }
          }
          FUN_00475e70();
          local_14 = local_14 + 1;
        } while (local_14 < *(int *)(param_1 + 900));
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 0x3b4));
  }
  return;
}


