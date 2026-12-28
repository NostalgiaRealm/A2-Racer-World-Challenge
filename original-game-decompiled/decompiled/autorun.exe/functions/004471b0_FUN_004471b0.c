
/* ==== FUN_004471b0 @ 004471b0 ==== 
 * signature: undefined __register FUN_004471b0(undefined4 param_1, int * param_2)
 * body: 004471b0-00447259
 */

void FUN_004471b0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte local_18 [5];
  undefined1 local_13 [3];
  int local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  stack0xffffffec = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar2 = CONCAT31((int3)((uint)unaff_EBX >> 8),0x43);
  do {
    FUN_00403b90(&local_10,iVar2);
    uStack_2c = DAT_0044a86c;
    FUN_00403d28((int *)&local_8,3);
    uVar1 = FUN_00407f58(local_8);
    if ((char)uVar1 != '\0') {
      stack0xffffffec = CONCAT31(CONCAT21(local_13._1_2_,(char)iVar2),1);
      FUN_00402938(local_18,local_18 + 4);
      FUN_00402908(local_18,(byte *)FUN_00447274,2);
      FUN_00403c0c((int *)&local_c,local_18);
    }
    iVar2 = iVar2 + 1;
  } while ((char)iVar2 != '[');
  FUN_00403a3c(param_2,local_c);
  *in_FS_OFFSET = uStack_2c;
  FUN_00403a0c(&local_10,3);
  return;
}


