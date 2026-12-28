
/* ==== FUN_005ba140 @ 005ba140 ==== 
 * signature: undefined FUN_005ba140(void)
 * body: 005ba140-005ba529
 */

void __thiscall FUN_005ba140(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined1 *puStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [52];
  undefined1 auStack_4c [76];
  
  if (((*(char *)(param_1 + 0x26c) != '\0') && (param_2 != 0)) && (*(int *)(param_2 + 0x10) != 0)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00401960();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(int *)(param_1 + 0x270) == 0) {
      piStack_a4 = (int *)0x3c;
      uStack_a8 = 0x5ba1a1;
      iVar5 = FUN_004799e0();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        piStack_a4 = (int *)0x5ba1af;
        iVar5 = FUN_0058c0b0();
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      if (*(int *)(param_1 + 0x270) != 0) {
        piStack_a4 = (int *)0x5ba1cb;
        FUN_00401960();
      }
      piStack_a4 = (int *)0x20;
      *(int *)(param_1 + 0x270) = iVar5;
      uStack_a8 = 0x5ba1d8;
      piVar6 = (int *)FUN_004799e0();
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piStack_a4 = (int *)0x5ba1e8;
        FUN_00407b90();
        piVar6[6] = 0;
        *piVar6 = (int)&PTR_FUN_006088a8;
        piVar6[7] = 1;
      }
      piVar6[6] = 1;
      piVar6[7] = 0;
      uStack_a8 = 0x5ba21a;
      piStack_a4 = piVar6;
      (**(code **)(*piVar6 + 0x2c))();
      uStack_a8 = 0x5ba223;
      FUN_004f72f0();
      piStack_a4 = (int *)0x20;
      uStack_a8 = 0x5ba22a;
      piVar6 = (int *)FUN_004799e0();
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piStack_a4 = (int *)0x5ba23a;
        FUN_00588770();
        piStack_a4 = (int *)0x0;
        uStack_a8 = 0;
        *(undefined2 *)(piVar6 + 5) = 0;
        *piVar6 = (int)&PTR_FUN_00608870;
        piStack_ac = (int *)0x5ba251;
        FUN_0045e3b0();
        piStack_a4 = (int *)0x1;
        uStack_a8 = 0xf;
        piStack_ac = (int *)0x6;
        puStack_b0 = (undefined1 *)0x5ba25d;
        FUN_00407b60();
        piStack_a4 = (int *)0x5;
        uStack_a8 = 0xf;
        piStack_ac = (int *)0x7;
        puStack_b0 = (undefined1 *)0x5ba26a;
        FUN_00407b60();
        piStack_a4 = (int *)0x9;
        uStack_a8 = 0;
        piStack_ac = (int *)0x5ba275;
        FUN_0045e3b0();
        piStack_a4 = (int *)0xa;
        uStack_a8 = 7;
        piStack_ac = (int *)0x0;
        puStack_b0 = (undefined1 *)0x5ba282;
        FUN_00407b60();
        *(undefined1 *)(piVar6 + 6) = 0;
        piVar6[7] = 1;
      }
      *(ushort *)(piVar6 + 5) = *(ushort *)(piVar6 + 5) & 0xfeed | 0xed;
      uStack_a8 = 0x5ba2af;
      piStack_a4 = piVar6;
      (**(code **)(*piVar6 + 0x2c))();
      uStack_a8 = 0x5ba2b8;
      FUN_004f72f0();
      piStack_a4 = (int *)0x1c;
      uStack_a8 = 0x5ba2bf;
      piVar6 = (int *)FUN_004799e0();
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piStack_a4 = (int *)0x5ba2cf;
        FUN_00588770();
        piStack_a4 = (int *)0x0;
        uStack_a8 = 1;
        *(undefined2 *)(piVar6 + 5) = 0;
        *piVar6 = (int)&PTR_FUN_00608838;
        piStack_ac = (int *)0x5ba2e6;
        FUN_0045e3b0();
        piStack_a4 = (int *)0x1;
        uStack_a8 = 1;
        piStack_ac = (int *)0x5ba2f1;
        FUN_0045e3b0();
        piVar6[6] = 3;
      }
      *(byte *)(piVar6 + 5) = *(byte *)(piVar6 + 5) & 0xfc;
      iVar5 = *(int *)(param_1 + 0x270);
      piStack_a4 = (int *)0x5ba30d;
      iVar7 = (**(code **)(*piVar6 + 0x2c))();
      piVar1 = (int *)(iVar5 + 8 + iVar7 * 4);
      piVar6[1] = piVar6[1] + 1;
      if (*piVar1 != 0) {
        piStack_a4 = (int *)0x5ba323;
        FUN_00401960();
      }
      *piVar1 = (int)piVar6;
    }
    piVar6 = *(int **)(param_2 + 0x14);
    iVar5 = *(int *)(param_1 + 0x270);
    if (piVar6 != (int *)0x0) {
      piStack_a4 = (int *)0x5ba339;
      iVar7 = (**(code **)(*piVar6 + 0x2c))();
      piVar1 = (int *)(iVar5 + 8 + iVar7 * 4);
      piVar6[1] = piVar6[1] + 1;
      if (*piVar1 != 0) {
        piStack_a4 = (int *)0x5ba34f;
        FUN_00401960();
      }
      *piVar1 = (int)piVar6;
    }
    if (*(int *)(param_1 + 0x270) != 0) {
      piVar6 = (int *)(*(int *)(param_1 + 0x270) + 4);
      *piVar6 = *piVar6 + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      piVar6 = puVar2 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        piStack_a4 = (int *)0x1;
        uStack_a8 = 0x5ba370;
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
    puStack_b0 = (undefined1 *)0x5ba3ab;
    (**(code **)(*piStack_ac + 0x30))();
    piStack_b8 = *(int **)(param_1 + 0x28);
    puStack_b0 = auStack_4c;
    uStack_b4 = 3;
    iStack_bc = 0x5ba3bb;
    (**(code **)(*piStack_b8 + 0x30))();
    iStack_bc = param_1 + 0x180;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),2);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3,param_1 + 0x1c0);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),1,param_1 + 0x200);
    iVar5 = FUN_005c4ec0(param_2,*(undefined4 *)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x24c));
    uVar11 = (uint)(ushort)(*(short *)(param_2 + 0x10) << 2);
    uVar10 = (uVar11 * 3) / 2 & 0xffff;
    uVar12 = uVar10;
    iVar7 = thunk_FUN_00479a60(uVar10 * 2);
    uVar3 = 0;
    uVar9 = 0;
    if (uVar11 != 0) {
      do {
        sVar8 = (short)uVar9;
        *(short *)(iVar7 + (uint)uVar3 * 2) = sVar8;
        *(short *)(iVar7 + (uint)(ushort)(uVar3 + 1) * 2) = sVar8 + 1;
        *(short *)(iVar7 + (uint)(ushort)(uVar3 + 2) * 2) = sVar8 + 2;
        *(short *)(iVar7 + (uint)(ushort)(uVar3 + 3) * 2) = sVar8 + 2;
        uVar4 = uVar3 + 5;
        *(short *)(iVar7 + (uint)(ushort)(uVar3 + 4) * 2) = sVar8 + 1;
        uVar9 = uVar9 + 4;
        uVar3 = uVar3 + 6;
        *(short *)(iVar7 + (uint)uVar4 * 2) = sVar8 + 3;
        uVar10 = uVar12;
      } while (uVar9 < uVar11);
    }
    if (iVar5 != 0) {
      FUN_005bc3f0(4,uVar11,iVar7,uVar10,0,0,iVar5,1,0);
    }
    thunk_FUN_00479b20(iVar7);
    piVar6 = &iStack_bc;
    iVar5 = 2;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28));
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3,auStack_88);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0xc) = iVar5;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int **)(param_1 + 0x10) = piVar6;
  }
  return;
}


