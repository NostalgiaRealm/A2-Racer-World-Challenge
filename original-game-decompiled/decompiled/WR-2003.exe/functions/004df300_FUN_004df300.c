
/* ==== FUN_004df300 @ 004df300 ==== 
 * signature: undefined FUN_004df300(void)
 * body: 004df300-004df989
 */

undefined4 __thiscall FUN_004df300(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  uint uStack_78;
  uint local_74;
  float local_70;
  undefined4 *local_6c;
  int *piStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [36];
  
  local_70 = *(float *)(param_1 + 0x20);
  iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 0x94);
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28);
  local_6c = *(undefined4 **)(param_1 + 0x24);
  uVar7 = FUN_004825b0();
  FUN_0040e7d0(local_70,local_6c,uVar7);
  iVar12 = 0;
  local_28 = 0;
  uVar1 = *(ushort *)(iVar2 + 0x154);
  local_2c = uVar8;
  if (uVar1 != 0) {
    do {
      cVar6 = FUN_004a3660();
      if (cVar6 == '\0') goto LAB_004df38b;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)(uint)uVar1);
  }
  if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = *(int **)(*(int *)(param_1 + 0x34) + 0x6c);
  }
  (**(code **)(*piVar11 + 0x60))(0xbf800000,1);
LAB_004df38b:
  if ((*(int *)(DAT_006658c0 + 0x44) <= *(int *)(param_1 + 0x1c)) &&
     (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 100))) {
    local_74 = *(int *)(param_1 + 0x34) + 0xc0;
    FUN_005b5260(local_24);
    local_70 = 0.0;
    if (*(short *)(iVar2 + 0xc0) != 0) {
      uStack_78 = 0;
      do {
        iVar12 = *(int *)(uStack_78 + 4 + *(int *)(iVar2 + 0xbc));
        fStack_60 = *(float *)(local_74 + 0x158);
        fStack_5c = *(float *)(local_74 + 0x15c);
        fStack_58 = *(float *)(local_74 + 0x160);
        FUN_005b5030(&fStack_54,&fStack_60);
        FUN_004d33e0(local_74 + 0x100,&fStack_54,local_24,iVar12 * 0x40 + local_74,
                     *(undefined4 *)(iVar2 + 0x11c),local_38);
        local_70 = (float)((int)local_70 + 1);
        uStack_78 = uStack_78 + 0x60;
      } while ((int)local_70 < (int)(uint)*(ushort *)(iVar2 + 0xc0));
    }
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x68)) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x20);
  }
  if (((*(int *)(param_1 + 0x58) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x5c))
      ) || (*(int *)(param_1 + 0x5c) == -0x40800000)) {
    if (*(int *)(iVar2 + 0x14c) != 0) {
      FUN_004dace0(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),*(int *)(iVar2 + 0x11c) + 0x50,
                   local_38);
    }
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x20);
  }
  if ((*(int *)(param_1 + 0x44) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x48)))
  {
    uVar8 = FUN_004d7b30(local_38,*(undefined4 *)(param_1 + 0x34),2,iVar2 + 0x194);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x4c) = uVar8;
  }
  else if (0 < *(int *)(param_1 + 0x4c)) {
    uVar8 = FUN_004d7b30(local_38,*(undefined4 *)(param_1 + 0x34),
                         *(int *)(DAT_006658c0 + 0x30) <= *(int *)(param_1 + 0x1c),iVar2 + 0x194);
    *(undefined4 *)(param_1 + 0x4c) = uVar8;
  }
  if ((*(int *)(param_1 + 0x50) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x54)))
  {
    if (DAT_00665908 == 0) {
      iVar12 = FUN_00423d90(0x38);
      if (iVar12 == 0) {
        DAT_00665908 = 0;
      }
      else {
        DAT_00665908 = FUN_004ccf70();
      }
    }
    if (*(char *)(DAT_00665908 + 1) != '\0') {
      if (*(char *)(iVar2 + 0x1b0) != '\0') {
        FUN_004d1e30(*(int *)(param_1 + 0x34) + 0xc0,*(int *)(param_1 + 0x34) + 0x98);
      }
      FUN_004d1ec0();
    }
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(int *)(DAT_006658c0 + 0x3c) <= *(int *)(param_1 + 0x1c)) {
    local_70 = (float)CONCAT31(local_70._1_3_,1);
    FUN_0050fda0(iVar2 + 0x20c);
    if (local_6c != (undefined4 *)0x0) {
      iVar12 = *(int *)((int)local_6c + 4) + -1;
      *(int *)((int)local_6c + 4) = iVar12;
      if (iVar12 == 0) {
        FUN_004f4230();
      }
      if (*(int *)(DAT_006658c0 + 0x48) <= *(int *)(param_1 + 0x1c)) {
        FUN_004e1140(local_38,*(undefined4 *)(param_1 + 0x34));
        local_70 = (float)((uint)local_70 & 0xffffff00);
      }
      FUN_004e13c0(local_38,*(undefined4 *)(param_1 + 0x34),param_3,local_70);
    }
  }
  FUN_004d7f60(local_38);
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x34) + 0x94) + 0x210);
  local_6c = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
    local_70 = local_38[0] - (float)puVar3[7];
    iVar12 = 0;
    puVar3[7] = local_38[0];
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        FUN_004e15d0(local_70);
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)(uint)*(ushort *)(puVar3 + 4));
    }
  }
  uVar1 = *(ushort *)(iVar2 + 0x154);
  iVar12 = 0;
  if (uVar1 != 0) {
    do {
      cVar6 = FUN_004a3660();
      if (cVar6 == '\0') goto LAB_004df72a;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)(uint)uVar1);
  }
  if ((*(int *)(param_1 + 0x3c) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x40)))
  {
    FUN_004d2950(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),1,local_38);
    if (*(int *)(param_1 + 0x40) == -0x40800000) {
      if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x6c);
      }
      FUN_004df120(uVar8);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
  }
LAB_004df72a:
  if (DAT_00665908 == 0) {
    iVar12 = FUN_00423d90(0x38);
    if (iVar12 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if ((*(char *)(DAT_00665908 + 0xb) != '\0') &&
     (piStack_68 = *(int **)(*(int *)(*(int *)(param_1 + 0x34) + 0x28) + 0x60),
     piStack_68 != (int *)0x0)) {
    pcVar9 = (char *)(iVar2 + 0x181);
    do {
      if (*pcVar9 != '\0') {
        *pcVar9 = '\0';
        *(undefined1 *)(iVar2 + 0x174) = 1;
      }
      pcVar9 = pcVar9 + 1;
    } while ((int)(pcVar9 + (-0x181 - iVar2)) < 4);
    pcVar9 = (char *)(iVar2 + 0x185);
    pcVar10 = pcVar9;
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
        *(undefined1 *)(iVar2 + 0x174) = 1;
      }
      pcVar10 = pcVar10 + 1;
    } while ((int)(pcVar10 + (-0x185 - iVar2)) < 4);
    pcVar10 = (char *)(iVar2 + 0x179);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
        *(undefined1 *)(iVar2 + 0x174) = 1;
      }
      pcVar10 = pcVar10 + 1;
    } while ((int)(pcVar10 + (-0x179 - iVar2)) < 4);
    pcVar10 = (char *)(iVar2 + 0x175);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
        *(undefined1 *)(iVar2 + 0x174) = 1;
      }
      pcVar10 = pcVar10 + 1;
    } while ((int)(pcVar10 + (-0x175 - iVar2)) < 4);
    uStack_64 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34);
    uStack_78 = (uint)*(ushort *)(iVar2 + 0xc0);
    if (uStack_78 != 0) {
      iVar12 = 0;
      do {
        iVar4 = *(int *)(*(int *)(iVar2 + 0xbc) + 4 + iVar12);
        if ((iVar4 != 2) && (iVar4 != 3)) goto LAB_004df950;
        iVar5 = *(int *)(*(int *)(iVar2 + 0xbc) + iVar12);
        fStack_60 = *(float *)(iVar5 + 0x84);
        fStack_5c = *(float *)(iVar5 + 0x88);
        fStack_58 = *(float *)(iVar5 + 0x8c);
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        (**(code **)(*piStack_68 + 0x50))(&fStack_60,&uStack_48,&local_74,&fStack_54,uStack_64);
        local_70 = fStack_4c - fStack_58;
        if (40000.0 < (fStack_54 - fStack_60) * (fStack_54 - fStack_60) +
                      local_70 * local_70 + (fStack_50 - fStack_5c) * (fStack_50 - fStack_5c)) {
          local_74 = local_74 & 0xffffff00;
        }
        switch(local_74 & 0xff) {
        case 0:
        case 2:
        case 5:
        case 6:
        case 7:
          cVar6 = pcVar9[iVar4];
          goto joined_r0x004df943;
        case 1:
          if (*(char *)(iVar2 + 0x175 + iVar4) == '\x01') break;
          *(undefined1 *)(iVar2 + 0x175 + iVar4) = 1;
          goto LAB_004df949;
        case 3:
          if (*(char *)(iVar2 + 0x181 + iVar4) != '\x01') {
            *(undefined1 *)(iVar2 + 0x181 + iVar4) = 1;
            goto LAB_004df949;
          }
          break;
        case 4:
          if (*(char *)(iVar2 + 0x179 + iVar4) != '\x01') {
            *(undefined1 *)(iVar2 + 0x179 + iVar4) = 1;
            goto LAB_004df949;
          }
          break;
        default:
          cVar6 = pcVar9[iVar4];
joined_r0x004df943:
          if (cVar6 != '\x01') {
            pcVar9[iVar4] = '\x01';
LAB_004df949:
            *(undefined1 *)(iVar2 + 0x174) = 1;
          }
        }
LAB_004df950:
        iVar12 = iVar12 + 0x60;
        uStack_78 = uStack_78 - 1;
      } while (uStack_78 != 0);
    }
  }
  if (local_6c != (undefined4 *)0x0) {
    piVar11 = local_6c + 1;
    *piVar11 = *piVar11 + -1;
    if (*piVar11 == 0) {
      local_6c[1] = 0xffffffff;
      (**(code **)*local_6c)(1);
    }
  }
  return 1;
}


