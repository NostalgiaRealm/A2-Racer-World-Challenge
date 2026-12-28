
/* ==== FUN_0041a06d @ 0041a06d ==== 
 * signature: undefined __register FUN_0041a06d(int * param_1, undefined * param_2)
 * body: 0041a06d-0041a06f
 */

void FUN_0041a06d(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  uint *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_c = (undefined *)0x0;
  uVar2 = 1;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = param_1[9];
  func_0x00408054(param_2,&puStack_c);
  FUN_0040b580(puStack_c,(int *)&puStack_8);
  FUN_00403d78(puStack_8,(uint *)&DAT_0041a0f4);
  if ((bool)uVar2) {
    *(undefined1 *)(param_1 + 9) = 0;
  }
  FUN_00418e5c(param_1,param_2);
  *(char *)(param_1 + 9) = (char)iVar1;
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041a0e5;
  pcStack_20 = (code *)0x41a0dd;
  FUN_00403a0c((int *)&puStack_c,2);
  return;
}


