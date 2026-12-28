
/* ==== FUN_005831e0 @ 005831e0 ==== 
 * signature: undefined FUN_005831e0(void)
 * body: 005831e0-0058342b
 */

undefined4 * __thiscall
FUN_005831e0(undefined4 *param_1,undefined4 param_2,ushort param_3,uint param_4,float *param_5,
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
  bool bVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  
  iVar12 = (int)param_5;
  iVar11 = param_4;
  uVar18 = (uint)param_3;
  uVar19 = 0;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_0061313c;
  pfVar13 = (float *)thunk_FUN_00479a60(uVar18 * 4);
  pfVar14 = (float *)thunk_FUN_00479a60(uVar18 * 0xc);
  bVar10 = param_3 != 0;
  _param_3 = pfVar13;
  param_4 = uVar18;
  param_5 = pfVar14;
  if (bVar10) {
    do {
      pfVar1 = (float *)(iVar12 + (uint)*(ushort *)(iVar11 + (uVar19 + 1 & 0xffff) * 2) * 0xc);
      pfVar2 = (float *)(iVar12 + (uint)*(ushort *)(iVar11 + (uVar19 & 0xffff) * 2) * 0xc);
      pfVar3 = (float *)(iVar12 + (uint)*(ushort *)(iVar11 + (uVar19 + 2 & 0xffff) * 2) * 0xc);
      uVar19 = uVar19 + 3;
      fVar5 = (pfVar3[2] - pfVar2[2]) * (pfVar1[1] - pfVar2[1]) -
              (pfVar3[1] - pfVar2[1]) * (pfVar1[2] - pfVar2[2]);
      fVar6 = (pfVar1[2] - pfVar2[2]) * (*pfVar3 - *pfVar2) -
              (pfVar3[2] - pfVar2[2]) * (*pfVar1 - *pfVar2);
      fVar4 = (pfVar3[1] - pfVar2[1]) * (*pfVar1 - *pfVar2) -
              (pfVar1[1] - pfVar2[1]) * (*pfVar3 - *pfVar2);
      *_param_3 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4) * 0.5;
      fVar4 = pfVar2[1];
      fVar5 = pfVar1[1];
      fVar6 = pfVar2[2];
      fVar7 = pfVar1[2];
      param_4 = param_4 - 1;
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      *param_5 = (*pfVar2 + *pfVar1 + *pfVar3) * 0.33333334;
      param_5[1] = (fVar4 + fVar5 + fVar8) * 0.33333334;
      param_5[2] = (fVar6 + fVar7 + fVar9) * 0.33333334;
      _param_3 = _param_3 + 1;
      param_5 = param_5 + 3;
    } while (param_4 != 0);
  }
  iVar15 = thunk_FUN_00479a60(uVar18 * 4);
  iVar16 = 0;
  if (uVar18 != 0) {
    do {
      *(int *)(iVar15 + iVar16 * 4) = iVar16;
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)uVar18);
  }
  uVar17 = thunk_FUN_00479a60(uVar18 * 4);
  FUN_00583430(param_2,iVar11,iVar12,param_6,pfVar13,pfVar14,0,uVar18 - 1,iVar15,uVar17,param_7);
  thunk_FUN_00479b20(uVar17);
  thunk_FUN_00479b20(iVar15);
  thunk_FUN_00479b20(pfVar14);
  thunk_FUN_00479b20(pfVar13);
  param_1[0x22] = 0;
  return param_1;
}


