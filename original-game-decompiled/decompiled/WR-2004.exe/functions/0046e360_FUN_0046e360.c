
/* ==== FUN_0046e360 @ 0046e360 ==== 
 * signature: undefined FUN_0046e360(void)
 * body: 0046e360-0046e4ef
 */

void __fastcall FUN_0046e360(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  undefined1 *puVar10;
  float local_c;
  int local_8;
  undefined1 local_4 [4];
  
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x6c);
  }
  puVar6 = (undefined4 *)(iVar4 + 0x2c);
  puVar7 = (undefined4 *)(param_1 + 0x8c);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  pfVar8 = &local_c;
  FUN_00478330(s_RotationPeriod_0063157c,&DAT_0063158c);
  FUN_00479110(pfVar8);
  iVar4 = FUN_00475480();
  *(float *)(param_1 + 0xb0) = (float)iVar4 * 0.01;
  FUN_00475e70();
  pfVar8 = &local_c;
  FUN_00478330(s_RotationVectorX_0063156c,&DAT_0063158c);
  FUN_00479110(pfVar8);
  iVar4 = FUN_00475480();
  fVar1 = (float)iVar4 * 0.01;
  FUN_00475e70();
  piVar9 = &local_8;
  FUN_00478330(s_RotationVectorY_0063155c,&DAT_0063158c);
  FUN_00479110(piVar9);
  local_c = (float)FUN_00475480();
  fVar2 = (float)(int)local_c * 0.01;
  FUN_00475e70();
  puVar10 = local_4;
  FUN_00478330(s_RotationVectorZ_0063154c,&DAT_0063158c);
  FUN_00479110(puVar10);
  local_8 = FUN_00475480();
  local_c = (float)local_8 * 0.01;
  FUN_00475e70();
  fVar3 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + local_c * local_c);
  if (0.0 < fVar3) {
    fVar3 = 1.0 / fVar3;
    *(float *)(param_1 + 0xb4) = fVar1 * fVar3;
    *(float *)(param_1 + 0xb8) = fVar2 * fVar3;
    *(float *)(param_1 + 0xbc) = fVar3 * local_c;
    return;
  }
  return;
}


