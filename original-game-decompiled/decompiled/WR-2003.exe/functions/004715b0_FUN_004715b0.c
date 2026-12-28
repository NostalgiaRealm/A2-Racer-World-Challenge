
/* ==== FUN_004715b0 @ 004715b0 ==== 
 * signature: undefined FUN_004715b0(void)
 * body: 004715b0-0047165d
 */

void __thiscall FUN_004715b0(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x3c) + 0x140c);
  if (iVar4 == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = *(byte *)((uint)*(byte *)(param_4 + 0x10) +
                     iVar4 + (uint)*(byte *)(param_3 + 0x10) * 0x100);
  }
  fVar5 = (float10)FUN_004845f0();
  if ((float10)0.0 < fVar5) {
    iVar4 = *(int *)(param_1 + 0x3c);
    fVar5 = (float10)FUN_00484600();
    fVar1 = *(float *)(iVar4 + 0x1418);
    fVar6 = (float10)FUN_004845f0();
    fVar2 = *(float *)(param_1 + 0x78);
    *param_2 = (float)(((float10)(float)(fVar5 * (float10)fVar1 - (float10)bVar3) /
                       (fVar6 * (float10)*(float *)(iVar4 + 0x141c))) *
                      (float10)*(float *)(param_1 + 0x78));
    param_2[1] = fVar2;
    return;
  }
  param_2[1] = *(float *)(param_1 + 0x78);
  *param_2 = 0.0;
  return;
}


