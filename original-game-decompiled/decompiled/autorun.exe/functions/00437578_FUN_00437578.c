
/* ==== FUN_00437578 @ 00437578 ==== 
 * signature: undefined __register FUN_00437578(undefined4 * param_1, undefined4 * param_2)
 * body: 00437578-004375d0
 */

void FUN_00437578(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0043747c(param_2,(int *)&local_8);
  puVar1 = local_8;
  FUN_0043747c(param_1,(int *)&local_c);
  FUN_00407c24(local_c,puVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004375d8;
  pcStack_1c = (code *)0x4375d0;
  FUN_00403a0c((int *)&local_c,2);
  return;
}


