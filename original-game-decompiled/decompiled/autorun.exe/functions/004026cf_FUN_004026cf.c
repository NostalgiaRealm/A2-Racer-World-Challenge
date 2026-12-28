
/* ==== FUN_004026cf @ 004026cf ==== 
 * signature: undefined __register FUN_004026cf(int param_1)
 * body: 004026cf-004026cf
 */

void FUN_004026cf(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00449020)();
    if (iVar1 != 0) {
      FUN_00402744(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


