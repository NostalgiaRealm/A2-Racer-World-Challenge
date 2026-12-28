
/* ==== FUN_0043b50e @ 0043b50e ==== 
 * signature: undefined __register FUN_0043b50e(int * param_1, int param_2)
 * body: 0043b50e-0043b50f
 */

void FUN_0043b50e(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  uStack_10 = *(undefined4 *)(param_2 + 4);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_c = param_2;
  piStack_8 = param_1;
  uVar1 = FUN_00402ed8(param_1,(int)&PTR_FUN_00437cc8);
  if ((char)uVar1 == '\0') {
    *(undefined4 *)(iStack_c + 4) = 1;
  }
  FUN_00429f20(piStack_8,iStack_c);
  *in_FS_OFFSET = uStack_1c;
  *(undefined4 *)(iStack_c + 4) = uStack_10;
  return;
}


