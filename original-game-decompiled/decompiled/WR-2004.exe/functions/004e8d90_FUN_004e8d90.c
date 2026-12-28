
/* ==== FUN_004e8d90 @ 004e8d90 ==== 
 * signature: undefined FUN_004e8d90(void)
 * body: 004e8d90-004e8e1c
 */

void __thiscall FUN_004e8d90(int param_1,undefined4 param_2,int param_3,float param_4)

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
  fVar3 = (float10)FUN_004785c0(s_Frequency_00638a1c,param_4);
  *(float *)(param_1 + 4) = (float)fVar3;
  FUN_00475330(&param_4,s_BoltMaterial_d_00638efc,iVar1);
  uVar2 = FUN_004787b0(&param_3,s_CloneMaterialFrom_00638ee8,&param_4);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  return;
}


