
/* ==== FUN_004fac40 @ 004fac40 ==== 
 * signature: undefined FUN_004fac40(void)
 * body: 004fac40-004facd7
 */

void __fastcall FUN_004fac40(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  bool bVar7;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + 0x10);
  fVar2 = *(float *)(*(int *)(param_1 + 0x1c) + 0xc);
  iVar3 = FUN_00559d5a();
  fVar2 = (fVar1 - fVar2) * (float)(iVar3 % 10000) * 0.0001 + fVar2;
  *(float *)(param_1 + 0x10) = fVar2;
  *(float *)(param_1 + 0xc) = fVar2;
  uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + 0x18);
  iVar3 = uVar5 - 1;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      iVar4 = FUN_00559d5a();
      sVar6 = (short)(iVar4 % (1 - iVar3)) + (short)iVar3;
    }
    else {
      sVar6 = 0;
    }
  }
  else {
    iVar3 = FUN_00559d5a();
    sVar6 = (short)(iVar3 % (int)uVar5);
  }
  *(short *)(param_1 + 0x14) = sVar6;
  uVar5 = FUN_00559d5a();
  uVar5 = uVar5 & 0x80000001;
  bVar7 = uVar5 == 0;
  if ((int)uVar5 < 0) {
    bVar7 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
  }
  *(bool *)(param_1 + 0x16) = !bVar7;
  return;
}


