
/* ==== FUN_00467330 @ 00467330 ==== 
 * signature: undefined FUN_00467330(void)
 * body: 00467330-004674f7
 */

void __fastcall FUN_00467330(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  undefined4 uVar9;
  int local_10;
  int local_c;
  uint uStack_8;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(param_1 + 0x400);
  FUN_004fc460(0);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x3f4)) {
    do {
      FUN_00477f20();
      uVar3 = FUN_004774b0(local_4,s__sChar__02u_0063edb0,*(int *)(param_1 + 0x54) + 6,local_10);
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
          if (puVar5 == &DAT_00666f00) goto LAB_004673ef;
        }
        piVar4 = (int *)0x0;
      }
LAB_004673ef:
      iVar6 = FUN_00423d90(0x1c);
      if (iVar6 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        uVar9 = 0;
        uVar3 = extraout_ECX;
        iVar6 = local_10;
        FUN_0041b670(piVar4);
        puVar5 = (undefined4 *)FUN_00466950(uVar3,iVar6,uVar9);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = puVar5[1] + 1;
        }
      }
      uVar7 = (uint)*(ushort *)(param_1 + 0x404);
      if ((uint)*(ushort *)(param_1 + 0x406) < uVar7 + 1) {
        uVar8 = uVar7;
        if (*(ushort *)(param_1 + 0x404) < 2) {
          uVar8 = 1;
        }
        uStack_8 = uVar8 + uVar7;
        if ((uint)DAT_0063fdc4 < uVar8 + uVar7) {
          uStack_8 = (uint)DAT_0063fdc4;
        }
        iVar6 = FUN_004e3200(&uStack_8);
        FUN_004770a0(*piVar1,*piVar1 + (uint)*(ushort *)(param_1 + 0x404) * 4,iVar6);
        FUN_0047bb80(*piVar1,(uint)*(ushort *)(param_1 + 0x406) << 2);
        *piVar1 = iVar6;
        *(undefined2 *)(param_1 + 0x406) = (undefined2)uStack_8;
      }
      puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x404) * 4);
      if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar5, puVar5 != (undefined4 *)0x0)) {
        puVar5[1] = puVar5[1] + 1;
      }
      *(short *)(param_1 + 0x404) = *(short *)(param_1 + 0x404) + 1;
      if (puVar5 != (undefined4 *)0x0) {
        piVar4 = puVar5 + 1;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          puVar5[1] = 0xffffffff;
          (**(code **)*puVar5)(1);
        }
      }
      FUN_004780a0();
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 0x3f4));
  }
  return;
}


