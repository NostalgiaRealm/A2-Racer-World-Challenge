
/* ==== FUN_004ac0e0 @ 004ac0e0 ==== 
 * signature: undefined FUN_004ac0e0(void)
 * body: 004ac0e0-004ac675
 */

void __thiscall FUN_004ac0e0(int *param_1,int *param_2,int param_3,char param_4)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined1 *puVar12;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  int *local_b8;
  float *local_b4;
  float *local_b0;
  float *local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined4 local_6c [9];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 local_24 [36];
  
  piVar1 = (int *)*param_1;
  puVar6 = &DAT_006589b4;
  puVar10 = local_6c;
  for (iVar8 = 9; local_b8 = param_1, local_c4 = DAT_00658938, local_c0 = DAT_0065893c,
      local_bc = DAT_00658940, piVar3 = param_2, iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  }
  for (; (piVar3 != piVar1 && (piVar3 != (int *)0x0)); piVar3 = (int *)piVar3[6]) {
    pfVar5 = &local_c4;
    puVar12 = local_78;
    FUN_005ad5b0(local_84,piVar3 + 0x14);
    pfVar5 = (float *)FUN_00411d90(puVar12,pfVar5);
    local_c4 = *pfVar5;
    local_c0 = pfVar5[1];
    local_bc = pfVar5[2];
    puVar6 = (undefined4 *)FUN_005ad420(local_24,local_6c);
    puVar10 = local_6c;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  cVar4 = FUN_005bd720(&DAT_00658938);
  if (cVar4 != '\0') {
    cVar4 = FUN_005ad390(&DAT_006589b4);
    bVar2 = false;
    if (cVar4 != '\0') goto LAB_004ac1db;
  }
  bVar2 = true;
LAB_004ac1db:
  uVar9 = 0;
  if (*(short *)(param_2[0x3b] + 0x34) != 0) {
    do {
      (**(code **)(*param_2 + 0xb8))(uVar9,&local_ac,&local_b0,&local_b4);
      if (bVar2) {
        pfVar5 = (float *)FUN_005ad5b0(auStack_48,local_ac);
        fStack_e8 = local_c4 + *pfVar5;
        fStack_e4 = local_c0 + pfVar5[1];
        fStack_e0 = local_bc + pfVar5[2];
        fStack_a8 = fStack_e8;
        fStack_a4 = fStack_e4;
        fStack_a0 = fStack_e0;
        pfVar5 = (float *)FUN_005ad5b0(auStack_3c,local_b0);
        FUN_004fa7b0(local_c4 + *pfVar5,local_c0 + pfVar5[1],local_bc + pfVar5[2]);
        fStack_dc = fStack_90;
        fStack_d8 = fStack_8c;
        fStack_d4 = fStack_88;
        pfVar5 = (float *)FUN_005ad5b0(auStack_30,local_b4);
        FUN_004fa7b0(local_c4 + *pfVar5,local_c0 + pfVar5[1],local_bc + pfVar5[2]);
        fStack_d0 = fStack_9c;
        fStack_cc = fStack_98;
        fStack_c8 = fStack_94;
      }
      else {
        fStack_e8 = *local_ac;
        fStack_e4 = local_ac[1];
        fStack_e0 = local_ac[2];
        fStack_dc = *local_b0;
        fStack_d8 = local_b0[1];
        fStack_d4 = local_b0[2];
        fStack_d0 = *local_b4;
        fStack_cc = local_b4[1];
        fStack_c8 = local_b4[2];
      }
      iVar8 = __ftol();
      fStack_e8 = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_e4 = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_e0 = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_dc = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_d8 = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_d4 = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_d0 = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      fStack_cc = (float)iVar8 * 0.1;
      iVar8 = __ftol();
      piVar1 = local_b8;
      fStack_c8 = (float)iVar8 * 0.1;
      if (param_3 == 2) {
        if (param_4 == '\0') {
LAB_004ac62b:
          FUN_004f73f0(&fStack_e8);
          FUN_004f73f0(&fStack_dc);
        }
        else {
          if ((short)local_b8[3] == 0) {
LAB_004ac518:
            if ((uint)*(ushort *)((int)piVar1 + 0xe) < *(ushort *)(piVar1 + 3) + 1) {
              uVar7 = FUN_0050ae50(*(ushort *)(piVar1 + 3) + 1);
              FUN_0041b900(uVar7);
            }
            pfVar5 = (float *)(piVar1[2] + (uint)*(ushort *)(piVar1 + 3) * 0xc);
            if (pfVar5 != (float *)0x0) {
              *pfVar5 = fStack_e8;
              pfVar5[1] = fStack_e4;
              pfVar5[2] = fStack_e0;
            }
            *(short *)(piVar1 + 3) = (short)piVar1[3] + 1;
          }
          else {
            FUN_00409570(local_84,&fStack_e8);
            fVar11 = (float10)FUN_00408710();
            if ((float10)0.001 <= fVar11) goto LAB_004ac518;
          }
          if ((short)piVar1[3] == 0) {
LAB_004ac594:
            FUN_004f73f0(&fStack_dc);
          }
          else {
            FUN_00409570(local_78,&fStack_dc);
            fVar11 = (float10)FUN_00408710();
            if ((float10)0.001 <= fVar11) goto LAB_004ac594;
          }
          cVar4 = FUN_004abf10(&fStack_d0);
          if (cVar4 != '\0') goto LAB_004ac656;
        }
LAB_004ac64f:
        FUN_004f73f0(&fStack_d0);
      }
      else {
        if ((param_3 != 1) || (param_4 == '\0')) goto LAB_004ac62b;
        cVar4 = FUN_004abf60(&fStack_e8,&fStack_dc,&fStack_d0);
        if ((cVar4 == '\0') &&
           (cVar4 = FUN_004abd90(&fStack_e8,&fStack_dc,&fStack_d0), cVar4 == '\0')) {
          FUN_004f73f0(&fStack_e8);
          FUN_004f73f0(&fStack_dc);
          goto LAB_004ac64f;
        }
      }
LAB_004ac656:
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(param_2[0x3b] + 0x34));
  }
  return;
}


