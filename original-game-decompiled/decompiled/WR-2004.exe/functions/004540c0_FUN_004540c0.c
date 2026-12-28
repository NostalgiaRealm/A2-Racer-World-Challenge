
/* ==== FUN_004540c0 @ 004540c0 ==== 
 * signature: undefined FUN_004540c0(void)
 * body: 004540c0-00454503
 */

void __thiscall FUN_004540c0(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint local_b0;
  float fStack_a4;
  float fStack_a0;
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
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_44;
  float local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  fVar2 = 1.0 - param_4;
  local_b0 = 0;
  piVar7 = local_7c;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_b0 == *(uint *)(param_1 + 0x6c))) {
        FUN_0044ca40(param_1 + 0xc0,param_1 + 0xe4);
      }
      cVar4 = FUN_00453da0(param_2,local_b0);
      if (cVar4 != '\0') {
        piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + local_b0 * 4) + 0x30);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_0065897c) goto LAB_00454178;
          }
          piVar7 = (int *)0x0;
        }
LAB_00454178:
        local_44 = (float)piVar7[0x14];
        local_40 = (float)piVar7[0x15];
        local_3c = (float)piVar7[0x16];
        FUN_0058c7e0(piVar7 + 0xb);
        fStack_54 = (float)piVar7[0x17];
        if ((*(char *)(param_1 + 0x84) != '\0') && (local_b0 == *(uint *)(param_1 + 0x6c))) {
          iVar1 = *(int *)(param_1 + 0x70);
          puVar6 = (undefined4 *)(iVar1 + 0x54);
          puVar11 = (undefined4 *)(param_1 + 0xc0);
          for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar1 + 0x78);
          *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar1 + 0x7c);
          *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar1 + 0x80);
          FUN_0044ca40(*(int *)(param_1 + 0x7c) + 0xc0,*(int *)(param_1 + 0x7c) + 0xe4);
        }
      }
      cVar5 = FUN_00453da0(param_3,local_b0);
      if (cVar5 != '\0') {
        fStack_60 = (float)piVar7[0x14];
        fStack_5c = (float)piVar7[0x15];
        fStack_58 = (float)piVar7[0x16];
        FUN_0058c7e0(piVar7 + 0xb);
        local_7c = (int *)piVar7[0x17];
        if ((*(char *)(param_1 + 0x84) != '\0') && (local_b0 == *(uint *)(param_1 + 0x6c))) {
          iVar1 = *(int *)(param_1 + 0x7c);
          iVar9 = *(int *)(param_1 + 0x70);
          puVar6 = (undefined4 *)(iVar9 + 0x54);
          puVar11 = (undefined4 *)(iVar1 + 0xc0);
          for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(iVar9 + 0x78);
          *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(iVar9 + 0x7c);
          *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(iVar9 + 0x80);
        }
      }
      if ((cVar4 != '\0') && (cVar5 != '\0')) {
        fStack_14 = fStack_58 * param_4;
        fStack_24 = local_40 * fVar2;
        fStack_20 = local_3c * fVar2;
        fStack_50 = local_44 * fVar2 + fStack_60 * param_4;
        fStack_4c = fStack_24 + fStack_5c * param_4;
        fStack_48 = fStack_20 + fStack_14;
        if (fStack_38 * local_70 +
            fStack_34 * fStack_6c + fStack_30 * fStack_68 + fStack_2c * fStack_64 < 0.0) {
          pfVar8 = (float *)FUN_0058c390(auStack_10);
          local_70 = *pfVar8;
          fStack_6c = pfVar8[1];
          fStack_68 = pfVar8[2];
          fStack_64 = pfVar8[3];
        }
        FUN_005acee0(&fStack_a4,param_4,&local_70,&fStack_38);
        fStack_74 = fStack_9c + fStack_9c;
        piVar7[0x14] = (int)fStack_50;
        fVar3 = fStack_98 + fStack_98;
        piVar7[0x15] = (int)fStack_4c;
        piVar7[0x16] = (int)fStack_48;
        fStack_80 = fStack_a4 * (fStack_a0 + fStack_a0);
        fStack_94 = fStack_a4 * fStack_74;
        fStack_88 = fStack_a4 * fVar3;
        fStack_8c = fStack_a0 * (fStack_a0 + fStack_a0);
        fStack_84 = fStack_a0 * fStack_74;
        fStack_90 = fStack_a0 * fVar3;
        fStack_74 = fStack_9c * fStack_74;
        fStack_78 = fStack_9c * fVar3;
        piVar7[0xb] = (int)(1.0 - (fStack_74 + fStack_98 * fVar3));
        piVar7[0xe] = (int)(fStack_84 + fStack_88);
        piVar7[0x11] = (int)(fStack_90 - fStack_94);
        FUN_00409630(1,fStack_84 - fStack_88,1.0 - (fStack_98 * fVar3 + fStack_8c),
                     fStack_78 + fStack_80);
        FUN_00409630(2,fStack_90 + fStack_94,fStack_78 - fStack_80,1.0 - (fStack_74 + fStack_8c));
        piVar7[0x17] = (int)ABS((float)local_7c * param_4 + fStack_54 * fVar2);
      }
      local_b0 = local_b0 + 1;
    } while (local_b0 < *(uint *)(param_1 + 0x38));
  }
  return;
}


