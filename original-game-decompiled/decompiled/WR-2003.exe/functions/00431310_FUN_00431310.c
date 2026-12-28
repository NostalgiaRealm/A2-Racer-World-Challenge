
/* ==== FUN_00431310 @ 00431310 ==== 
 * signature: undefined FUN_00431310(void)
 * body: 00431310-00431455
 */

void __thiscall FUN_00431310(int param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_2 + 0xfc);
  fVar1 = *(float *)(param_2 + 0x108);
  for (fVar5 = *(float *)(param_2 + 0xac) + *(float *)(param_2 + 0x10c); 1.0 < fVar5;
      fVar5 = fVar5 - 1.0) {
    fVar1 = fVar1 + 1.0;
  }
  *(float *)(param_2 + 0x100) = fVar1;
  *(float *)(param_2 + 0x104) = fVar5;
  iVar4 = *(int *)(iVar3 + 8);
  fVar1 = *(float *)(param_2 + 0x10c) + *(float *)(param_2 + 0x108);
  uVar2 = *(ushort *)(iVar4 + 0xe);
  while (uVar2 != 0xffff) {
    iVar6 = (uint)uVar2 * 0x10 + *(int *)(iVar4 + 4);
    uVar2 = *(ushort *)(iVar6 + 4);
    if (iVar6 == 0) break;
    *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) - fVar1;
  }
  *(float *)(*(int *)(iVar3 + 8) + 8) = *(float *)(*(int *)(iVar3 + 8) + 8) - fVar1;
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_2 + 0x10c);
  *(undefined4 *)(iVar3 + 0x10) = 0;
  FUN_00426460(*(undefined4 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x10c));
  uVar7 = FUN_00426890(param_1,((*(float *)(param_2 + 0x100) -
                                *(float *)(*(int *)(param_2 + 4) + 0x14)) +
                               *(float *)(param_2 + 0x104)) -
                               *(float *)(*(int *)(param_2 + 4) + 0x18));
  *(undefined4 *)(param_1 + 4) = uVar7;
  return;
}


