
/* ==== FUN_004354cd @ 004354cd ==== 
 * signature: bool __register FUN_004354cd(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004354cd-004354cf
 */

bool FUN_004354cd(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040b548(param_1,*(undefined **)(param_4 + -4));
  if (pCVar1 != (PCNZCH)0x0) {
    FUN_00403eb0((int *)(param_4 + -4),(int)pCVar1,1);
  }
  return pCVar1 != (PCNZCH)0x0;
}


