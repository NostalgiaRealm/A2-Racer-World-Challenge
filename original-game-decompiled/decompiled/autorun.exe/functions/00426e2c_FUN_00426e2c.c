
/* ==== FUN_00426e2c @ 00426e2c ==== 
 * signature: undefined __register FUN_00426e2c(int * param_1, int * param_2)
 * body: 00426e2c-00426e6b
 */

void FUN_00426e2c(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x426e3e;
  FUN_004275cc((int)param_1);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00423f7c(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00426e73;
  pcStack_14 = (code *)0x426e6b;
  FUN_004275d4((int)param_1);
  return;
}


