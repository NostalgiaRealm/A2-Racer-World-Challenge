
/* ==== FUN_0042a691 @ 0042a691 ==== 
 * signature: undefined __register FUN_0042a691(int * param_1, int param_2, int param_3)
 * body: 0042a691-0042a693
 */

void FUN_0042a691(int *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x42a6a9;
  FUN_004275cc((int)param_1);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_0042a64c((int)param_1,param_2,param_3);
  FUN_004246a8(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042a6ec;
  pcStack_18 = (code *)0x42a6e4;
  FUN_004275d4((int)param_1);
  return;
}


