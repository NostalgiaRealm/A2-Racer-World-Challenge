
/* ==== FUN_0048fbea @ 0048fbea ==== 
 * signature: undefined FUN_0048fbea(void)
 * body: 0048fbea-0048fbef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0048fbea(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char unaff_BL;
  int unaff_ESI;
  float *pfVar9;
  int iVar10;
  char in_CF;
  ushort uStack_88;
  ushort uStack_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  *(char *)(unaff_ESI + -0x3d) = *(char *)(unaff_ESI + -0x3d) + unaff_BL + in_CF;
  fVar1 = _DAT_00640a0c * *param_3;
  fVar2 = _DAT_00640a0c * param_3[1];
  fVar3 = _DAT_00640a0c * param_3[2];
  uStack_88 = 0;
  uStack_86 = 0;
  uStack_84 = 0;
  uStack_82 = 0;
  pfVar9 = &fStack_80;
  iVar10 = 8;
  fVar4 = _DAT_00640a0c * *param_2;
  fVar5 = _DAT_00640a0c * param_2[1];
  fVar6 = _DAT_00640a0c * param_2[2];
  do {
    if (uStack_88 <= uStack_86) {
      FUN_00429870();
    }
    *(float **)(CONCAT22(uStack_82,uStack_84) + (uint)uStack_86 * 4) = pfVar9;
    uStack_86 = uStack_86 + 1;
    pfVar9 = pfVar9 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  fStack_80 = fVar1;
  fStack_7c = fVar2;
  fStack_78 = fVar3;
  fStack_70 = fVar4;
  fStack_6c = fVar2;
  fStack_68 = fVar3;
  fStack_60 = fVar1;
  fStack_5c = fVar5;
  fStack_58 = fVar3;
  fStack_50 = fVar4;
  fStack_4c = fVar5;
  fStack_48 = fVar3;
  fStack_40 = fVar1;
  fStack_3c = fVar2;
  fStack_38 = fVar6;
  fStack_30 = fVar4;
  fStack_2c = fVar2;
  fStack_28 = fVar6;
  fStack_20 = fVar1;
  fStack_1c = fVar5;
  fStack_18 = fVar6;
  fStack_10 = fVar4;
  fStack_c = fVar5;
  fStack_8 = fVar6;
  uVar7 = FUN_005d9d70(&uStack_88);
  puVar8 = (undefined4 *)FUN_00423d90(8);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *puVar8 = &PTR_FUN_00617c8c;
    puVar8[1] = uVar7;
  }
  pfVar9 = (float *)CONCAT22(uStack_82,uStack_84);
  *(undefined4 *)(param_1 + 0x10) = uVar7;
  if ((pfVar9 != &fStack_80) && (pfVar9 != (float *)0x0)) {
    FUN_00423dd0(pfVar9);
  }
  return puVar8;
}


