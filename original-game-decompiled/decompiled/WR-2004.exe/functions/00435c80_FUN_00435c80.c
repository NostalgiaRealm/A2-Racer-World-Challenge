
/* ==== FUN_00435c80 @ 00435c80 ==== 
 * signature: undefined FUN_00435c80(void)
 * body: 00435c80-00435d44
 */

void __thiscall FUN_00435c80(int param_1,float param_2,float param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if ((*(char *)(param_1 + 0x7c) < '\b') &&
     (fVar5 = ((param_2 - *(float *)(param_1 + 0x84)) + param_3) - *(float *)(param_1 + 0x88),
     fVar5 != 0.0)) {
    FUN_00423dc0(param_1 + 0xf0,param_1 + 0x100,fVar5 * *(float *)(param_1 + 0x8c));
    FUN_00423b40(param_4);
    fVar1 = *(float *)(param_1 + 0xe4);
    fVar2 = *(float *)(param_1 + 0xd4);
    fVar3 = *(float *)(param_1 + 0xe8);
    fVar4 = *(float *)(param_1 + 0xd8);
    param_4[0xc] = fVar5 * *(float *)(param_1 + 0xe0) + *(float *)(param_1 + 0xd0);
    param_4[0xd] = fVar5 * fVar1 + fVar2;
    param_4[0xe] = fVar5 * fVar3 + fVar4;
    return;
  }
  puVar7 = (undefined4 *)(param_1 + 0x110);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_4 = *puVar7;
    puVar7 = puVar7 + 1;
    param_4 = param_4 + 1;
  }
  return;
}


