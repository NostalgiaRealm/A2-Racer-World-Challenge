
/* ==== FUN_00431780 @ 00431780 ==== 
 * signature: undefined FUN_00431780(void)
 * body: 00431780-004318d7
 */

void __thiscall FUN_00431780(int *param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  iVar2 = *(int *)(param_2 + 0x98);
  iVar3 = *(int *)(param_3 + 0x98);
  pfVar1 = (float *)(iVar2 + 0x140);
  fVar4 = *(float *)(*(int *)(param_2 + 0x18) + 0xac);
  local_28 = *(float *)(iVar3 + 0x148) - *(float *)(iVar2 + 0x148);
  fVar5 = *(float *)(iVar3 + 0x140) - *pfVar1;
  FUN_0041ee80();
  fVar6 = (float10)(**(code **)(*param_1 + 0x14))(param_2,param_3);
  fStack_4 = (float)fVar6;
  if (*(int *)(iVar2 + 0x7c) * 0x1000000 < 0x8000000) {
    fStack_20 = -(*(float *)(iVar2 + 0x20) * fStack_4);
    local_28 = fStack_20 * fVar4;
    fStack_24 = (float)param_1 * fStack_20;
    fStack_20 = fVar5 * fStack_20;
    FUN_004341b0(pfVar1,&local_28);
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    FUN_00434150(&fStack_18);
  }
  if (*(int *)(iVar3 + 0x7c) * 0x1000000 < 0x8000000) {
    fStack_10 = *(float *)(iVar3 + 0x20) * fStack_4;
    fStack_18 = fStack_10 * fVar4;
    fStack_14 = (float)param_1 * fStack_10;
    fStack_10 = fVar5 * fStack_10;
    FUN_004341b0(pfVar1,&fStack_18);
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    FUN_00434150(&local_28);
  }
  return;
}


