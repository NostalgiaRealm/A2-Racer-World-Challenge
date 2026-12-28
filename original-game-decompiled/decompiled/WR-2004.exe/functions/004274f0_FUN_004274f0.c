
/* ==== FUN_004274f0 @ 004274f0 ==== 
 * signature: undefined FUN_004274f0(void)
 * body: 004274f0-00427982
 */

void __thiscall FUN_004274f0(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 unaff_EBX;
  uint uVar14;
  int iVar15;
  float10 fVar16;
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
  undefined1 **local_a08;
  undefined1 *local_a04;
  undefined1 local_a00 [508];
  undefined1 auStack_804 [2052];
  
  iVar5 = *(int *)(param_2 + 0x90);
  local_a04 = local_a00;
  local_a08 = (undefined1 **)0x80;
  local_c3c = param_1;
  if (iVar5 != 0) {
    iVar9 = *(int *)(param_2 + 0x98);
    FUN_004233d0(iVar5);
    *(int *)(param_1[1] + 0x7c) = *(int *)(param_1[1] + 0x7c) + 1;
    uVar1 = *(undefined4 *)(iVar9 + 0x144);
    uVar2 = *(undefined4 *)(iVar9 + 0x148);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar9 + 0x140);
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    if (*param_1 == 0) {
      fVar16 = (float10)(**(code **)(**(int **)(param_1[1] + 0x1c) + 4))(param_2);
      puVar6 = *(undefined4 **)(param_1[1] + 0x2c);
      fVar3 = (float)(fVar16 + (float10)*(float *)(iVar9 + 4));
      if ((puVar6 != (undefined4 *)0x0) && ((*(byte *)(param_2 + 0x78) & 7) != 0)) {
        *param_1 = 1;
        (**(code **)*puVar6)(param_2,iVar5 + 0x10,fVar3);
        *param_1 = 0;
      }
      fVar16 = (float10)FUN_00423030(iVar5,fVar3,fVar3,auStack_a0c);
      FUN_00422190(unaff_EBX,(float)(fVar16 - (float10)*(float *)(iVar9 + 4)));
      puStack_c20 = *(undefined4 **)(param_1[1] + 0x18);
      uVar14 = 0x400;
      uVar12 = ((uint)*(ushort *)(iVar5 + 0x2a) + (uint)uStack_a0a) * 4 + 4;
      if (uVar12 < 0x400) {
        do {
          uVar14 = (int)uVar14 >> 1;
        } while (uVar12 < uVar14);
      }
      uVar12 = (uint)*(ushort *)(iVar5 + 0x2a);
      if (uVar12 < uVar14) {
        iStack_c2c = 0;
        puVar8 = auStack_804;
      }
      else {
        iStack_c2c = 1;
        if (uVar14 <= uVar12 * 2) {
          do {
            uVar14 = uVar14 * 2;
          } while (uVar14 + uVar12 * -2 == 0 || (int)uVar14 < (int)(uVar12 * 2));
        }
        puVar8 = (undefined1 *)thunk_FUN_00479a60(uVar14 * 2);
      }
      uVar14 = uVar14 - 1;
      iVar9 = (int)uVar14 >> 1;
      iStack_c24 = 0;
      while (-1 < iVar9) {
        iVar9 = iVar9 + -1;
        *(undefined4 *)(puVar8 + iVar9 * 4 + 4) = 0xffffffff;
      }
      uVar12 = (uint)*(ushort *)(iVar5 + 0x2a);
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
        (**(code **)(**(int **)(*(int *)(iVar5 + 0x2c) + uVar12 * 4) + 4))(&local_c3c);
        uVar13 = uStack_c38 ^ (uint)local_c3c ^ unaff_retaddr;
        uVar13 = ((int)uVar13 >> 8) * 0x3ff + uVar13 & uVar14;
        sVar4 = *(short *)(puVar8 + uVar13 * 2);
        while (sVar4 != -1) {
          uVar13 = uVar13 + 1 & uVar14;
          sVar4 = *(short *)(puVar8 + uVar13 * 2);
        }
        *(short *)(puVar8 + uVar13 * 2) = (short)uVar12;
      }
      uVar12 = (uint)uStack_a0a;
      puStack_c10 = auStack_c0c;
      uStack_c14 = 0x80;
      uStack_c12 = 0;
      iVar9 = iVar5;
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
        iVar15 = *(int *)(local_a08[uVar12] + 0x24);
        if (((((*(byte *)(unaff_retaddr + 0x78) & 7) != 0) || ((*(byte *)(iVar15 + 0x78) & 7) != 0))
            && (*(int *)(unaff_retaddr + 0x9c) != *(int *)(iVar15 + 0x9c))) &&
           (iVar10 = (**(code **)*puStack_c20)(unaff_retaddr,iVar15), iVar10 != 0)) {
          uVar13 = (iVar15 >> 8) * 0x3ff + iVar15 & uVar14;
          iVar10 = (int)*(short *)(puVar8 + uVar13 * 2);
          iVar9 = iStack_c44;
          if (iVar10 == -1) {
LAB_00427815:
            if (uStack_c14 <= uStack_c12) {
              FUN_00428ee0();
            }
            *(int *)(puStack_c10 + (uint)uStack_c12 * 4) = iVar15;
            uStack_c12 = uStack_c12 + 1;
          }
          else {
LAB_00427770:
            local_c3c = *(int **)(*(int *)(iStack_c44 + 0x2c) + iVar10 * 4);
            (**(code **)(*local_c3c + 4))(&iStack_c1c);
            if ((iStack_c1c != iVar15) && (iStack_c18 != iVar15)) goto code_r0x0042779b;
            if (iStack_c24 < iVar10) {
              uVar11 = FUN_00427990(*(undefined4 *)(*(int *)(iStack_c44 + 0x2c) + iStack_c24 * 4),
                                    unaff_retaddr);
              uVar11 = uVar11 & uVar14;
              sVar4 = *(short *)(puVar8 + uVar11 * 2);
              while (sVar4 != iStack_c24) {
                uVar11 = uVar11 + 1 & uVar14;
                sVar4 = *(short *)(puVar8 + uVar11 * 2);
              }
              *(short *)(puVar8 + uVar11 * 2) = (short)iVar10;
              *(short *)(puVar8 + uVar13 * 2) = (short)iStack_c24;
              FUN_00428e90(iStack_c24,iVar10);
            }
            iStack_c24 = iStack_c24 + 1;
            if (local_c3c == (int *)0x0) goto LAB_00427815;
          }
        }
      }
      iVar15 = *(ushort *)(iVar9 + 0x2a) - 1;
      if (iStack_c24 <= iVar15) {
        do {
          piVar7 = *(int **)(*(int *)(iVar9 + 0x2c) + iVar15 * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x10))(1);
          }
          iVar15 = iVar15 + -1;
        } while (iStack_c24 <= iVar15);
      }
      uVar12 = (uint)uStack_c12;
      do {
        uVar12 = uVar12 - 1;
        if ((int)uVar12 < 0) {
          if (puStack_c10 != auStack_c0c) {
            if (puStack_c10 != (undefined1 *)0x0) {
              thunk_FUN_00479b20(puStack_c10);
            }
            puStack_c10 = (undefined1 *)0x0;
            uStack_c14 = 0;
          }
          uStack_c12 = 0;
          if ((iStack_c2c != 0) && (puVar8 != (undefined1 *)0x0)) {
            thunk_FUN_00479b20(puVar8);
          }
          if (local_a08 == &local_a04) {
            return;
          }
          if (local_a08 == (undefined1 **)0x0) {
            return;
          }
          thunk_FUN_00479b20(local_a08);
          return;
        }
        uVar14 = (uint)*(ushort *)(*(int *)(iVar5 + 4) + 0x12e);
        uVar1 = *(undefined4 *)(puStack_c10 + uVar12 * 4);
        do {
          uVar14 = uVar14 - 1;
          if ((int)uVar14 < 0) break;
          iVar9 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar5 + 4) + 0x130) + uVar14 * 4) + 0x14
                              ))(unaff_retaddr,uVar1);
        } while (iVar9 == 0);
      } while( true );
    }
    local_c3c = *(int **)(iVar9 + 4);
    FUN_00423030(iVar5,local_c3c,local_c3c,0);
    FUN_00422190(param_2 + 0x44,0x2edbe6ff);
  }
  FUN_0043af90();
  return;
code_r0x0042779b:
  uVar13 = uVar13 + 1 & uVar14;
  iVar10 = (int)*(short *)(puVar8 + uVar13 * 2);
  if (iVar10 == -1) goto LAB_00427815;
  goto LAB_00427770;
}


