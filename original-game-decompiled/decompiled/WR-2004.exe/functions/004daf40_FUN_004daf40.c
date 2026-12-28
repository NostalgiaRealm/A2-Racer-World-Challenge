
/* ==== FUN_004daf40 @ 004daf40 ==== 
 * signature: undefined FUN_004daf40(void)
 * body: 004daf40-004db5d8
 */

undefined4 __thiscall FUN_004daf40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined1 uStack_75;
  int iStack_74;
  int *local_70;
  float local_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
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
  
  local_70 = *(int **)(param_1 + 0x20);
  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x94);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28);
  local_6c = *(float *)(param_1 + 0x24);
  uVar5 = FUN_00480530();
  FUN_004fa7b0(local_70,local_6c,uVar5);
  iVar10 = 0;
  local_28 = 0;
  local_6c = (float)(uint)*(ushort *)(iVar1 + 0x154);
  local_2c = uVar6;
  if (local_6c != 0.0) {
    do {
      cVar4 = FUN_004a11d0();
      if (cVar4 == '\0') goto LAB_004dafd1;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_6c);
  }
  if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(*(int *)(param_1 + 0x34) + 0x6c);
  }
  (**(code **)(*piVar9 + 0x60))(0xbf800000,1);
LAB_004dafd1:
  if ((*(int *)(DAT_00657358 + 0x44) <= *(int *)(param_1 + 0x1c)) &&
     (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 100))) {
    local_70 = (int *)(*(int *)(param_1 + 0x34) + 0xc0);
    FUN_005ad7e0(local_24);
    local_6c = 0.0;
    if (*(short *)(iVar1 + 0xc0) != 0) {
      iStack_74 = 0;
      do {
        iVar10 = *(int *)(*(int *)(iVar1 + 0xbc) + 4 + iStack_74);
        fStack_60 = (float)local_70[0x56];
        fStack_5c = (float)local_70[0x57];
        fStack_58 = (float)local_70[0x58];
        FUN_005ad5b0(&fStack_54,&fStack_60);
        FUN_004cf500(local_70 + 0x40,&fStack_54,local_24,local_70 + iVar10 * 0x10,
                     *(undefined4 *)(iVar1 + 0x11c),local_38);
        local_6c = (float)((int)local_6c + 1);
        iStack_74 = iStack_74 + 0x60;
      } while ((int)local_6c < (int)(uint)*(ushort *)(iVar1 + 0xc0));
    }
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x68)) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x20);
  }
  if (((*(int *)(param_1 + 0x58) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x5c))
      ) || (*(int *)(param_1 + 0x5c) == -0x40800000)) {
    if (*(int *)(iVar1 + 0x14c) != 0) {
      FUN_004d6ca0(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),*(int *)(iVar1 + 0x11c) + 0x50,
                   local_38);
    }
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x20);
  }
  if ((*(int *)(param_1 + 0x44) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x48)))
  {
    uVar6 = FUN_004d3be0(local_38,*(undefined4 *)(param_1 + 0x34),2,iVar1 + 0x194);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    if (*(int *)(param_1 + 0x4c) < 1) goto LAB_004db199;
    uVar6 = FUN_004d3be0(local_38,*(undefined4 *)(param_1 + 0x34),
                         *(int *)(DAT_00657358 + 0x30) <= *(int *)(param_1 + 0x1c),iVar1 + 0x194);
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar6;
LAB_004db199:
  if ((*(int *)(param_1 + 0x50) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x54)))
  {
    if (DAT_0065739c == 0) {
      iVar10 = thunk_FUN_00479a60(0x38);
      if (iVar10 == 0) {
        DAT_0065739c = 0;
      }
      else {
        DAT_0065739c = FUN_004c91d0();
      }
    }
    if (*(char *)(DAT_0065739c + 1) != '\0') {
      if (*(char *)(iVar1 + 0x1b0) != '\0') {
        FUN_004cdf20(*(int *)(param_1 + 0x34) + 0xc0,*(int *)(param_1 + 0x34) + 0x98);
      }
      FUN_004cdfb0();
    }
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(int *)(DAT_00657358 + 0x3c) <= *(int *)(param_1 + 0x1c)) {
    local_6c = (float)CONCAT31(local_6c._1_3_,1);
    FUN_004bf620(iVar1 + 0x20c);
    if (local_70 != (int *)0x0) {
      iVar10 = local_70[1];
      local_70[1] = iVar10 + -1;
      if (iVar10 + -1 == 0) {
        FUN_00401e00();
      }
      if (*(int *)(DAT_00657358 + 0x48) <= *(int *)(param_1 + 0x1c)) {
        FUN_004dcd50(local_38,*(undefined4 *)(param_1 + 0x34));
        local_6c = (float)((uint)local_6c & 0xffffff00);
      }
      FUN_004dcfd0(local_38,*(undefined4 *)(param_1 + 0x34),param_3,local_6c);
    }
  }
  FUN_004d4000(local_38);
  puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x34) + 0x94) + 0x210);
  puStack_64 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
    local_6c = local_38[0] - (float)puVar2[7];
    iVar10 = 0;
    puVar2[7] = local_38[0];
    if (*(short *)(puVar2 + 4) != 0) {
      do {
        FUN_004dd1a0(local_6c);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(uint)*(ushort *)(puVar2 + 4));
    }
  }
  local_6c = (float)(uint)*(ushort *)(iVar1 + 0x154);
  if (local_6c != 0.0) {
    iVar10 = 0;
    do {
      cVar4 = FUN_004a11d0();
      if (cVar4 == '\0') goto LAB_004db36f;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_6c);
  }
  if ((*(int *)(param_1 + 0x3c) == 1) && (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x40)))
  {
    FUN_004ce9a0(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),1,local_38);
    if (*(int *)(param_1 + 0x40) == -0x40800000) {
      if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x6c);
      }
      FUN_004dad60(uVar6);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
  }
LAB_004db36f:
  if (DAT_0065739c == 0) {
    iVar10 = thunk_FUN_00479a60(0x38);
    if (iVar10 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if ((*(char *)(DAT_0065739c + 0xb) != '\0') &&
     (piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x34) + 0x28) + 0x60), local_70 = piVar9,
     piVar9 != (int *)0x0)) {
    pcVar7 = (char *)(iVar1 + 0x181);
    do {
      if (*pcVar7 != '\0') {
        *pcVar7 = '\0';
        *(undefined1 *)(iVar1 + 0x174) = 1;
      }
      pcVar7 = pcVar7 + 1;
    } while ((int)(pcVar7 + (-0x181 - iVar1)) < 4);
    pcVar7 = (char *)(iVar1 + 0x185);
    pcVar8 = pcVar7;
    do {
      if (*pcVar8 != '\0') {
        *pcVar8 = '\0';
        *(undefined1 *)(iVar1 + 0x174) = 1;
      }
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-0x185 - iVar1)) < 4);
    pcVar8 = (char *)(iVar1 + 0x179);
    do {
      if (*pcVar8 != '\0') {
        *pcVar8 = '\0';
        *(undefined1 *)(iVar1 + 0x174) = 1;
      }
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-0x179 - iVar1)) < 4);
    pcVar8 = (char *)(iVar1 + 0x175);
    do {
      if (*pcVar8 != '\0') {
        *pcVar8 = '\0';
        *(undefined1 *)(iVar1 + 0x174) = 1;
      }
      pcVar8 = pcVar8 + 1;
    } while ((int)(pcVar8 + (-0x175 - iVar1)) < 4);
    uStack_68 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34);
    if (*(ushort *)(iVar1 + 0xc0) != 0) {
      iStack_74 = 0;
      local_6c = (float)(uint)*(ushort *)(iVar1 + 0xc0);
      do {
        iVar10 = *(int *)(iStack_74 + 4 + *(int *)(iVar1 + 0xbc));
        if ((iVar10 == 2) || (iVar10 == 3)) {
          iVar3 = *(int *)(iStack_74 + *(int *)(iVar1 + 0xbc));
          fStack_60 = *(float *)(iVar3 + 0x84);
          fStack_5c = *(float *)(iVar3 + 0x88);
          fStack_58 = *(float *)(iVar3 + 0x8c);
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          (**(code **)(*piVar9 + 0x50))(&fStack_60,&uStack_48,&uStack_75,&fStack_54,uStack_68);
          if (40000.0 < (fStack_54 - fStack_60) * (fStack_54 - fStack_60) +
                        (fStack_50 - fStack_5c) * (fStack_50 - fStack_5c) +
                        (fStack_4c - fStack_58) * (fStack_4c - fStack_58)) {
            uStack_75 = 0;
          }
          switch(uStack_75) {
          default:
            if (pcVar7[iVar10] != '\x01') {
              pcVar7[iVar10] = '\x01';
LAB_004db592:
              *(undefined1 *)(iVar1 + 0x174) = 1;
            }
            break;
          case 1:
            if (*(char *)(iVar1 + 0x175 + iVar10) != '\x01') {
              *(undefined1 *)(iVar1 + 0x175 + iVar10) = 1;
              goto LAB_004db592;
            }
            break;
          case 3:
            if (*(char *)(iVar1 + 0x181 + iVar10) != '\x01') {
              *(undefined1 *)(iVar1 + 0x181 + iVar10) = 1;
              goto LAB_004db592;
            }
            break;
          case 4:
            if (*(char *)(iVar1 + 0x179 + iVar10) != '\x01') {
              *(undefined1 *)(iVar1 + 0x179 + iVar10) = 1;
              goto LAB_004db592;
            }
          }
        }
        iStack_74 = iStack_74 + 0x60;
        local_6c = (float)((int)local_6c - 1);
      } while (local_6c != 0.0);
    }
  }
  if (puStack_64 != (undefined4 *)0x0) {
    piVar9 = puStack_64 + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      puStack_64[1] = 0xffffffff;
      (**(code **)*puStack_64)(1);
    }
  }
  return 1;
}


