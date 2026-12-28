
/* ==== FUN_00427de0 @ 00427de0 ==== 
 * signature: undefined FUN_00427de0(void)
 * body: 00427de0-00427ede;00427ee0-0042828f
 */

void __thiscall FUN_00427de0(int *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_EBX;
  uint uVar16;
  int iVar17;
  float10 fVar18;
  uint unaff_retaddr;
  int iStack_c44;
  int *local_c3c;
  uint uStack_c38;
  int iStack_c2c;
  int iStack_c24;
  undefined4 *puStack_c20;
  int iStack_c1c;
  int iStack_c18;
  ushort uStack_c14;
  ushort uStack_c12;
  undefined1 *puStack_c10;
  undefined1 auStack_c0c [512];
  undefined1 auStack_a0c [2];
  ushort uStack_a0a;
  undefined2 local_a08;
  undefined2 local_a06;
  undefined1 *local_a04;
  undefined1 local_a00 [508];
  undefined1 auStack_804 [2052];
  
  iVar5 = *(int *)(param_2 + 0x90);
  local_a04 = local_a00;
  local_a08 = 0x80;
  local_a06 = 0;
  local_c3c = param_1;
  if (iVar5 != 0) {
    iVar10 = *(int *)(param_2 + 0x98);
    FUN_00423b40(iVar5);
    *(int *)(param_1[1] + 0x7c) = *(int *)(param_1[1] + 0x7c) + 1;
    uVar1 = *(undefined4 *)(iVar10 + 0x144);
    uVar6 = *(undefined4 *)(iVar10 + 0x148);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar10 + 0x140);
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
    *(undefined4 *)(iVar5 + 0x18) = uVar6;
    if (*param_1 == 0) {
      fVar18 = (float10)(**(code **)(**(int **)(param_1[1] + 0x1c) + 4))(param_2);
      puVar13 = *(undefined4 **)(param_1[1] + 0x2c);
      fVar2 = (float)(fVar18 + (float10)*(float *)(iVar10 + 4));
      if ((puVar13 != (undefined4 *)0x0) && ((*(byte *)(param_2 + 0x78) & 7) != 0)) {
        *param_1 = 1;
        (**(code **)*puVar13)(param_2,iVar5 + 0x10,fVar2);
        *param_1 = 0;
      }
      fVar18 = (float10)FUN_004237d0(iVar5,fVar2,fVar2,auStack_a0c);
      FUN_00422940(unaff_EBX,(float)(fVar18 - (float10)*(float *)(iVar10 + 4)));
      puStack_c20 = *(undefined4 **)(param_1[1] + 0x18);
      uVar15 = CONCAT22(local_a08,uStack_a0a);
      uVar16 = 0x400;
      uVar14 = ((uint)*(ushort *)(iVar5 + 0x2a) + (uint)uStack_a0a) * 4 + 4;
      if (uVar14 < 0x400) {
        do {
          uVar16 = (int)uVar16 >> 1;
        } while (uVar14 < uVar16);
      }
      uVar14 = (uint)*(ushort *)(iVar5 + 0x2a);
      if (uVar14 < uVar16) {
        iStack_c2c = 0;
        puVar9 = auStack_804;
      }
      else {
        iStack_c2c = 1;
        if (uVar16 <= uVar14 * 2) {
          do {
            uVar16 = uVar16 * 2;
          } while (uVar16 + uVar14 * -2 == 0 || (int)uVar16 < (int)(uVar14 * 2));
        }
        puVar9 = (undefined1 *)FUN_00423d90(uVar16 * 2);
        uVar15 = CONCAT22(local_a08,uStack_a0a);
      }
      uVar16 = uVar16 - 1;
      iVar10 = (int)uVar16 >> 1;
      iStack_c24 = 0;
      if (-1 < iVar10) {
        puVar13 = (undefined4 *)(puVar9 + iVar10 * 4);
        iVar10 = iVar10 + 1;
        do {
          *puVar13 = 0xffffffff;
          puVar13 = puVar13 + -1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        uVar15 = CONCAT22(local_a08,uStack_a0a);
      }
      iVar10 = *(ushort *)(iVar5 + 0x2a) - 1;
      if (-1 < iVar10) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar5 + 0x2c) + iVar10 * 4) + 4))(&local_c3c);
          uVar14 = uStack_c38 ^ (uint)local_c3c ^ unaff_retaddr;
          uVar14 = ((int)uVar14 >> 8) * 0x3ff + uVar14 & uVar16;
          sVar3 = *(short *)(puVar9 + uVar14 * 2);
          while (sVar3 != -1) {
            uVar14 = uVar14 + 1 & uVar16;
            sVar3 = *(short *)(puVar9 + uVar14 * 2);
          }
          *(short *)(puVar9 + uVar14 * 2) = (short)iVar10;
          iVar10 = iVar10 + -1;
        } while (-1 < iVar10);
        uVar15 = CONCAT22(local_a08,uStack_a0a);
      }
      uVar15 = uVar15 & 0xffff;
      puStack_c10 = auStack_c0c;
      uStack_c14 = 0x80;
      uStack_c12 = 0;
      iVar10 = iVar5;
      while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
        iVar17 = *(int *)(*(int *)(CONCAT22(local_a06,local_a08) + uVar15 * 4) + 0x24);
        if ((((*(byte *)(unaff_retaddr + 0x78) & 7) != 0) || ((*(byte *)(iVar17 + 0x78) & 7) != 0))
           && (*(int *)(unaff_retaddr + 0x9c) != *(int *)(iVar17 + 0x9c))) {
          iVar11 = (**(code **)*puStack_c20)(unaff_retaddr,iVar17);
          if (iVar11 != 0) {
            uVar14 = (iVar17 >> 8) * 0x3ff + iVar17 & uVar16;
            sVar3 = *(short *)(puVar9 + uVar14 * 2);
            while( true ) {
              iVar11 = (int)sVar3;
              iVar10 = iStack_c44;
              if (iVar11 == -1) goto LAB_00428120;
              local_c3c = *(int **)(*(int *)(iStack_c44 + 0x2c) + iVar11 * 4);
              (**(code **)(*local_c3c + 4))(&iStack_c1c);
              if ((iStack_c1c == iVar17) || (iStack_c18 == iVar17)) break;
              uVar14 = uVar14 + 1 & uVar16;
              sVar3 = *(short *)(puVar9 + uVar14 * 2);
            }
            if (iStack_c24 < iVar11) {
              uVar12 = FUN_00428290(*(undefined4 *)(*(int *)(iStack_c44 + 0x2c) + iStack_c24 * 4),
                                    unaff_retaddr);
              uVar12 = uVar12 & uVar16;
              sVar4 = *(short *)(puVar9 + uVar12 * 2);
              while (sVar4 != iStack_c24) {
                uVar12 = uVar12 + 1 & uVar16;
                sVar4 = *(short *)(puVar9 + uVar12 * 2);
              }
              *(short *)(puVar9 + uVar12 * 2) = sVar3;
              *(short *)(puVar9 + uVar14 * 2) = (short)iStack_c24;
              FUN_00429820(iStack_c24,iVar11);
            }
            iStack_c24 = iStack_c24 + 1;
            if (local_c3c == (int *)0x0) {
LAB_00428120:
              if (uStack_c14 <= uStack_c12) {
                FUN_00429870();
              }
              *(int *)(puStack_c10 + (uint)uStack_c12 * 4) = iVar17;
              uStack_c12 = uStack_c12 + 1;
            }
          }
        }
      }
      iVar17 = *(ushort *)(iVar10 + 0x2a) - 1;
      if (iStack_c24 <= iVar17) {
        do {
          piVar7 = *(int **)(*(int *)(iVar10 + 0x2c) + iVar17 * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x10))(1);
          }
          iVar17 = iVar17 + -1;
        } while (iStack_c24 <= iVar17);
      }
      uVar14 = (uint)uStack_c12;
      do {
        uVar14 = uVar14 - 1;
        if ((int)uVar14 < 0) {
          if (puStack_c10 != auStack_c0c) {
            if (puStack_c10 != (undefined1 *)0x0) {
              FUN_00423dd0(puStack_c10);
            }
            puStack_c10 = (undefined1 *)0x0;
            uStack_c14 = 0;
          }
          uStack_c12 = 0;
          if ((iStack_c2c != 0) && (puVar9 != (undefined1 *)0x0)) {
            FUN_00423dd0(puVar9);
          }
          ppuVar8 = (undefined1 **)CONCAT22(local_a06,local_a08);
          if (ppuVar8 == &local_a04) {
            return;
          }
          if (ppuVar8 == (undefined1 **)0x0) {
            return;
          }
          FUN_00423dd0(ppuVar8);
          return;
        }
        uVar1 = *(undefined4 *)(puStack_c10 + uVar14 * 4);
        uVar16 = (uint)*(ushort *)(*(int *)(iVar5 + 4) + 0x12e);
        do {
          uVar16 = uVar16 - 1;
          if ((int)uVar16 < 0) break;
          iVar10 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar5 + 4) + 0x130) + uVar16 * 4) +
                               0x14))(unaff_retaddr,uVar1);
        } while (iVar10 == 0);
      } while( true );
    }
    local_c3c = *(int **)(iVar10 + 4);
    FUN_004237d0(iVar5,local_c3c,local_c3c,0);
    FUN_00422940(param_2 + 0x44,0x2edbe6ff);
  }
  FUN_00423d60();
  return;
}


