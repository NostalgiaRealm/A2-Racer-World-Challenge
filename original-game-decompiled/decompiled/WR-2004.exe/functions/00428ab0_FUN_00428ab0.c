
/* ==== FUN_00428ab0 @ 00428ab0 ==== 
 * signature: undefined FUN_00428ab0(void)
 * body: 00428ab0-00428c2d
 */

void FUN_00428ab0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  
  if ((*(byte *)(*(int *)(param_1 + 0x28) + 0x78) & 7) == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
    iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
    FUN_00428c30(param_1 + 0x18,*(undefined4 *)(iVar3 + 0xf8),*(undefined4 *)(iVar3 + 0xfc),
                 0x2edbe6ff);
  }
  else {
    if ((*(byte *)(*(int *)(param_1 + 0x44) + 0x78) & 7) != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x98);
      iVar4 = *(int *)(*(int *)(param_1 + 0x44) + 0x98);
      fVar5 = *(float *)(iVar3 + 0x168) + *(float *)(iVar3 + 0x160) + 1e-10;
      fVar1 = *(float *)(iVar4 + 0x168);
      fVar2 = *(float *)(iVar4 + 0x160);
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
      fVar2 = fVar1 + fVar2 + 1e-10;
      fVar1 = fVar2 * 0.1 + fVar5;
      fVar2 = fVar5 * 0.1 + fVar2;
      param_2 = param_2 / (fVar2 + fVar1);
      uVar6 = FUN_00425fc0(param_1 + 0x18,
                           param_2 * fVar1 + *(float *)(*(int *)(param_1 + 0x28) + 0x5c));
      *(undefined4 *)(param_1 + 0x1c) = uVar6;
      uVar6 = FUN_00425fc0(param_1 + 0x34,
                           param_2 * fVar2 + *(float *)(*(int *)(param_1 + 0x44) + 0x5c));
      *(undefined4 *)(param_1 + 0x38) = uVar6;
      return;
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
    iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
    FUN_00428c30(param_1 + 0x18,*(undefined4 *)(iVar3 + 0xf8),*(undefined4 *)(iVar3 + 0xfc),param_2)
    ;
    param_2 = 1e-10;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 0x18);
  FUN_00428c30(param_1 + 0x34,*(undefined4 *)(iVar3 + 0xf8),*(undefined4 *)(iVar3 + 0xfc),param_2);
  return;
}


