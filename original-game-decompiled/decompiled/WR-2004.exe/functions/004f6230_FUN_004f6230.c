
/* ==== FUN_004f6230 @ 004f6230 ==== 
 * signature: undefined FUN_004f6230(void)
 * body: 004f6230-004f62c5
 */

void __fastcall FUN_004f6230(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  bool bVar7;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + 0x10);
  fVar2 = *(float *)(*(int *)(param_1 + 0x1c) + 0xc);
  iVar3 = FUN_0055420a();
  fVar2 = (fVar1 - fVar2) * (float)(iVar3 % 10000) * 0.0001 + fVar2;
  *(float *)(param_1 + 0x10) = fVar2;
  *(float *)(param_1 + 0xc) = fVar2;
  uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + 0x18);
  iVar3 = uVar6 - 1;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      iVar4 = FUN_0055420a();
      sVar5 = (short)(iVar4 % (1 - iVar3)) + (short)iVar3;
    }
    else {
      sVar5 = 0;
    }
  }
  else {
    iVar3 = FUN_0055420a();
    sVar5 = (short)(iVar3 % (int)uVar6);
  }
  *(short *)(param_1 + 0x14) = sVar5;
  uVar6 = FUN_0055420a();
  uVar6 = uVar6 & 0x80000001;
  bVar7 = uVar6 == 0;
  if ((int)uVar6 < 0) {
    bVar7 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
  }
  *(bool *)(param_1 + 0x16) = !bVar7;
  return;
}


