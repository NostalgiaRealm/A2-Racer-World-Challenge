
/* ==== FUN_0043a0f4 @ 0043a0f4 ==== 
 * signature: undefined __register FUN_0043a0f4(undefined4 param_1, int param_2)
 * body: 0043a0f4-0043a151
 */

void FUN_0043a0f4(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_c;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00437514(param_2,(int *)&local_8);
  pcVar1 = local_8;
  FUN_00403b90((int *)&local_c,param_1);
  FUN_00407b40(local_c,pcVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043a159;
  pcStack_1c = (code *)0x43a151;
  FUN_00403a0c((int *)&local_c,2);
  return;
}


