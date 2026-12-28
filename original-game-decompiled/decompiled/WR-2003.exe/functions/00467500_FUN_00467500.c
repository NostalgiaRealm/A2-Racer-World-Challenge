
/* ==== FUN_00467500 @ 00467500 ==== 
 * signature: undefined FUN_00467500(void)
 * body: 00467500-004676fd
 */

void __fastcall FUN_00467500(int param_1)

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
  FUN_004fc460(0);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x3b4)) {
    do {
      local_14 = 0;
      if (0 < *(int *)(param_1 + 900)) {
        do {
          FUN_00477f20();
          uVar3 = FUN_004774b0(local_4,s__sCell__02u__02u_0063edbc,*(int *)(param_1 + 0x54) + 6,
                               local_14,local_10);
          FUN_004780e0(uVar3);
          FUN_004780a0();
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
              if (puVar5 == &DAT_00666f00) goto LAB_004675db;
            }
            piVar4 = (int *)0x0;
          }
LAB_004675db:
          iVar6 = FUN_00423d90(0x1c);
          if (iVar6 == 0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            iVar6 = local_14;
            iVar9 = local_14;
            iVar10 = local_10;
            FUN_0041b670(piVar4);
            puVar5 = (undefined4 *)FUN_00466950(iVar6,iVar9,iVar10);
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[1] = puVar5[1] + 1;
            }
          }
          uVar7 = (uint)*(ushort *)(param_1 + 0x3c4);
          if ((uint)*(ushort *)(param_1 + 0x3c6) < uVar7 + 1) {
            uVar8 = uVar7;
            if (*(ushort *)(param_1 + 0x3c4) < 2) {
              uVar8 = 1;
            }
            uStack_8 = uVar8 + uVar7;
            if ((uint)DAT_0063fdc4 < uVar8 + uVar7) {
              uStack_8 = (uint)DAT_0063fdc4;
            }
            iVar6 = FUN_004e3200(&uStack_8);
            FUN_004770a0(*piVar1,*piVar1 + (uint)*(ushort *)(param_1 + 0x3c4) * 4,iVar6);
            FUN_0047bb80(*piVar1,(uint)*(ushort *)(param_1 + 0x3c6) << 2);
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
          FUN_004780a0();
          local_14 = local_14 + 1;
        } while (local_14 < *(int *)(param_1 + 900));
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 0x3b4));
  }
  return;
}


