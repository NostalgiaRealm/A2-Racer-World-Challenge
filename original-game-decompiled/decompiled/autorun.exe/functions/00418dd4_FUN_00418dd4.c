
/* ==== FUN_00418dd4 @ 00418dd4 ==== 
 * signature: undefined __register FUN_00418dd4(int * param_1, undefined * param_2)
 * body: 00418dd4-00418e1b
 */

void FUN_00418dd4(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x418deb;
  piVar1 = FUN_00410e70((int *)&PTR_FUN_0040dff8,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_00403480;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x50))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x418e1b;
  FUN_00402d60(piVar1);
  return;
}


