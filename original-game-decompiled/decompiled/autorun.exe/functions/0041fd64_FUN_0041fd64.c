
/* ==== FUN_0041fd64 @ 0041fd64 ==== 
 * signature: undefined __register FUN_0041fd64(int * param_1, int param_2)
 * body: 0041fd64-0041fdd9
 */

void FUN_0041fd64(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00424a2c((int)param_1,&local_8);
  cVar1 = FUN_0043a0f4(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),local_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_00402f3c(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      FUN_00402f3c(param_1,extraout_EDX_00,extraout_ECX_00);
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_0041fdc4;
    }
  }
  FUN_0042a024((int)param_1,param_2);
LAB_0041fdc4:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041fde1;
  pcStack_1c = (code *)0x41fdd9;
  FUN_004039e8(&local_8);
  return;
}


