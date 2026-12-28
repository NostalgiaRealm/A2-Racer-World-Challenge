
/* ==== FUN_004330dc @ 004330dc ==== 
 * signature: undefined __register FUN_004330dc(int * param_1, int param_2, uint param_3)
 * body: 004330dc-00433125
 */

void FUN_004330dc(int *param_1,int param_2,uint param_3)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004133e0(param_2,(int *)&local_8,param_3);
  sVar1 = FUN_0043271c(local_8);
  FUN_00434bfc(param_1,sVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043312d;
  pcStack_18 = (code *)0x433125;
  FUN_004039e8((int *)&local_8);
  return;
}


