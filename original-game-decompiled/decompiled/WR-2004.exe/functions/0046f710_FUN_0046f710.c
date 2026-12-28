
/* ==== FUN_0046f710 @ 0046f710 ==== 
 * signature: undefined FUN_0046f710(void)
 * body: 0046f710-0046f7b1
 */

void __thiscall FUN_0046f710(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  byte bVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 0x140c);
  if (iVar3 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)((uint)*(byte *)(param_4 + 0x10) +
                     iVar3 + (uint)*(byte *)(param_3 + 0x10) * 0x100);
  }
  fVar5 = (float10)FUN_00482530();
  if ((float10)0.0 < fVar5) {
    iVar3 = *(int *)(param_1 + 0x3c);
    fVar5 = (float10)FUN_00482540();
    fVar1 = *(float *)(iVar3 + 0x1418);
    fVar6 = (float10)FUN_00482530();
    fVar2 = *(float *)(param_1 + 0x78);
    *param_2 = (float)(((float10)(float)(fVar5 * (float10)fVar1 - (float10)bVar4) /
                       (fVar6 * (float10)*(float *)(iVar3 + 0x141c))) *
                      (float10)*(float *)(param_1 + 0x78));
    param_2[1] = fVar2;
    return;
  }
  param_2[1] = *(float *)(param_1 + 0x78);
  *param_2 = 0.0;
  return;
}


