
/* ==== FUN_004100d6 @ 004100d6 ==== 
 * signature: undefined __register FUN_004100d6(int * param_1, undefined * param_2)
 * body: 004100d6-004100d7
 */

void FUN_004100d6(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x4100ef;
  piVar1 = FUN_00410e70((int *)&PTR_FUN_0040dff8,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_00403480;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x5c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x41011f;
  FUN_00402d60(piVar1);
  return;
}


