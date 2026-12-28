
/* ==== FUN_00436496 @ 00436496 ==== 
 * signature: undefined __register FUN_00436496(int * param_1)
 * body: 00436496-00436497
 */

void FUN_00436496(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 uStack_a;
  char cStack_9;
  int *piStack_8;
  
  puStack_10 = &stack0xfffffffc;
  if (PTR_DAT_00449da4[9] != '\0') {
    cStack_9 = (char)param_1[9];
    uStack_a = *(undefined1 *)((int)param_1 + 0x35);
    pcStack_14 = thunk_FUN_00403480;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    piStack_8 = param_1;
    if (cStack_9 == '\0') {
      puStack_10 = &stack0xfffffffc;
      FUN_004369a8(param_1,'\x01');
    }
    else {
      FUN_004369a8(param_1,'\0');
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x43650f;
    pcStack_14 = (code *)0x4364fe;
    FUN_004369a8(piStack_8,cStack_9);
    *(undefined1 *)((int)piStack_8 + 0x35) = uStack_a;
    return;
  }
  return;
}


