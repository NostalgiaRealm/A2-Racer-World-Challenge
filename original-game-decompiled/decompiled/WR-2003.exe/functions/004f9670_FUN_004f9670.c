
/* ==== FUN_004f9670 @ 004f9670 ==== 
 * signature: undefined FUN_004f9670(void)
 * body: 004f9670-004f9834
 */

uint __thiscall FUN_004f9670(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined **local_1c [4];
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  uVar6 = *(uint *)(param_1 + 0xa0);
  if (*(char *)(uVar6 + 0x6a) != '\0') {
    uVar6 = (uint)*(ushort *)(param_1 + 0x9c);
    iVar9 = 0;
    iVar11 = 0;
    if (uVar6 != 0) {
      piVar8 = *(int **)(param_1 + 0x98);
      uVar10 = uVar6;
      do {
        if ((*(int *)(*piVar8 + 0x8c) != 0) &&
           (uVar1 = *(ushort *)(*(int *)(*piVar8 + 0x8c) + 0x14), uVar6 = (uint)uVar1, 1 < uVar1)) {
          uVar6 = uVar6 * 2;
          iVar9 = iVar9 + uVar6;
          iVar11 = iVar11 + -2 + uVar6;
        }
        piVar8 = piVar8 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      if ((iVar11 != 0) && (iVar9 != 0)) {
        if ((*(int *)(param_1 + 0xbc) < iVar11) || (*(int *)(param_1 + 0xb8) < iVar9)) {
          iVar7 = *(int *)(param_1 + 0xb4);
          uVar2 = *(undefined4 *)(iVar7 + 0xc);
          uVar3 = *(undefined4 *)(iVar7 + 0x10);
          uVar4 = *(undefined4 *)(iVar7 + 0x14);
          uVar5 = *(undefined4 *)(iVar7 + 0x18);
          iVar7 = FUN_004f4ed0(iVar9,iVar11,0);
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          if (*(int *)(param_1 + 0xb4) != 0) {
            FUN_004019a0();
          }
          *(int *)(param_1 + 0xb4) = iVar7;
          (**(code **)(**(int **)(param_1 + 0xb0) + 0xac))(iVar7);
          iVar7 = *(int *)(param_1 + 0xb4);
          *(int *)(param_1 + 0xbc) = iVar11;
          *(int *)(param_1 + 0xb8) = iVar9;
          *(undefined4 *)(iVar7 + 0xc) = uVar2;
          *(undefined4 *)(iVar7 + 0x10) = uVar3;
          *(undefined4 *)(iVar7 + 0x14) = uVar4;
          *(undefined4 *)(iVar7 + 0x18) = uVar5;
        }
        iVar9 = *(int *)(param_1 + 0xb4);
        FUN_004f9840(*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x28),
                     *(undefined4 *)(iVar9 + 0x24));
        uStack_c = *(undefined4 *)(iVar9 + 0x3c);
        uStack_8 = 0;
        uStack_6 = 0;
        local_1c[0] = &PTR_FUN_0061a554;
        FUN_004f90b0(local_1c,param_2);
        FUN_005afe20(CONCAT22(uStack_4,uStack_6),*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x3c));
        iVar9 = *(int *)(param_1 + 0xb4);
        FUN_0057fc30(CONCAT22(uStack_6,uStack_8),*(undefined4 *)(iVar9 + 0x1c),
                     *(undefined4 *)(iVar9 + 0x20),*(undefined4 *)(iVar9 + 0x24),
                     *(undefined4 *)(iVar9 + 0x28));
        *(undefined2 *)(*(int *)(param_1 + 0xb4) + 0x2e) = 0xffff;
        piVar8 = (int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x34) + 0xc);
        *piVar8 = *piVar8 + iVar11;
        iVar9 = *(int *)(*(int *)(param_1 + 0x50) + 0x34);
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + iVar11;
        return CONCAT31((int3)((uint)iVar9 >> 8),1);
      }
    }
  }
  return uVar6 & 0xffffff00;
}


