
/* ==== FUN_0056e000 @ 0056e000 ==== 
 * signature: undefined FUN_0056e000(void)
 * body: 0056e000-0056e4b2
 */

void __thiscall FUN_0056e000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  char cVar11;
  int *piStack_2c;
  int local_28;
  int *piStack_24;
  
  iVar2 = param_2;
  local_28 = param_1;
  FUN_005888f0(param_2);
  *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  puVar6 = (undefined4 *)(param_1 + 0x2c);
  puVar9 = (undefined4 *)(iVar2 + 0x2c);
  for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  iVar8 = FUN_005b0100();
  if (iVar8 != 0) {
    FUN_00567850(iVar2,param_1 + 0xbc);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    FUN_00567210(uVar3);
  }
  puVar6 = (undefined4 *)(param_1 + 0xe8);
  puVar9 = (undefined4 *)(iVar2 + 0xe8);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(iVar2 + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(iVar2 + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(iVar2 + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(iVar2 + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(iVar2 + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(iVar2 + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(iVar2 + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(iVar2 + 0x154) = *(undefined4 *)(param_1 + 0x154);
  puVar6 = (undefined4 *)(param_1 + 0x158);
  puVar9 = (undefined4 *)(iVar2 + 0x158);
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(iVar2 + 0x170) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(iVar2 + 0x174) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(iVar2 + 0x178) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(iVar2 + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)(iVar2 + 0x250) = *(undefined4 *)(param_1 + 0x250);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    do {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + uVar4 * 4);
      puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x1bc) + uVar4 * 4);
      *puVar9 = *puVar6;
      puVar9[1] = puVar6[1];
      puVar9[2] = puVar6[2];
      puVar9[3] = puVar6[3];
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x1d0));
  }
  if (DAT_00658cb8 == 0) {
    piStack_24 = (int *)0x0;
    if (*(int *)(param_1 + 400) != 0) {
      do {
        iVar8 = (int)piStack_24 * 4;
        piVar7 = *(int **)(iVar8 + *(int *)(param_1 + 0x188));
        if (piVar7 == (int *)0x0) {
          piStack_2c = (int *)0x0;
          if (piStack_24 < *(int **)(iVar2 + 0x18c)) {
            if (piStack_24 < *(int **)(iVar2 + 400)) {
              puVar6 = (undefined4 *)FUN_004bf0d0(0);
              bVar10 = piStack_2c != (int *)*puVar6;
              FUN_0048ba30();
              if (bVar10) {
                piVar7 = (int *)FUN_004bf0d0(0);
                cVar11 = *(int *)(iVar8 + *(int *)(iVar2 + 0x188)) == *piVar7;
                FUN_0048ba30();
                param_1 = local_28;
                goto LAB_0056e3a7;
              }
              piVar7 = (int *)FUN_004bf0d0(0);
              iVar1 = *(int *)(iVar8 + *(int *)(iVar2 + 0x188));
              iVar8 = *piVar7;
              FUN_0048ba30();
              param_1 = local_28;
              if (iVar1 != iVar8) {
                iVar8 = *(int *)(iVar2 + 0x194) + -1;
                goto LAB_0056e430;
              }
            }
            else {
              *(int *)(iVar2 + 400) = (int)piStack_24 + 1;
              piVar7 = (int *)FUN_004bf0d0(0);
              param_2 = CONCAT31(param_2._1_3_,piStack_2c != (int *)*piVar7);
              FUN_0048ba30();
              cVar11 = (char)param_2;
LAB_0056e3a7:
              if (cVar11 != '\0') {
                iVar8 = *(int *)(iVar2 + 0x194) + 1;
LAB_0056e430:
                *(int *)(iVar2 + 0x194) = iVar8;
              }
            }
            FUN_004595c0(&piStack_2c);
            piVar7 = piStack_2c;
          }
        }
        else {
          piVar7[1] = piVar7[1] + 1;
          piStack_2c = (int *)(**(code **)(*piVar7 + 8))();
          if (piStack_2c != (int *)0x0) {
            piStack_2c[1] = piStack_2c[1] + 1;
          }
          if (piStack_24 < *(int **)(iVar2 + 0x18c)) {
            if (piStack_24 < *(int **)(iVar2 + 400)) {
              puVar6 = (undefined4 *)FUN_004bf0d0(0);
              param_2._0_1_ = piStack_2c != (int *)*puVar6;
              FUN_0048ba30();
              if ((char)param_2 != '\0') {
                piVar5 = (int *)FUN_004bf0d0(0);
                param_2 = CONCAT31(param_2._1_3_,
                                   *(int *)(iVar8 + *(int *)(iVar2 + 0x188)) == *piVar5);
                goto LAB_0056e256;
              }
              piVar5 = (int *)FUN_004bf0d0(0);
              param_2 = CONCAT31(param_2._1_3_,*(int *)(iVar8 + *(int *)(iVar2 + 0x188)) != *piVar5)
              ;
              FUN_0048ba30();
              if ((char)param_2 != '\0') {
                iVar8 = *(int *)(iVar2 + 0x194) + -1;
                goto LAB_0056e29d;
              }
            }
            else {
              *(int *)(iVar2 + 400) = (int)piStack_24 + 1;
              piVar5 = (int *)FUN_004bf0d0(0);
              param_2 = CONCAT31(param_2._1_3_,piStack_2c != (int *)*piVar5);
LAB_0056e256:
              FUN_0048ba30();
              if ((char)param_2 != '\0') {
                iVar8 = *(int *)(iVar2 + 0x194) + 1;
LAB_0056e29d:
                *(int *)(iVar2 + 0x194) = iVar8;
              }
            }
            FUN_004595c0(&piStack_2c);
          }
          if (piStack_2c != (int *)0x0) {
            FUN_00401960();
          }
        }
        if (piVar7 != (int *)0x0) {
          FUN_00401960();
        }
        piStack_24 = (int *)((int)piStack_24 + 1);
      } while (piStack_24 < *(int **)(param_1 + 400));
      if (DAT_00658cb8 != 0) goto LAB_0056e48f;
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 0x1a8) != 0) {
      do {
        piStack_24 = *(int **)(*(int *)(param_1 + 0x1a0) + uVar4 * 4);
        if (piStack_24 == (int *)0x0) {
          param_2 = 0;
          FUN_005b0c60(uVar4,&param_2);
          FUN_005b00b0();
        }
        else {
          piStack_24[1] = piStack_24[1] + 1;
          param_2 = (**(code **)(*piStack_24 + 8))();
          if (param_2 != 0) {
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
          }
          FUN_005b0c60(uVar4,&param_2);
          if (param_2 != 0) {
            FUN_00401960();
          }
        }
        FUN_005b00b0();
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x1a8));
    }
  }
LAB_0056e48f:
  FUN_0041b2e0(0);
  FUN_0041b2e0(0);
  return;
}


