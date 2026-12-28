
/* ==== FUN_00408335 @ 00408335 ==== 
 * signature: int * __register FUN_00408335(int param_1)
 * body: 00408335-00408337
 */

int * FUN_00408335(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004026b8(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


