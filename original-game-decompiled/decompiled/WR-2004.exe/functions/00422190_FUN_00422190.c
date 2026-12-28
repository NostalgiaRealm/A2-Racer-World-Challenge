
/* ==== FUN_00422190 @ 00422190 ==== 
 * signature: undefined FUN_00422190(void)
 * body: 00422190-00422233
 */

void __thiscall FUN_00422190(int param_1,float *param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
  fVar2 = *(float *)(iVar1 + 0xf8);
  fVar3 = *(float *)(iVar1 + 0xfc);
  pfVar4 = *(float **)(param_1 + 0xc);
  if (pfVar4 != (float *)0x0) {
    FUN_004262a0(*(undefined4 *)(param_1 + 4));
    uVar5 = FUN_00425fc0(param_1,(((fVar2 - *pfVar4) + fVar3) - pfVar4[1]) * pfVar4[2] + pfVar4[4] +
                                 param_3);
    *(undefined4 *)(param_1 + 4) = uVar5;
    return;
  }
  *(float **)(param_1 + 0xc) = param_2;
  uVar5 = FUN_00425fc0(param_1,(((fVar2 - *param_2) + fVar3) - param_2[1]) * param_2[2] + param_2[4]
                               + param_3);
  *(undefined4 *)(param_1 + 4) = uVar5;
  return;
}


