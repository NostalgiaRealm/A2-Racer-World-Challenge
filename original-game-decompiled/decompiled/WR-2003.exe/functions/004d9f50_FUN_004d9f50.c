
/* ==== FUN_004d9f50 @ 004d9f50 ==== 
 * signature: undefined FUN_004d9f50(void)
 * body: 004d9f50-004da25e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d9f50(int *param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  byte bVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float10 fVar13;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [36];
  
  piVar2 = *(int **)(param_1[0x22] + 0x14);
  iVar5 = *(int *)(param_1[10] + 0x54);
  (**(code **)(*param_1 + 0x5c))();
  cVar4 = FUN_004c01b0();
  if (param_2 == -1) {
    FUN_004a2eb0();
    iVar5 = FUN_004c0650(piVar2 + 0x23,(uint)(cVar4 == '\0'));
    if (iVar5 == 0) {
      return;
    }
    if ((char)param_1[0xb7] == '\0') {
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar5 = *(int *)(iVar5 + 0xc);
      }
    }
    else if (*(int *)(iVar5 + 0x18) != 0) {
      iVar5 = *(int *)(iVar5 + 0x18);
    }
  }
  else {
    iVar5 = *(int *)(*(int *)(iVar5 + 8) + param_2 * 4);
  }
  if (iVar5 != 0) {
    if (param_4 == '\0') {
      bVar8 = (byte)(*(uint *)(iVar5 + 0x1c) >> 3);
    }
    else {
      bVar8 = (byte)(*(uint *)(iVar5 + 0x1c) >> 2);
    }
    piVar1 = (int *)(iVar5 + 8);
    if ((bVar8 & 1) == 0 || *(short *)(iVar5 + 0x34) != 0) {
      iVar6 = *(int *)(*(int *)(param_1[10] + 0x60) + 0x14);
      iVar10 = *piVar1;
      do {
        iVar5 = *(int *)(*(int *)(iVar6 + 8) + iVar10 * 4);
        uVar11 = (uint)*(ushort *)(iVar5 + 100);
        iVar12 = 0;
        if (uVar11 != 0) {
          piVar9 = *(int **)(iVar5 + 0x60);
          do {
            iVar5 = *piVar9;
            if ((*(uint *)(iVar5 + 0x20) == (uint)(cVar4 == '\0')) &&
               (*(short *)(iVar5 + 0x34) == 0)) {
              if (param_4 == '\0') {
                bVar8 = (byte)(*(uint *)(iVar5 + 0x1c) >> 3);
              }
              else {
                bVar8 = (byte)(*(uint *)(iVar5 + 0x1c) >> 2);
              }
              if ((bVar8 & 1) != 0) goto LAB_004da08d;
            }
            iVar12 = iVar12 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar12 < (int)uVar11);
        }
        iVar10 = (iVar10 + 1) % (int)(uint)*(ushort *)(iVar6 + 0xc);
      } while (iVar10 != *piVar1);
    }
    else {
LAB_004da08d:
      pfVar7 = (float *)(iVar5 + 0x24);
      fStack_48 = *pfVar7;
      fStack_44 = *(float *)(iVar5 + 0x28);
      fStack_40 = _DAT_00644aac * *(float *)(*(int *)(param_1[10] + 0x5c) + 0x24) +
                  *(float *)(iVar5 + 0x2c);
      fStack_54 = 0.0;
      fStack_50 = 0.0;
      fStack_4c = 0.0;
      if (param_3 == '\0') {
        iVar6 = *(int *)(iVar5 + 0x18);
        if (iVar6 != 0) {
          fStack_54 = *(float *)(iVar6 + 0x24) - *pfVar7;
          fStack_50 = *(float *)(iVar6 + 0x28) - *(float *)(iVar5 + 0x28);
          fStack_4c = *(float *)(iVar6 + 0x2c) - *(float *)(iVar5 + 0x2c);
        }
      }
      else {
        iVar6 = *(int *)(iVar5 + 0xc);
        if (iVar6 != 0) {
          fStack_54 = *(float *)(iVar6 + 0x24) - *pfVar7;
          fStack_50 = *(float *)(iVar6 + 0x28) - *(float *)(iVar5 + 0x28);
          fStack_4c = *(float *)(iVar6 + 0x2c) - *(float *)(iVar5 + 0x2c);
        }
      }
      uStack_3c = 0;
      uStack_38 = 0x3f800000;
      uStack_34 = 0;
      fVar13 = (float10)FUN_0048bea0(&uStack_3c,&fStack_54);
      FUN_005b4dd0((float)fVar13);
      if (DAT_00665908 == 0) {
        iVar5 = FUN_00423d90(0x38);
        if (iVar5 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      if (*(char *)(DAT_00665908 + 0x28) != '\0') {
        uVar3 = *(undefined4 *)(param_1[10] + 0x38);
        if (DAT_00665908 == 0) {
          iVar5 = FUN_00423d90(0x38);
          if (iVar5 == 0) {
            DAT_00665908 = 0;
          }
          else {
            DAT_00665908 = FUN_004ccf70();
          }
        }
        iVar5 = DAT_00665908;
        if (DAT_00665908 == 0) {
          iVar6 = FUN_00423d90(0x38);
          if (iVar6 == 0) {
            DAT_00665908 = 0;
          }
          else {
            DAT_00665908 = FUN_004ccf70();
          }
        }
        pfVar7 = (float *)FUN_004ae1a0(auStack_30,&fStack_48,*(undefined4 *)(DAT_00665908 + 0x30),
                                       *(undefined4 *)(iVar5 + 0x2c),uVar3);
        fStack_48 = *pfVar7;
        fStack_44 = pfVar7[1];
        fStack_40 = pfVar7[2];
      }
      (**(code **)(*piVar2 + 0x14))(&fStack_48,auStack_24);
    }
  }
  return;
}


