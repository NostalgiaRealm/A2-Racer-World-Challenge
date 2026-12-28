
/* ==== FUN_004301d0 @ 004301d0 ==== 
 * signature: undefined FUN_004301d0(void)
 * body: 004301d0-004302b9
 */

void FUN_004301d0(int param_1,undefined4 param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  
  do {
    iVar2 = *(int *)(param_1 + 8);
    fVar3 = *(float *)(iVar2 + 8);
    if (((param_3 - *(float *)(param_1 + 0x14)) + param_4) - *(float *)(param_1 + 0x18) <= fVar3)
    break;
    puVar4 = *(undefined4 **)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *(int *)(iVar2 + 4));
    FUN_004262a0(puVar4[1]);
    puVar4[1] = 0xffff;
    *(float *)(param_1 + 0x10) = fVar3;
    fVar1 = *(float *)(param_1 + 0x14);
    for (fVar3 = fVar3 + *(float *)(param_1 + 0x18); 1.0 < fVar3; fVar3 = fVar3 - 1.0) {
      fVar1 = fVar1 + 1.0;
    }
    FUN_00425970(fVar1,fVar3);
    (**(code **)*puVar4)(param_2);
  } while (*(int *)(*(int *)(param_1 + 4) + 4) != 1);
  FUN_00425970(param_3,param_4);
  return;
}


