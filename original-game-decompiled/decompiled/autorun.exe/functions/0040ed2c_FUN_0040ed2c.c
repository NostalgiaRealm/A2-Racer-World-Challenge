
/* ==== FUN_0040ed2c @ 0040ed2c ==== 
 * signature: undefined __register FUN_0040ed2c(undefined * param_1, HMODULE param_2, undefined4 * param_3)
 * body: 0040ed2c-0040ed9f
 */

void FUN_0040ed2c(undefined *param_1,HMODULE param_2,undefined4 *param_3)

{
  LPCSTR lpName;
  HRSRC pHVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  LPCSTR lpType;
  
  if (param_2 == (HMODULE)0x0) {
    param_2 = DAT_0044a4d8;
  }
  lpType = (LPCSTR)0xa;
  lpName = FUN_00403e2c(param_1);
  pHVar1 = FindResourceA(param_2,lpName,lpType);
  if (pHVar1 != (HRSRC)0x0) {
    piVar2 = FUN_00411120((int *)&PTR_FUN_0040e140,'\x01',param_2,(LPCSTR)0xa,param_1);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    uVar3 = FUN_00410dc4((int)piVar2,(int *)*param_3);
    *param_3 = uVar3;
    *in_FS_OFFSET = uVar4;
    FUN_00402d60(piVar2);
    return;
  }
  return;
}


