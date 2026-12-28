
/* ==== FUN_004c1cd0 @ 004c1cd0 ==== 
 * signature: undefined FUN_004c1cd0(void)
 * body: 004c1cd0-004c1e5e
 */

float10 __thiscall FUN_004c1cd0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float local_8;
  
  local_8 = 1000.0;
  iVar5 = FUN_004b74f0(param_1 + 0x100,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),0xffffffff);
  iVar6 = __ftol();
  iVar9 = 0;
  if (0 < iVar6) {
    do {
      if (iVar5 == 0) break;
      uVar7 = __ftol(0,*(ushort *)(param_1 + 0xdc) - 1);
      iVar8 = FUN_004c0280(uVar7);
      fVar1 = *(float *)(*(int *)(param_1 + 0xd8) + iVar8 * 4);
      fVar4 = *(float *)(param_2 + 0x24) - *(float *)(iVar5 + 0x24);
      fVar3 = *(float *)(param_2 + 0x28) - *(float *)(iVar5 + 0x28);
      fVar2 = *(float *)(param_2 + 0x2c) - *(float *)(iVar5 + 0x2c);
      fVar2 = ABS(SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2)) * *(float *)(param_1 + 0xe4);
      fVar1 = SQRT(fVar1 * fVar1 - (fVar2 + fVar2));
      if (fVar1 < local_8) {
        local_8 = fVar1;
      }
      iVar5 = FUN_004b74f0(param_1 + 0x100,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),0xffffffff)
      ;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  return (float10)local_8;
}


