
/* ==== FUN_004ed390 @ 004ed390 ==== 
 * signature: undefined FUN_004ed390(void)
 * body: 004ed390-004ed41c
 */

void __thiscall FUN_004ed390(int param_1,undefined4 param_2,int param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = param_3;
  if (param_4 == 0.0) {
    param_4 = *(float *)(param_1 + 4);
  }
  else {
    param_4 = *(float *)((int)param_4 + 0xc) / (float)(param_3 + 1);
  }
  fVar3 = (float10)FUN_0047a910(s_Frequency_00646e74,param_4);
  *(float *)(param_1 + 4) = (float)fVar3;
  FUN_004774b0(&param_4,s_BoltMaterial_d_0064734c,iVar1);
  uVar2 = FUN_0047ab00(&param_3,s_CloneMaterialFrom_00647338,&param_4);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_004780a0();
  return;
}


