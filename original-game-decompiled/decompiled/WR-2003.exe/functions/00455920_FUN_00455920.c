
/* ==== FUN_00455920 @ 00455920 ==== 
 * signature: undefined FUN_00455920(void)
 * body: 00455920-00455d5e
 */

void __thiscall FUN_00455920(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint local_ac;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int *local_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  fVar2 = 1.0 - param_4;
  local_ac = 0;
  piVar9 = local_7c;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_ac == *(uint *)(param_1 + 0x6c))) {
        FUN_0044e1c0(param_1 + 0xc0,param_1 + 0xe4);
      }
      cVar6 = FUN_00455610(param_2,local_ac);
      if (cVar6 != '\0') {
        piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + local_ac * 4) + 0x30);
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          for (puVar8 = (undefined4 *)(**(code **)(*piVar9 + 4))(); puVar8 != (undefined4 *)0x0;
              puVar8 = (undefined4 *)puVar8[1]) {
            if (puVar8 == &DAT_00667000) goto LAB_004559d3;
          }
          piVar9 = (int *)0x0;
        }
LAB_004559d3:
        local_60 = (float)piVar9[0x14];
        local_5c = (float)piVar9[0x15];
        local_58 = (float)piVar9[0x16];
        FUN_00593530(piVar9 + 0xb);
        fStack_3c = (float)piVar9[0x17];
        if ((*(char *)(param_1 + 0x84) != '\0') && (local_ac == *(uint *)(param_1 + 0x6c))) {
          iVar1 = *(int *)(param_1 + 0x70);
          puVar8 = (undefined4 *)(iVar1 + 0x54);
          puVar13 = (undefined4 *)(param_1 + 0xc0);
          for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar13 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar13 = puVar13 + 1;
          }
          *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar1 + 0x78);
          *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar1 + 0x7c);
          *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar1 + 0x80);
          FUN_0044e1c0(*(int *)(param_1 + 0x7c) + 0xc0,*(int *)(param_1 + 0x7c) + 0xe4);
        }
      }
      cVar7 = FUN_00455610(param_3,local_ac);
      if (cVar7 != '\0') {
        fStack_54 = (float)piVar9[0x14];
        fStack_50 = (float)piVar9[0x15];
        fStack_4c = (float)piVar9[0x16];
        FUN_00593530(piVar9 + 0xb);
        local_7c = (int *)piVar9[0x17];
        if ((*(char *)(param_1 + 0x84) != '\0') && (local_ac == *(uint *)(param_1 + 0x6c))) {
          iVar1 = *(int *)(param_1 + 0x7c);
          iVar11 = *(int *)(param_1 + 0x70);
          puVar8 = (undefined4 *)(iVar11 + 0x54);
          puVar13 = (undefined4 *)(iVar1 + 0xc0);
          for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar13 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar13 = puVar13 + 1;
          }
          *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(iVar11 + 0x78);
          *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(iVar11 + 0x7c);
          *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(iVar11 + 0x80);
        }
      }
      if ((cVar6 != '\0') && (cVar7 != '\0')) {
        fStack_24 = fStack_50 * param_4;
        fStack_20 = fStack_4c * param_4;
        fStack_18 = local_5c * fVar2;
        fStack_14 = local_58 * fVar2;
        fStack_48 = local_60 * fVar2 + fStack_54 * param_4;
        fStack_44 = fStack_18 + fStack_24;
        fStack_40 = fStack_14 + fStack_20;
        if (fStack_38 * local_70 +
            fStack_34 * fStack_6c + fStack_30 * fStack_68 + fStack_2c * fStack_64 < 0.0) {
          pfVar10 = (float *)FUN_00593090(auStack_10);
          local_70 = *pfVar10;
          fStack_6c = pfVar10[1];
          fStack_68 = pfVar10[2];
          fStack_64 = pfVar10[3];
        }
        FUN_005b4950(&fStack_9c,param_4,&local_70,&fStack_38);
        fVar3 = fStack_94 + fStack_94;
        piVar9[0x14] = (int)fStack_48;
        piVar9[0x15] = (int)fStack_44;
        piVar9[0x16] = (int)fStack_40;
        fVar4 = fStack_90 + fStack_90;
        fStack_84 = fStack_9c * (fStack_98 + fStack_98);
        fStack_8c = fStack_9c * fVar3;
        fStack_88 = fStack_9c * fVar4;
        fStack_80 = fStack_98 * (fStack_98 + fStack_98);
        fStack_78 = fStack_98 * fVar4;
        fVar5 = fStack_94 * fVar3;
        fStack_74 = fStack_94 * fVar4;
        piVar9[0xb] = (int)(1.0 - (fStack_90 * fVar4 + fVar5));
        piVar9[0xe] = (int)(fStack_98 * fVar3 + fStack_88);
        piVar9[0x11] = (int)(fStack_78 - fStack_8c);
        FUN_00409770(1,fStack_98 * fVar3 - fStack_88,1.0 - (fStack_90 * fVar4 + fStack_80),
                     fStack_74 + fStack_84);
        FUN_00409770(2,fStack_78 + fStack_8c,fStack_74 - fStack_84,1.0 - (fVar5 + fStack_80));
        piVar9[0x17] = (int)ABS((float)local_7c * param_4 + fStack_3c * fVar2);
      }
      local_ac = local_ac + 1;
    } while (local_ac < *(uint *)(param_1 + 0x38));
  }
  return;
}


