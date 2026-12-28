
/* ==== FUN_005c5760 @ 005c5760 ==== 
 * signature: undefined FUN_005c5760(void)
 * body: 005c5760-005c5b7a
 */

void __thiscall FUN_005c5760(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined1 *puStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [52];
  undefined1 auStack_4c [20];
  int iStack_38;
  
  if (((*(char *)(param_1 + 0x26c) != '\0') && (param_2 != 0)) && (*(int *)(param_2 + 0x10) != 0)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004019a0();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(int *)(param_1 + 0x270) == 0) {
      piStack_a4 = (int *)0x3c;
      uStack_a8 = 0x5c57c1;
      iVar4 = FUN_0047bb40();
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        piStack_a4 = (int *)0x5c57cf;
        iVar4 = FUN_00592db0();
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (*(int *)(param_1 + 0x270) != 0) {
        piStack_a4 = (int *)0x5c57eb;
        FUN_004019a0();
      }
      piStack_a4 = (int *)0x20;
      *(int *)(param_1 + 0x270) = iVar4;
      uStack_a8 = 0x5c57f8;
      piVar5 = (int *)FUN_0047bb40();
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piStack_a4 = (int *)0x5c5808;
        FUN_00407c90();
        *piVar5 = (int)&PTR_FUN_006148a0;
        piVar5[6] = 0;
        piVar5[7] = 1;
      }
      piVar5[6] = 1;
      piVar5[7] = 0;
      if (piVar5 != (int *)0x0) {
        uStack_a8 = 0x5c583a;
        piStack_a4 = piVar5;
        (**(code **)(*piVar5 + 0x2c))();
        uStack_a8 = 0x5c5843;
        FUN_004e1fd0();
      }
      piStack_a4 = (int *)0x20;
      uStack_a8 = 0x5c584a;
      piVar5 = (int *)FUN_0047bb40();
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piStack_a4 = (int *)0x5c585a;
        FUN_0058f450();
        piStack_a4 = (int *)0x0;
        uStack_a8 = 0;
        *(undefined2 *)(piVar5 + 5) = 0;
        *piVar5 = (int)&PTR_FUN_00614868;
        piStack_ac = (int *)0x5c586d;
        FUN_00407c60();
        piStack_a4 = (int *)0x1;
        uStack_a8 = 0xf;
        piStack_ac = (int *)0x6;
        puStack_b0 = (undefined1 *)0x5c5879;
        FUN_00407c30();
        piStack_a4 = (int *)0x5;
        uStack_a8 = 0xf;
        piStack_ac = (int *)0x7;
        puStack_b0 = (undefined1 *)0x5c5886;
        FUN_00407c30();
        piStack_a4 = (int *)0x9;
        uStack_a8 = 0;
        piStack_ac = (int *)0x5c5890;
        FUN_00407c60();
        piStack_a4 = (int *)0xa;
        uStack_a8 = 7;
        piStack_ac = (int *)0x0;
        puStack_b0 = (undefined1 *)0x5c589c;
        FUN_00407c30();
        *(undefined1 *)(piVar5 + 6) = 0;
        piVar5[7] = 1;
      }
      *(ushort *)(piVar5 + 5) = *(ushort *)(piVar5 + 5) & 0xfeed | 0xed;
      if (piVar5 != (int *)0x0) {
        uStack_a8 = 0x5c58cd;
        piStack_a4 = piVar5;
        (**(code **)(*piVar5 + 0x2c))();
        uStack_a8 = 0x5c58d6;
        FUN_004e1fd0();
      }
      piStack_a4 = (int *)0x1c;
      uStack_a8 = 0x5c58dd;
      piVar5 = (int *)FUN_0047bb40();
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piStack_a4 = (int *)0x5c58ed;
        FUN_0058f450();
        piStack_a4 = (int *)0x0;
        uStack_a8 = 1;
        *(undefined2 *)(piVar5 + 5) = 0;
        *piVar5 = (int)&PTR_FUN_00614830;
        piStack_ac = (int *)0x5c5900;
        FUN_00407c60();
        piStack_a4 = (int *)0x1;
        uStack_a8 = 1;
        piStack_ac = (int *)0x5c5909;
        FUN_00407c60();
        piVar5[6] = 3;
      }
      *(ushort *)(piVar5 + 5) = *(ushort *)(piVar5 + 5) & 0xfffc;
      iVar4 = *(int *)(param_1 + 0x270);
      if (piVar5 != (int *)0x0) {
        piStack_a4 = (int *)0x5c592b;
        iVar6 = (**(code **)(*piVar5 + 0x2c))();
        piVar1 = (int *)(iVar4 + 8 + iVar6 * 4);
        piVar5[1] = piVar5[1] + 1;
        if (*piVar1 != 0) {
          piStack_a4 = (int *)0x5c5941;
          FUN_004019a0();
        }
        *piVar1 = (int)piVar5;
      }
    }
    piVar5 = *(int **)(param_2 + 0x14);
    iVar4 = *(int *)(param_1 + 0x270);
    if (piVar5 != (int *)0x0) {
      piStack_a4 = (int *)0x5c595e;
      iVar6 = (**(code **)(*piVar5 + 0x2c))();
      piVar1 = (int *)(iVar4 + 8 + iVar6 * 4);
      piVar5[1] = piVar5[1] + 1;
      if (*piVar1 != 0) {
        piStack_a4 = (int *)0x5c5974;
        FUN_004019a0();
      }
      *piVar1 = (int)piVar5;
    }
    if (*(int *)(param_1 + 0x270) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x270) + 4);
      *piVar5 = *piVar5 + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      piVar5 = puVar2 + 1;
      *piVar5 = *piVar5 + -1;
      if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
        piStack_a4 = (int *)0x1;
        uStack_a8 = 0x5c5999;
        (**(code **)*puVar2)();
      }
    }
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x270);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x164);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x170);
    piStack_ac = *(int **)(param_1 + 0x28);
    piStack_a4 = (int *)auStack_80;
    uStack_a8 = 2;
    puStack_b0 = (undefined1 *)0x5c59d4;
    (**(code **)(*piStack_ac + 0x30))();
    piStack_b8 = *(int **)(param_1 + 0x28);
    puStack_b0 = auStack_4c;
    uStack_b4 = 3;
    iStack_bc = 0x5c59e4;
    (**(code **)(*piStack_b8 + 0x30))();
    iStack_bc = param_1 + 0x180;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),2);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3,param_1 + 0x1c0);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),1,param_1 + 0x200);
    iVar4 = FUN_005d0620(iStack_38,*(undefined4 *)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x24c)
                        );
    uVar3 = *(uint *)(iStack_38 + 0x10) & 0x3fff;
    uVar10 = (uVar3 * 0xc) / 2 & 0xffff;
    uVar11 = uVar10;
    iVar6 = FUN_00423d90(uVar10 * 2);
    uVar7 = 0;
    uVar9 = 0;
    if (uVar3 != 0) {
      do {
        sVar8 = (short)uVar9;
        *(short *)(iVar6 + (uVar7 & 0xffff) * 2) = sVar8;
        *(short *)(iVar6 + (uVar7 + 1 & 0xffff) * 2) = sVar8 + 1;
        *(short *)(iVar6 + (uVar7 + 2 & 0xffff) * 2) = sVar8 + 2;
        *(short *)(iVar6 + (uVar7 + 3 & 0xffff) * 2) = sVar8 + 2;
        *(short *)(iVar6 + (uVar7 + 4 & 0xffff) * 2) = sVar8 + 1;
        uVar10 = uVar7 + 5;
        uVar9 = uVar9 + 4;
        uVar7 = uVar7 + 6;
        *(short *)(iVar6 + (uVar10 & 0xffff) * 2) = sVar8 + 3;
        uVar10 = uVar11;
      } while (uVar9 < uVar3 * 4);
    }
    if (iVar4 != 0) {
      FUN_005c7af0(4,uVar3 * 4,iVar6,uVar10,0,0,iVar4,1,0);
    }
    FUN_00423dd0(iVar6);
    piVar5 = &iStack_bc;
    iVar4 = 2;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28));
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3,auStack_88);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0xc) = iVar4;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int **)(param_1 + 0x10) = piVar5;
  }
  return;
}


