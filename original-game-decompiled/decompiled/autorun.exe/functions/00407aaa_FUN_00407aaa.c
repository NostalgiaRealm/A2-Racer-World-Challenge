
/* ==== FUN_00407aaa @ 00407aaa ==== 
 * signature: undefined __register FUN_00407aaa(undefined4 param_1)
 * body: 00407aaa-00407aab
 */

void FUN_00407aaa(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026b8(0xc);
  *puVar1 = DAT_00449130;
  puVar1[1] = *(undefined4 *)PTR_DAT_00449a74;
  puVar1[2] = param_1;
  DAT_00449130 = puVar1;
  *(code **)PTR_DAT_00449a74 = FUN_00407a80;
  return;
}


