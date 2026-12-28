
/* ==== FUN_004b6a80 @ 004b6a80 ==== 
 * signature: undefined FUN_004b6a80(void)
 * body: 004b6a80-004b6bdb
 */

void __thiscall FUN_004b6a80(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  fVar1 = *(float *)(param_2 + 0x60);
  fVar2 = *(float *)(param_2 + 0x6c);
  if ((((fVar1 < 0.0001) && (-0.0001 < fVar1)) && (fVar2 < 0.0001)) && (-0.0001 < fVar2)) {
    fVar1 = 1.0;
  }
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  if (fVar4 <= 1e-06) {
    fVar1 = 0.0;
    fVar2 = 0.0;
    fVar4 = 0.0;
  }
  else {
    fVar4 = 1.0 / fVar4;
    fVar1 = fVar1 * fVar4;
    fVar2 = fVar4 * fVar2;
    fVar4 = fVar4 * 0.0;
  }
  fVar1 = *(float *)(param_1 + 0x48) * fVar1 +
          *(float *)(param_1 + 0x60) * fVar4 + *(float *)(param_1 + 0x54) * fVar2 + 1.0;
  if (0.0 <= fVar1) {
    if (2.0 < fVar1) {
      fVar1 = 2.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  FUN_005ad280(-(DAT_00658798 * fVar1 * 0.5));
  iVar3 = *(int *)(param_1 + 0x44);
  puVar5 = (undefined4 *)FUN_005ad420(local_24,local_48);
  puVar7 = (undefined4 *)(iVar3 + 0x2c);
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x60))(0xbf800000,1);
  return;
}


