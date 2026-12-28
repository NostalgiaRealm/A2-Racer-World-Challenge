
/* ==== FUN_00410dc4 @ 00410dc4 ==== 
 * signature: undefined __register FUN_00410dc4(int param_1, int * param_2)
 * body: 00410dc4-00410e13
 */

void FUN_00410dc4(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x410de0;
  piVar1 = FUN_004112a4((int *)&PTR_FUN_0040e3ac,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_00403480;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_00413020(piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x410e13;
  FUN_00402d60(piVar1);
  return;
}


