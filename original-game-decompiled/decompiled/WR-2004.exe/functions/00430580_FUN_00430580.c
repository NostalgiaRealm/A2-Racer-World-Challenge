
/* ==== FUN_00430580 @ 00430580 ==== 
 * signature: undefined FUN_00430580(void)
 * body: 00430580-004306c0
 */

void __thiscall FUN_00430580(int param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_2 + 0xfc);
  fVar1 = *(float *)(param_2 + 0x108);
  iVar3 = *(int *)(param_2 + 4);
  for (fVar6 = *(float *)(param_2 + 0xac) + *(float *)(param_2 + 0x10c); 1.0 < fVar6;
      fVar6 = fVar6 - 1.0) {
    fVar1 = fVar1 + 1.0;
  }
  *(float *)(param_2 + 0x100) = fVar1;
  *(float *)(param_2 + 0x104) = fVar6;
  iVar4 = *(int *)(iVar3 + 8);
  fVar1 = *(float *)(param_2 + 0x10c) + *(float *)(param_2 + 0x108);
  uVar2 = *(ushort *)(iVar4 + 0xe);
  while (uVar2 != 0xffff) {
    iVar5 = *(int *)(iVar4 + 4);
    iVar7 = (uint)uVar2 * 0x10;
    iVar8 = iVar7 + iVar5;
    uVar2 = *(ushort *)(iVar8 + 4);
    *(float *)(iVar8 + 8) = *(float *)(iVar7 + 8 + iVar5) - fVar1;
  }
  *(float *)(*(int *)(iVar3 + 8) + 8) = *(float *)(*(int *)(iVar3 + 8) + 8) - fVar1;
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_2 + 0x10c);
  *(undefined4 *)(iVar3 + 0x10) = 0;
  FUN_00425be0(*(undefined4 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x10c));
  uVar9 = FUN_00425fc0(param_1,((*(float *)(param_2 + 0x100) -
                                *(float *)(*(int *)(param_2 + 4) + 0x14)) +
                               *(float *)(param_2 + 0x104)) -
                               *(float *)(*(int *)(param_2 + 4) + 0x18));
  *(undefined4 *)(param_1 + 4) = uVar9;
  return;
}


