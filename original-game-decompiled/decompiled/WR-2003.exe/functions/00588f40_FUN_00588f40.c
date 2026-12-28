
/* ==== FUN_00588f40 @ 00588f40 ==== 
 * signature: undefined FUN_00588f40(void)
 * body: 00588f40-005891db
 */

undefined4 * __thiscall
FUN_00588f40(undefined4 *param_1,undefined4 param_2,ushort param_3,float *param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float *local_58;
  uint local_54;
  
  iVar11 = (int)param_4;
  uVar10 = param_3;
  uVar18 = (uint)param_3;
  uVar19 = 0;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_0061f044;
  pfVar12 = (float *)FUN_00423d90(uVar18 * 4);
  _param_3 = (float *)FUN_00423d90(uVar18 * 0xc);
  if (_param_3 == (float *)0x0) {
    _param_3 = (float *)0x0;
  }
  if (uVar10 != 0) {
    local_58 = _param_3;
    param_4 = pfVar12;
    local_54 = uVar18;
    do {
      uVar16 = (uint)*(ushort *)(iVar11 + (uVar19 + 1 & 0xffff) * 2);
      uVar20 = uVar19 + 2;
      pfVar1 = (float *)(param_5 + (uint)*(ushort *)(iVar11 + (uVar19 & 0xffff) * 2) * 0xc);
      pfVar2 = (float *)(param_5 + uVar16 * 0xc);
      fVar4 = *(float *)(param_5 + uVar16 * 0xc) - *pfVar1;
      uVar19 = uVar19 + 3;
      pfVar3 = (float *)(param_5 + (uint)*(ushort *)(iVar11 + (uVar20 & 0xffff) * 2) * 0xc);
      fVar6 = (pfVar3[2] - pfVar1[2]) * (pfVar2[1] - pfVar1[1]) -
              (pfVar3[1] - pfVar1[1]) * (pfVar2[2] - pfVar1[2]);
      fVar5 = (pfVar2[2] - pfVar1[2]) * (*pfVar3 - *pfVar1) - (pfVar3[2] - pfVar1[2]) * fVar4;
      fVar4 = (pfVar3[1] - pfVar1[1]) * fVar4 - (pfVar2[1] - pfVar1[1]) * (*pfVar3 - *pfVar1);
      *param_4 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5) * 0.5;
      fVar4 = pfVar1[1];
      param_4 = param_4 + 1;
      fVar5 = pfVar2[1];
      fVar6 = pfVar1[2];
      fVar7 = pfVar2[2];
      local_54 = local_54 - 1;
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      *local_58 = (*pfVar1 + *pfVar2 + *pfVar3) * 0.33333334;
      local_58[1] = (fVar4 + fVar5 + fVar8) * 0.33333334;
      local_58[2] = (fVar6 + fVar7 + fVar9) * 0.33333334;
      local_58 = local_58 + 3;
    } while (local_54 != 0);
  }
  piVar13 = (int *)FUN_00423d90(uVar18 * 4);
  iVar17 = 0;
  piVar14 = piVar13;
  if (uVar18 != 0) {
    do {
      *piVar14 = iVar17;
      iVar17 = iVar17 + 1;
      piVar14 = piVar14 + 1;
    } while (iVar17 < (int)uVar18);
  }
  uVar15 = FUN_00423d90(uVar18 * 4);
  FUN_005891e0(param_2,iVar11,param_5,param_6,pfVar12,_param_3,0,uVar18 - 1,piVar13,uVar15,param_7);
  FUN_00423dd0(uVar15);
  FUN_00423dd0(piVar13);
  FUN_00423dd0(_param_3);
  FUN_00423dd0(pfVar12);
  param_1[0x22] = 0;
  return param_1;
}


