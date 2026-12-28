
/* ==== FUN_0060c710 @ 0060c710 ==== 
 * signature: undefined FUN_0060c710(void)
 * body: 0060c710-0060ccae
 */

void __fastcall FUN_0060c710(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_0060c0b0();
  if (*(char *)(param_1 + 0x9c) == '\0') {
    puVar14 = (undefined4 *)
              (**(int **)(*(int *)(param_1 + 0xa4) + 0x38) +
              *(int *)(*(int *)(param_1 + 0xa4) + 0x2c));
    for (uVar11 = *(int *)(param_1 + 0xb4) * *(int *)(param_1 + 0xb0) & 0x3fffffff; uVar11 != 0;
        uVar11 = uVar11 - 1) {
      *puVar14 = 0xffffffff;
      puVar14 = puVar14 + 1;
    }
    for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
      *(undefined1 *)puVar14 = 0xff;
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    FUN_0060d040(*(undefined4 *)(param_1 + 0x2c));
    piVar7 = (int *)(*(int *)(param_1 + 0xa4) + 0x44);
    *piVar7 = *piVar7 + 1;
  }
  else {
    FUN_0060ccb0();
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0x2c) + 0x28);
  FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xc0),fVar1 * *(float *)(param_1 + 0xc4),
               fVar1 * *(float *)(param_1 + 200));
  iVar12 = *(int *)(param_1 + 0x2c);
  FUN_0040e7d0(*(float *)(iVar12 + 0x1c) - local_60,*(float *)(iVar12 + 0x20) - local_5c,
               *(float *)(iVar12 + 0x24) - local_58);
  if (*(char *)(param_1 + 0x18) == '\0') {
    fVar1 = *(float *)(param_1 + 0xb8);
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xe0),fVar1 * *(float *)(param_1 + 0xe4),
                 fVar1 * *(float *)(param_1 + 0xe8));
    fVar1 = *(float *)(param_1 + 0xb8);
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xd0),fVar1 * *(float *)(param_1 + 0xd4),
                 fVar1 * *(float *)(param_1 + 0xd8));
    FUN_0040e7d0(local_6c - local_60,local_68 - local_5c,local_64 - local_58);
    FUN_0040e7d0(local_54 + local_48,local_50 + local_44,local_4c + local_40);
    fVar1 = *(float *)(param_1 + 0xb8);
    local_28 = local_34;
    local_30 = local_3c;
    local_2c = local_38;
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xe0),fVar1 * *(float *)(param_1 + 0xe4),
                 fVar1 * *(float *)(param_1 + 0xe8));
    fVar1 = *(float *)(param_1 + 0xb8);
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xd0),fVar1 * *(float *)(param_1 + 0xd4),
                 fVar1 * *(float *)(param_1 + 0xd8));
    FUN_0040e7d0(local_6c - local_3c,local_68 - local_38,local_64 - local_34);
    FUN_0040e7d0(local_48 - local_54,local_44 - local_50,local_40 - local_4c);
    fVar1 = *(float *)(param_1 + 0xb8);
    local_1c = local_58;
    local_24 = local_60;
    local_20 = local_5c;
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xe0),fVar1 * *(float *)(param_1 + 0xe4),
                 fVar1 * *(float *)(param_1 + 0xe8));
    fVar1 = *(float *)(param_1 + 0xb8);
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xd0),fVar1 * *(float *)(param_1 + 0xd4),
                 fVar1 * *(float *)(param_1 + 0xd8));
    FUN_0040e7d0(local_3c + local_6c,local_68 + local_38,local_64 + local_34);
    FUN_0040e7d0(local_48 + local_54,local_44 + local_50,local_40 + local_4c);
    fVar1 = *(float *)(param_1 + 0xb8);
    local_10 = local_58;
    local_18 = local_60;
    local_14 = local_5c;
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xe0),fVar1 * *(float *)(param_1 + 0xe4),
                 fVar1 * *(float *)(param_1 + 0xe8));
    fVar1 = *(float *)(param_1 + 0xb8);
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0xd0),fVar1 * *(float *)(param_1 + 0xd4),
                 fVar1 * *(float *)(param_1 + 0xd8));
    FUN_0040e7d0(local_3c + local_6c,local_68 + local_38,local_64 + local_34);
    FUN_0040e7d0(local_48 - local_54,local_44 - local_50,local_40 - local_4c);
    fVar1 = *(float *)(param_1 + 200);
    fVar2 = *(float *)(param_1 + 0x40);
    fVar3 = *(float *)(param_1 + 0xc4);
    fVar4 = *(float *)(param_1 + 0x3c);
    local_c = local_60;
    local_8 = local_5c;
    fVar5 = *(float *)(param_1 + 0x38);
    iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0xec) + 0x1c);
    fVar6 = *(float *)(param_1 + 0xc0);
    local_4 = local_58;
    pfVar15 = &local_2c;
    iVar13 = 4;
    do {
      fVar8 = (*(float *)(param_1 + 0x44) -
              (pfVar15[-1] * *(float *)(param_1 + 0x38) +
              *(float *)(param_1 + 0x40) * pfVar15[1] + *(float *)(param_1 + 0x3c) * *pfVar15)) *
              (1.0 / (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2));
      FUN_0040e7d0(*(float *)(param_1 + 0x38) * 0.1,*(float *)(param_1 + 0x3c) * 0.1,
                   *(float *)(param_1 + 0x40) * 0.1);
      FUN_0040e7d0(fVar8 * *(float *)(param_1 + 0xc0),fVar8 * *(float *)(param_1 + 0xc4),
                   fVar8 * *(float *)(param_1 + 200));
      FUN_0040e7d0(local_3c + pfVar15[-1],local_38 + *pfVar15,local_34 + pfVar15[1]);
      puVar10 = (undefined4 *)FUN_00411f00(&local_60,&local_48);
      puVar14 = (undefined4 *)((iVar12 - (int)&local_2c) + (int)pfVar15);
      *puVar14 = *puVar10;
      puVar14[1] = puVar10[1];
      pfVar15 = pfVar15 + 3;
      iVar13 = iVar13 + -1;
      puVar14[2] = puVar10[2];
    } while (iVar13 != 0);
  }
  piVar7 = *(int **)(*(int *)(param_1 + 0x2c) + 0x18);
  for (piVar9 = (int *)piVar7[6]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[6]) {
    piVar7 = piVar9;
  }
  if (*(int **)(*(int *)(param_1 + 0x54) + 0x18) != piVar7) {
    (**(code **)(*piVar7 + 0x9c))(*(int *)(param_1 + 0x54),0);
    FUN_0056bf90(0,1);
  }
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x50) + 0xec) + 0x2e) = 0xffff;
  FUN_0056bf90(0,1);
  return;
}


