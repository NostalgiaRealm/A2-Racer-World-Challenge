
/* ==== FUN_00429420 @ 00429420 ==== 
 * signature: undefined FUN_00429420(void)
 * body: 00429420-004295a5
 */

void FUN_00429420(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((*(byte *)(*(int *)(param_1 + 0x28) + 0x78) & 7) == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
    iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
    FUN_004295b0(param_1 + 0x18,*(undefined4 *)(iVar6 + 0xf8),*(undefined4 *)(iVar6 + 0xfc),
                 0x2edbe6ff);
    iVar6 = *(int *)(param_1 + 0x44);
  }
  else {
    if ((*(byte *)(*(int *)(param_1 + 0x44) + 0x78) & 7) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 0x98);
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 0x98);
      fVar4 = *(float *)(iVar6 + 0x168) + *(float *)(iVar6 + 0x160) + 1e-10;
      fVar1 = *(float *)(iVar3 + 0x168);
      fVar2 = *(float *)(iVar3 + 0x160);
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
      fVar2 = fVar1 + fVar2 + 1e-10;
      fVar1 = fVar2 * 0.1 + fVar4;
      fVar2 = fVar4 * 0.1 + fVar2;
      param_2 = param_2 / (fVar2 + fVar1);
      uVar5 = FUN_00426890(param_1 + 0x18,
                           param_2 * fVar1 + *(float *)(*(int *)(param_1 + 0x28) + 0x5c));
      *(undefined4 *)(param_1 + 0x1c) = uVar5;
      uVar5 = FUN_00426890(param_1 + 0x34,
                           param_2 * fVar2 + *(float *)(*(int *)(param_1 + 0x44) + 0x5c));
      *(undefined4 *)(param_1 + 0x38) = uVar5;
      return;
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
    iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
    FUN_004295b0(param_1 + 0x18,*(undefined4 *)(iVar6 + 0xf8),*(undefined4 *)(iVar6 + 0xfc),param_2)
    ;
    iVar6 = *(int *)(param_1 + 0x44);
    param_2 = 1e-10;
  }
  FUN_004295b0(param_1 + 0x34,*(undefined4 *)(*(int *)(iVar6 + 0x18) + 0xf8),
               *(undefined4 *)(*(int *)(iVar6 + 0x18) + 0xfc),param_2);
  return;
}


